/*
  SmartElex ESP8266 (CH340C) - All-in-one demo
  --------------------------------------------
  Uses everything the datasheet lists:
    - Onboard LED on GPIO2 (D4), ACTIVE LOW   -> ON / OFF / BLINK from web page
    - RGB interface on GPIO13 (IO13 / D7)     -> colour picker + rainbow
    - I2C quick connector: SDA = GPIO4 (D2), SCL = GPIO5 (D1) -> live bus scan
    - ADC A0 (0-1 V range)                    -> live reading
    - Wi-Fi access point + web page           -> control everything from a phone

  Board settings (Arduino IDE):
    Board:        NodeMCU 1.0 (ESP-12E Module)
    Flash size:   4MB
    Upload speed: 115200 (921600 usually works too)
    CPU:          80 MHz

  Library to install (Library Manager):
    "Adafruit NeoPixel"

  Connect: join Wi-Fi  SmartElex-ESP8266  (password 12345678)
           open        http://192.168.4.1

  ASSUMPTION: the IO13 "RGB interface" is a WS2812 / NeoPixel-style
  single-wire LED. If your RGB LED is a different type, change the
  RGB_* settings below or tell me what is fitted.

  NOTE: GPIO13 is also D7 / SPI MOSI, so do not use SPI on D7 while
  the RGB LED is in use.
*/

#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <Wire.h>
#include <Adafruit_NeoPixel.h>

// ---------------- Pins ----------------
#define LED_PIN   2      // onboard LED, active LOW
#define RGB_PIN   13     // IO13 RGB interface
#define RGB_COUNT 1      // number of RGB LEDs attached
#define SDA_PIN   4      // D2
#define SCL_PIN   5      // D1

// ---------------- Wi-Fi AP ----------------
const char *AP_SSID = "SmartElex-ESP8266";
const char *AP_PASS = "12345678";      // at least 8 characters

Adafruit_NeoPixel rgb(RGB_COUNT, RGB_PIN, NEO_GRB + NEO_KHZ800);
ESP8266WebServer server(80);

// ---------------- State ----------------
enum LedMode { LED_OFF, LED_ON, LED_BLINK };
LedMode ledMode = LED_BLINK;
bool ledState = false;
unsigned long lastBlink = 0;

uint8_t colR = 0, colG = 0, colB = 0;
bool rainbow = false;
uint8_t rainbowPos = 0;
unsigned long lastRainbow = 0;

String i2cList = "[]";
unsigned long lastScan = 0;

// ---------------- Web page ----------------
const char PAGE[] PROGMEM = R"rawliteral(
<!DOCTYPE html>
<html>
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>SmartElex ESP8266</title>
<style>
  body{font-family:system-ui,Arial,sans-serif;background:#111;color:#eee;margin:0;padding:16px;max-width:480px;margin:auto}
  h1{font-size:20px;margin:0 0 12px}
  .card{background:#1c1c1c;border-radius:12px;padding:14px;margin-bottom:12px}
  .card h2{font-size:14px;margin:0 0 10px;color:#9ad}
  button{background:#2a6df4;color:#fff;border:0;border-radius:8px;padding:10px 14px;margin:2px;font-size:15px}
  button.off{background:#444}
  input[type=color]{width:100%;height:46px;border:0;background:none}
  .big{font-size:26px;font-weight:600}
  .muted{color:#888;font-size:13px}
</style>
</head>
<body>
<h1>SmartElex ESP8266 demo</h1>

<div class="card">
  <h2>Onboard LED (GPIO2)</h2>
  <button onclick="led('on')">ON</button>
  <button class="off" onclick="led('off')">OFF</button>
  <button onclick="led('blink')">BLINK</button>
  <div class="muted" id="ledmode"></div>
</div>

<div class="card">
  <h2>RGB LED (IO13)</h2>
  <input type="color" id="col" value="#000000" oninput="setColor(this.value)">
  <button onclick="rb(1)">Rainbow</button>
  <button class="off" onclick="rb(0)">Stop</button>
</div>

<div class="card">
  <h2>Analog A0 (0 - 1 V)</h2>
  <div class="big"><span id="adc">-</span> <span class="muted">raw</span></div>
  <div class="muted" id="volt"></div>
</div>

<div class="card">
  <h2>I2C quick connector (D2 SDA / D1 SCL)</h2>
  <div id="i2c" class="muted">scanning...</div>
</div>

<div class="card">
  <h2>System</h2>
  <div class="muted" id="sys"></div>
</div>

<script>
function led(m){fetch('/led?m='+m)}
function rb(o){fetch('/rainbow?on='+o)}
function setColor(h){
  var r=parseInt(h.substr(1,2),16),g=parseInt(h.substr(3,2),16),b=parseInt(h.substr(5,2),16);
  fetch('/rgb?r='+r+'&g='+g+'&b='+b);
}
function poll(){
  fetch('/api').then(r=>r.json()).then(d=>{
    document.getElementById('adc').textContent=d.adc;
    document.getElementById('volt').textContent='about '+(d.adc/1023).toFixed(2)+' V (assuming 1 V full scale)';
    document.getElementById('ledmode').textContent='mode: '+d.led;
    document.getElementById('i2c').textContent=d.i2c.length?d.i2c.join('  '):'no devices found';
    document.getElementById('sys').textContent='uptime '+d.up+' s | heap '+d.heap+' B | clients '+d.cl;
  }).catch(e=>{});
}
setInterval(poll,1000);poll();
</script>
</body>
</html>
)rawliteral";

// ---------------- Helpers ----------------
void setLed(bool on) {            // onboard LED is active LOW
  ledState = on;
  digitalWrite(LED_PIN, on ? LOW : HIGH);
}

void showColor(uint8_t r, uint8_t g, uint8_t b) {
  for (int i = 0; i < RGB_COUNT; i++) rgb.setPixelColor(i, rgb.Color(r, g, b));
  rgb.show();
}

uint32_t wheel(uint8_t pos) {
  pos = 255 - pos;
  if (pos < 85)  return rgb.Color(255 - pos * 3, 0, pos * 3);
  if (pos < 170) { pos -= 85;  return rgb.Color(0, pos * 3, 255 - pos * 3); }
  pos -= 170;
  return rgb.Color(pos * 3, 255 - pos * 3, 0);
}

void scanI2C() {
  String out = "[";
  bool first = true;
  for (byte addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) {
      if (!first) out += ",";
      first = false;
      out += "\"0x";
      if (addr < 16) out += "0";
      out += String(addr, HEX);
      out += "\"";
    }
  }
  out += "]";
  i2cList = out;
}

// ---------------- HTTP handlers ----------------
void handleRoot() {
  server.send_P(200, "text/html", PAGE);
}

void handleApi() {
  const char *modeName = (ledMode == LED_ON) ? "on" : (ledMode == LED_OFF) ? "off" : "blink";
  String json = "{";
  json += "\"adc\":" + String(analogRead(A0));
  json += ",\"led\":\"" + String(modeName) + "\"";
  json += ",\"i2c\":" + i2cList;
  json += ",\"up\":" + String(millis() / 1000);
  json += ",\"heap\":" + String(ESP.getFreeHeap());
  json += ",\"cl\":" + String(WiFi.softAPgetStationNum());
  json += "}";
  server.send(200, "application/json", json);
}

void handleLed() {
  String m = server.arg("m");
  if (m == "on")        { ledMode = LED_ON;    setLed(true);  }
  else if (m == "off")  { ledMode = LED_OFF;   setLed(false); }
  else if (m == "blink"){ ledMode = LED_BLINK; }
  server.send(200, "text/plain", "ok");
}

void handleRgb() {
  rainbow = false;
  colR = constrain(server.arg("r").toInt(), 0, 255);
  colG = constrain(server.arg("g").toInt(), 0, 255);
  colB = constrain(server.arg("b").toInt(), 0, 255);
  showColor(colR, colG, colB);
  server.send(200, "text/plain", "ok");
}

void handleRainbow() {
  rainbow = (server.arg("on") == "1");
  if (!rainbow) showColor(colR, colG, colB);
  server.send(200, "text/plain", "ok");
}

// ---------------- Setup / loop ----------------
void setup() {
  Serial.begin(115200);
  delay(200);
  Serial.println();
  Serial.println("SmartElex ESP8266 demo starting...");

  pinMode(LED_PIN, OUTPUT);
  setLed(false);

  rgb.begin();
  rgb.setBrightness(80);        // keep it comfortable; raise up to 255 if needed
  showColor(0, 0, 0);

  Wire.begin(SDA_PIN, SCL_PIN);
  scanI2C();
  Serial.print("I2C devices: ");
  Serial.println(i2cList);

  WiFi.mode(WIFI_AP);
  WiFi.softAP(AP_SSID, AP_PASS);
  Serial.print("AP started. Join '");
  Serial.print(AP_SSID);
  Serial.print("' then open http://");
  Serial.println(WiFi.softAPIP());

  server.on("/", handleRoot);
  server.on("/api", handleApi);
  server.on("/led", handleLed);
  server.on("/rgb", handleRgb);
  server.on("/rainbow", handleRainbow);
  server.begin();
}

void loop() {
  server.handleClient();
  unsigned long now = millis();

  // Onboard LED blink
  if (ledMode == LED_BLINK && now - lastBlink >= 500) {
    lastBlink = now;
    setLed(!ledState);
  }

  // Rainbow on the RGB LED
  if (rainbow && now - lastRainbow >= 20) {
    lastRainbow = now;
    for (int i = 0; i < RGB_COUNT; i++) {
      rgb.setPixelColor(i, wheel((rainbowPos + i * 256 / RGB_COUNT) & 255));
    }
    rgb.show();
    rainbowPos++;
  }

  // Re-scan I2C every 5 s (hot-plug a sensor and watch it appear)
  if (now - lastScan >= 5000) {
    lastScan = now;
    scanI2C();
  }
}

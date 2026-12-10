# STC8G1K08 Microcontroller Reference

The **STC8G1K08** is an ultra-low-cost, 1T 8051-core 8-bit microcontroller from STC Micro. It features a high-precision internal RC oscillator and built-in reset circuitry, requiring zero external clock or reset components.

---

## 1. Key Specifications

* **CPU Core:** Enhanced 1T 8051 core (~12x faster than standard 12T 8051)
* **Clock Speed:** Internal IRC adjustable from **4 MHz to 36 MHz** ($\pm 0.3\%$ accuracy at $25^\circ\text{C}$)
* **Memory:** **8 KB** Flash, **1.25 KB** SRAM (128B IDATA + 1024B XDATA), configurable **EEPROM** (Data Flash)
* **Operating Voltage:** **1.9V to 5.5V**
* **Peripherals:** 10-bit ADC, $3\times$ 16-bit Timers, PCA/PWM channels, UART, SPI, $\text{I}^2\text{C}$, and analog comparator
* **Common Packages:** SOP8 / DFN8 (6 GPIOs), SOP16 (14 GPIOs), TSSOP20 / QFN20 (18 GPIOs)

---

## 2. Pinout Diagrams & Mappings

### A. 8-Pin Package (`SOP8` / `DFN8`)

```text
          +----\_/----+
  P5.4  1 |           | 8  P3.3
   VCC  2 | STC8G1K08 | 7  P3.2
  P5.5  3 |   (SOP8)  | 6  P3.1
   GND  4 |           | 5  P3.0
          +-----------+
```

| Pin | Primary | Type | Alternate Functions & Notes |
| :---: | :---: | :---: | :--- |
| **1** | **P5.4** | I/O | `nRST` (optional active-low reset), `MCLKO`, `INT2`, `T0`, `T1CLKO`, `RxD_3`, `MOSI`, `SCL_2`, `ADC4` |
| **2** | **VCC** | Power | Supply input (**1.9V–5.5V**); place $10\ \mu\text{F} + 0.1\ \mu\text{F}$ decoupling caps nearby |
| **3** | **P5.5** | I/O | `INT3`, `T1`, `T0CLKO`, `TxD_3`, `SS` (SPI), `SDA_2`, `ADC5` |
| **4** | **GND** | Power | Ground (0V) and ADC analog ground reference |
| **5** | **P3.0** | I/O | `RxD` (UART1 RX / ISP flashing), `INT4`, `ADC0` |
| **6** | **P3.1** | I/O | `TxD` (UART1 TX / ISP flashing), `ADC1` |
| **7** | **P3.2** | I/O | `INT0`, `SCLK` (SPI), `SCL` (default $\text{I}^2\text{C}$), `RxD_2`, `ADC2`, `CCP1` |
| **8** | **P3.3** | I/O | `INT1`, `MISO` (SPI), `SDA` (default $\text{I}^2\text{C}$), `TxD_2`, `ADC3`, `CCP0` |

---

### B. 20-Pin Package (`TSSOP20` / `QFN20`)

```text
          +-----U-----+
  P1.0  1 |           | 20  P1.7
  P1.1  2 |           | 19  P1.6
  P1.2  3 |           | 18  P1.5
  P1.3  4 |           | 17  P1.4
  P5.4  5 | STC8G1K08 | 16  P3.7
   VCC  6 | (TSSOP20) | 15  P3.6
  P5.5  7 |           | 14  P3.5
   GND  8 |           | 13  P3.4
  P3.0  9 |           | 12  P3.3
  P3.1 10 |           | 11  P3.2
          +-----------+
```

| Pin | Primary | Alternate Functions & Notes |
| :---: | :---: | :--- |
| **1** | **P1.0** | `ADC0`, `CCP1`, `SS` (SPI) |
| **2** | **P1.1** | `ADC1`, `CCP0`, `MOSI` (SPI) |
| **3** | **P1.2** | `ADC2`, `ECI`, `MISO` (SPI) |
| **4** | **P1.3** | `ADC3`, `SCLK` (SPI) |
| **5** | **P5.4** | `nRST` (optional hardware reset), `MCLKO`, `INT2`, `T0`, `RxD_3`, `SCL_2` |
| **6** | **VCC** | Power Supply (**1.9V–5.5V**) |
| **7** | **P5.5** | `INT3`, `T1`, `TxD_3`, `SDA_2` |
| **8** | **GND** | Ground (0V) |
| **9** | **P3.0** | `RxD` (UART1 RX / ISP flashing), `INT4`, `ADC8` |
| **10** | **P3.1** | `TxD` (UART1 TX / ISP flashing), `ADC9` |
| **11** | **P3.2** | `INT0`, `SCL` ($\text{I}^2\text{C}$), `RxD_2`, `ADC10` |
| **12** | **P3.3** | `INT1`, `SDA` ($\text{I}^2\text{C}$), `TxD_2`, `ADC11` |
| **13** | **P3.4** | `T0`, `T1CLKO`, `ECI_2`, `CMPO`, `ADC12` |
| **14** | **P3.5** | `T1`, `T0CLKO`, `CCP0_2`, `ADC13` |
| **15** | **P3.6** | `CCP1_2`, `CMP-`, `ADC14` |
| **16** | **P3.7** | `INT3`, `TxD_2`, `CCP2_2`, `CMP+` |
| **17** | **P1.4** | `ADC4`, `SDA` ($\text{I}^2\text{C}$ alt) |
| **18** | **P1.5** | `ADC5`, `SCL` ($\text{I}^2\text{C}$ alt) |
| **19** | **P1.6** | `ADC6`, `RxD_3`, `XTAL2` |
| **20** | **P1.7** | `ADC7`, `TxD_3`, `XTAL1` |

---

## 3. Hardware & Firmware Notes

1. **GPIO Startup Modes:**
   * All I/O pins except **P3.0** and **P3.1** boot in **High-Impedance Input** mode.
   * **P3.0** and **P3.1** boot in **Quasi-Bidirectional (weak pull-up)** mode for UART ISP detection.
   * Always configure `PxM1` and `PxM0` registers at startup before driving outputs:
     * `00`: Quasi-bidirectional (standard 8051)
     * `01`: Push-Pull output (strong drive, up to $20\text{ mA}$)
     * `10`: High-Impedance input
     * `11`: Open-Drain output
2. **Reset Pin (`P5.4`):**
   * Functions as a regular GPIO by default. Enable hardware reset (`nRST`) via the **STC-ISP** option bits if needed.
3. **Internal Bandgap Reference:**
   * ADC Channel `15` (`0x0F`) connects internally to the factory-calibrated **1.19V** bandgap voltage reference, allowing you to measure the chip's own `VCC` supply voltage without external resistors.

---

## 4. Flashing / ISP Wiring

Use a standard **USB-to-TTL** serial adapter and the **STC-ISP** utility:

| USB-TTL Adapter | STC8G1K08 Pin | Notes |
| :--- | :--- | :--- |
| **TXD** | **P3.0** (`RxD`) | Add a $1\text{ k}\Omega$ series resistor if adapter stays powered |
| **RXD** | **P3.1** (`TxD`) | Direct connection |
| **GND** | **GND** | Common ground |
| **3.3V / 5V** | **VCC** | Connect **after** clicking *Download* in STC-ISP |

### Flashing Steps
1. Open **STC-ISP**, select MCU type `STC8G1K08`, and load your compiled `.hex` file.
2. Set the desired internal IRC frequency (e.g., `24.000 MHz`).
3. Click **Download/Program**.
4. Power-cycle the `VCC` pin on the STC8G1K08 (cold boot) to trigger the bootloader handshake.
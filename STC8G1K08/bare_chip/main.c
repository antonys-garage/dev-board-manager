#include <8052.h>

__sfr __at (0xB1) P3M1;
__sfr __at (0xB2) P3M0;

static void delay(void)
{
    unsigned int i, j;
    for (i = 0; i < 400; i++)
        for (j = 0; j < 1000; j++)
            __asm nop __endasm;
}

void main(void)
{
    P3M0 |= 0x08;      // P3.3 push-pull: M0=1, M1=0
    P3M1 &= ~0x08;

    while (1)
    {
        P3_3 = 1;
        delay();
        P3_3 = 0;
        delay();
    }
}
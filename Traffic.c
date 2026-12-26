#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
int main(void)
{
    // LED Bar 1: A0-A5 (PC0-PC5)
    DDRC = 0x3F;

    // LED Bar 2: D6-D13 (PD6, PD7, PB0-PB5)
    DDRD = 0xFF;
    DDRB = 0x3F;
    while (1)
    {
        // 1st LED BAR: A0-A5
        PORTC = 0x3F;
        PORTD = 0x00;
        PORTB = 0x00;
        _delay_ms(3000);

        // 2nd LED BAR: D6-D13
        PORTC = 0x00;
        PORTD = (1 << PD6) | (1 << PD7);
        PORTB = 0x3F;
        _delay_ms(3000);

        // 3rd LED BAR: D0-D5
        PORTC = 0x00;
        PORTD = 0x3F;
        PORTB = 0x00;
        _delay_ms(3000);
    }
    return 0;
}

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

int main(void)
{
    DDRC = 0x3F;
    DDRB = 0xFF;
    DDRD = 0xFF;

    while (1)
    {
        // 1st LED Bar
        for (int i = 0; i < 6; i++)
        {
            PORTC = (1 << i);
            _delay_ms(50);
        }

        PORTC = 0x00;
        _delay_ms(80);

        // 2nd LED Bar
        PORTB = 0xFF;
        _delay_ms(300);

        PORTB = 0x00;
        _delay_ms(300);

        // 3rd LED Bar
        for (int i = 0; i < 8; i++)
        {
            PORTD = (1 << i);
            _delay_ms(100);
        }

        PORTD = 0x00;
        _delay_ms(50);
    }

    return 0;
}

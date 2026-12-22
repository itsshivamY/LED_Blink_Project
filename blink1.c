
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

int main(void)
{
    DDRC = 0b00111111;  // A0 to A5 OUTPUT
    DDRB = 0xff;
    while (1)
    {
        for (int i = 0; i < 6; i++)
        {
            PORTC = (1 << i);
            _delay_ms(50);
        }

        PORTC = 0x00;
        _delay_ms(80);

        PORTB = 0xff;
            _delay_ms(300);
            PORTB = 0x00;
            _delay_ms(300);
    }
    return 0;
}

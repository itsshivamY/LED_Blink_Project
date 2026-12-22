
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

int main(void)
{
    DDRC = 0b00111111;  // A0 to A5 OUTPUT
    DDRB = 0xff;
    DDRD = 0b11111111;
    while (1)
    {
        //1st LedBar
        for (int i = 0; i < 6; i++)
        {
            PORTC = (1 << i);
            _delay_ms(50);
        }

        PORTC = 0x00;
        _delay_ms(80);

        // 2nd ledBar
        PORTB = 0xff;
            _delay_ms(300);
            PORTB = 0x00;
            _delay_ms(300);
        
        //3rd ledBar
        for (int i = 5; i >= 0; i--)
        {
            PORTC = (1 << i);
            _delay_ms(100);
        }

        PORTC = 0x00;
        _delay_ms(30);
    }
    return 0;
}

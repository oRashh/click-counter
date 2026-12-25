#include <avr/io.h>
#include <stdint.h>

int main(void)
{
    uint8_t count = 0;

    DDRB |= 0x0F;
    DDRD |= (1 << PD4);

    while (1) 
    {
        if (!(PIND & (1 << PD4))) {
            count++;
        }
        PORTB = count & 0x0F;
    }

}
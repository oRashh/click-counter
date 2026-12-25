#include <avr/io.h>
#include <stdbool.h>
#include <stdint.h>
#include <util/delay.h>

#define DEBOUNCE_MS 20

int main(void)
{
    uint8_t count = 0;
    bool pressed = false;
    uint8_t steady_ms = 0;

    DDRB |= 0x0F;
    PORTD |= (1 << PD3);

    while (1) 
    {
        bool down = !(PIND & (1 << PD3));
        if (down == pressed) {
            steady_ms = 0;
        } else {
            steady_ms++;
            if (steady_ms == DEBOUNCE_MS) {
                pressed = down;
                steady_ms = 0;
                if (pressed) {
                    count++;
                    
                }
            }
        }

        PORTB = count & 0x0F;
        _delay_ms(1);
    }

}
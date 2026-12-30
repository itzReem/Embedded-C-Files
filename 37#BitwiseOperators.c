#include <stdio.h>
#include <stdint.h>

void printBinary(uint8_t val); // helper to see all 8 bits clearly

int main()
{
    //BITWISE OPERATORS (& | ^ ~ << >>)
        /*Unlike logical operators (&& || !) which check true/false,
        bitwise operators work on EVERY INDIVIDUAL BIT of a number.

        In Embedded C, one byte holds 8 ON/OFF flags (or 8 GPIO pins!).
        We use these 4 classic tricks to control ONE pin without
        accidentally touching the other 7 pins:

          1. SET a bit    (ON)     :  reg |=  (1U << pin);
          2. CLEAR a bit  (OFF)    :  reg &= ~(1U << pin);
          3. TOGGLE a bit (FLIP)   :  reg ^=  (1U << pin);
          4. READ a bit   (CHECK)  :  (reg >> pin) & 1U;        */

    //Assign simulated GPIO pins (bit positions 0..7)
    uint8_t LED_PIN    = 0; // 5mm LED
    uint8_t RELAY_PIN  = 2; // 5V relay module
    uint8_t BUZZER_PIN = 5; // piezo buzzer

    uint8_t gpio = 0b00000000; // all 8 pins start LOW (0)
    printf("Start        : "); printBinary(gpio);

    //1. SET LED (bit 0) and RELAY (bit 2)
    gpio |= (1U << LED_PIN);
    gpio |= (1U << RELAY_PIN);
    printf("Set LED+Relay: "); printBinary(gpio);

    //2. TOGGLE BUZZER (bit 5) ON, then flip LED (bit 0) OFF
    gpio ^= (1U << BUZZER_PIN);
    gpio ^= (1U << LED_PIN);
    printf("Toggle Buz/LD: "); printBinary(gpio);

    //3. CLEAR RELAY (bit 2) — '~' flips every bit so only bit 2 becomes 0
    gpio &= ~(1U << RELAY_PIN);
    printf("Clear Relay  : "); printBinary(gpio);

    //4. READ whether BUZZER (bit 5) and RELAY (bit 2) are ON
    uint8_t buzzerOn = (gpio >> BUZZER_PIN) & 1U;
    uint8_t relayOn  = (gpio >> RELAY_PIN)  & 1U;
    printf("\nRead -> Buzzer: %u | Relay: %u\n", buzzerOn, relayOn);

    return 0;
}

void printBinary(uint8_t val)
{
    printf("0b");
    for (int i = 7; i >= 0; i--)
    {
        printf("%u", (val >> i) & 1U);
    }
    printf(" (0x%02X)\n", val);
}

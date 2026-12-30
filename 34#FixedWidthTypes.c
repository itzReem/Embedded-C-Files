#include <stdio.h>
#include <stdint.h> // required for fixed-width integer types

int main()
{
    //FIXED-WIDTH INTEGERS (<stdint.h>)
        /*Regular 'int' can be 2 bytes on one chip and 4 bytes on another.
        In Embedded C, we want EXACT sizes because hardware registers
        and sensor outputs have exact bit widths.

        Naming rule:  u = unsigned (0 and up) | no u = signed (+/-)
                      number = bits (8, 16, 32, 64) | _t = "type"*/

    //Unsigned (no negative numbers)
    uint8_t  ledState   = 1;     // 1 byte  (0 to 255)        - pin HIGH/LOW, small counters
    uint16_t ldrReading = 3420;  // 2 bytes (0 to 65,535)     - ESP32 12-bit ADC (0 to 4095)
    uint32_t uptimeMs   = 125000;// 4 bytes (0 to ~4.29B)     - millis() timer (~49 days!)

    //Signed (can go negative)
    int8_t  tempOffset = -2;     // 1 byte  (-128 to +127)    - small calibration offset
    int16_t accelX     = -16384; // 2 bytes (-32,768 to 32,767)- MPU-6050 raw accel axis

    printf("ledState   = %u   (%zu byte)\n",  ledState,   sizeof(ledState));
    printf("ldrReading = %u   (%zu bytes)\n", ldrReading, sizeof(ldrReading));
    printf("uptimeMs   = %u (%zu bytes)\n", uptimeMs,   sizeof(uptimeMs));
    printf("tempOffset = %d   (%zu byte)\n",  tempOffset, sizeof(tempOffset));
    printf("accelX     = %d (%zu bytes)\n", accelX,     sizeof(accelX));

    //IMPORTANT NOTE - Overflow wraps around!
    uint8_t counter = 255;
    counter = counter + 1;       // wraps back to 0 (no crash, silent rollover!)
    printf("\n255 + 1 in uint8_t = %u\n", counter);

    return 0;
}

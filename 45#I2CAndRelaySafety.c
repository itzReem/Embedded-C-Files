#include <stdio.h>
#include <stdint.h>

//MPU-6050 (GY-521) I2C constants
#define MPU6050_ADDR       0x68U   // default 7-bit I2C address (AD0 -> GND)
#define ACCEL_SCALE_2G     16384.0f // raw counts per 1g at default +-2g range

//5V Relay module (JQC3F-05VDC-C) — MANY optocoupler relays are ACTIVE-LOW!
//(LOW turns the relay ON, HIGH turns it OFF.) Verify yours with a quick test.
#define RELAY_ON           0
#define RELAY_OFF          1

int16_t combineBigEndian(uint8_t highByte, uint8_t lowByte);

int main()
{
    //I2C BYTE PACKING (MPU-6050)
        /*Even though ESP32 is little-endian (from 39#EnumsAndUnions.c),
        the MPU-6050 sends each axis HIGH byte first over I2C (big-endian)!
        We combine both bytes with a left-shift + bitwise OR:

            int16_t raw = (int16_t)((highByte << 8) | lowByte);         */

    //Pretend we read 2 bytes from MPU-6050 ACCEL_ZOUT_H/L (0x3F, 0x40)
    uint8_t accelZ_H = 0x40;
    uint8_t accelZ_L = 0x00;

    int16_t rawZ = combineBigEndian(accelZ_H, accelZ_L); // 0x4000 = 16384
    float   gZ   = (float)rawZ / ACCEL_SCALE_2G;

    printf("MPU-6050 (0x%02X) raw Z = %d (0x%04X) -> %.2f g\n",
           MPU6050_ADDR, rawZ, (uint16_t)rawZ, gZ);

    //Negative example: -1g (0xC000)
    int16_t rawNeg = combineBigEndian(0xC0, 0x00);
    printf("Flipped upside down   = %d -> %.2f g\n",
           rawNeg, (float)rawNeg / ACCEL_SCALE_2G);

    //Relay logic reminder
    int relayPinLevel = RELAY_ON;
    printf("\nActive-LOW Relay ON -> write GPIO level %d\n", relayPinLevel);

    /*=== QUICK SAFETY & CHECKLIST FOR YOUR EXACT KIT ===
      [1] ESP32 pins = 3.3V MAX. Never wire 9V battery or 5V sensor outputs
          directly to an ESP32 GPIO (use a resistor divider on 5V outputs).
      [2] 5mm LEDs: always use a 220-330 ohm series resistor.
      [3] DS18B20 probe: add a 4.7k ohm pull-up resistor between DATA & 3.3V.
      [4] 130 DC & BO motors: power via external supply + driver (never GPIO).
          Check your 2 DIP-16 ICs: if one is L293D, it has built-in clamp diodes!
          (1N4148 glass diodes are small-signal ~200mA — fine for tiny relay
          coils/signals, light for stalled DC motors.)
      [5] Electrolytic caps (100uF, 10uF): match polarity (stripe = GND/-).
          Great for smoothing power dips from the SG90 servo or motors.
      [6] Verify markings before wiring: MQ-x model, DIP-16 ICs, TO-92
          transistors (BC547/2N2222), and active vs. passive buzzers
          (active beeps on plain DC; passive needs PWM tone).              */

    return 0;
}

int16_t combineBigEndian(uint8_t highByte, uint8_t lowByte)
{
    return (int16_t)(((uint16_t)highByte << 8) | (uint16_t)lowByte);
}

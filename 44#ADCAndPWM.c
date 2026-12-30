#include <stdio.h>
#include <stdint.h>

#define ESP32_ADC_MAX   4095U   // ESP32 ADC is 12-bit (2^12 - 1 = 4095)
#define ESP32_VREF      3.3f    // ESP32 pins are strictly 3.3V logic!

//Classic embedded range mapper (same idea as Arduino's map())
int32_t mapRange(int32_t x, int32_t inMin, int32_t inMax, int32_t outMin, int32_t outMax);

int main()
{
    //ADC (Analog -> Digital) & PWM (Digital -> Average Power)
        /*ADC reads a voltage (0..3.3V) and turns it into a number (0..4095).
          Use it with: rotary potentiometer, LDR (+ resistor divider), MQ AO pin*.

          PWM switches a pin ON/OFF super fast to control brightness, speed, or angle.
          Use it with: 5mm LEDs, pink LED lamp, 130 DC motor**, SG90 servo.

          *MQ sensors run on 5V — use a voltage divider before an ESP32 ADC pin!
          **Never power a DC motor straight from a GPIO — use a driver/transistor!*/

    uint16_t potRaw = 2048; // ~halfway turn on your rotary potentiometer

    //1. Convert raw ADC to voltage
    float voltage = ((float)potRaw / (float)ESP32_ADC_MAX) * ESP32_VREF;

    //2. Map to 8-bit PWM duty (0..255) for LED brightness or fan speed
    int32_t pwmDuty = mapRange(potRaw, 0, ESP32_ADC_MAX, 0, 255);

    //3. Map to SG90 micro servo pulse width (500..2400 microseconds at 50 Hz)
    int32_t servoAngle = mapRange(potRaw, 0, ESP32_ADC_MAX, 0, 180);
    int32_t servoUs    = mapRange(servoAngle, 0, 180, 500, 2400);

    printf("Pot raw     : %u / %u\n", potRaw, ESP32_ADC_MAX);
    printf("Voltage     : %.2f V\n", voltage);
    printf("LED/Fan PWM : %d / 255\n", pwmDuty);
    printf("SG90 Servo  : %d deg -> %d us pulse (every 20 ms / 50 Hz)\n",
           servoAngle, servoUs);

    return 0;
}

int32_t mapRange(int32_t x, int32_t inMin, int32_t inMax, int32_t outMin, int32_t outMax)
{
    return (x - inMin) * (outMax - outMin) / (inMax - inMin) + outMin;
}

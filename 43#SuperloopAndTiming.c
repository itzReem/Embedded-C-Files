#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#define LED_INTERVAL_MS   500U // blink 5mm LED every 500 ms
#define LDR_INTERVAL_MS   300U // sample LDR every 300 ms

int main()
{
    //SUPERLOOP (while (1)) & NON-BLOCKING TIMING
        /*Real ESP32 firmware never returns — it runs forever in while (1).
        Instead of delay(500) which FREEZES the whole chip (missing button
        presses & sensors!), we compare timestamps:

            if ((now - lastTime) >= interval)

        Bonus: because 'now' and 'lastTime' are uint32_t, subtraction STILL
        gives the right gap even when millis() wraps around after ~49 days!*/

    uint32_t lastLedMs = 0;
    uint32_t lastLdrMs = 0;
    bool     ledState  = false;

    //Simulate millis() ticking from 0 to 1500 ms in 100 ms steps
    //(On ESP32, replace this 'for' with:  while (1) { uint32_t now = millis(); ... })
    for (uint32_t now = 0; now <= 1500U; now += 100U)
    {
        //Task 1: Blink 5mm LED every 500 ms
        if ((now - lastLedMs) >= LED_INTERVAL_MS)
        {
            lastLedMs = now;
            ledState  = !ledState;
            printf("[%4u ms] LED -> %s\n", now, ledState ? "ON" : "OFF");
        }

        //Task 2: Read LDR every 300 ms (runs independently, never blocked!)
        if ((now - lastLdrMs) >= LDR_INTERVAL_MS)
        {
            lastLdrMs = now;
            uint16_t fakeLdr = (uint16_t)(1200U + (now % 1000U));
            printf("[%4u ms] LDR reading = %u\n", now, fakeLdr);
        }
    }

    return 0;
}

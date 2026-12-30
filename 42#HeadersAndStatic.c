#include <stdio.h>
#include <stdint.h>

//STATIC (2 meanings in Embedded C!)
    /*1. Inside a function: the variable KEEPS its value between calls
         (stored permanently in RAM, NOT reset every time the function runs).
      2. Outside functions (file scope): visible ONLY inside this .c file
         — keeps helper functions & globals from clashing across files!*/

static uint32_t sampleCount = 0; // private to this file only

static uint16_t clampAdc(uint16_t raw) // private helper function
{
    return (raw > 4095U) ? 4095U : raw;
}

uint16_t nextSample(uint16_t raw)
{
    static uint16_t lastReading = 0; // initialized ONCE, remembered forever!
    uint16_t clean = clampAdc(raw);

    //Simple smoothing filter (average of previous + new)
    uint16_t avg = (uint16_t)((lastReading + clean) / 2U);
    lastReading = clean;
    sampleCount++;

    return avg;
}

int main()
{
    uint16_t rawLdr[4] = { 1000, 1400, 5000, 1800 }; // 5000 gets clamped to 4095

    for (int i = 0; i < 4; i++)
    {
        uint16_t smoothed = nextSample(rawLdr[i]);
        printf("Raw: %4u -> Smoothed: %4u (total samples: %u)\n",
               rawLdr[i], smoothed, sampleCount);
    }

    /*HOW REAL ESP32 PROJECTS SPLIT INTO .h AND .c FILES:
      --- sensor.h (the menu: declarations only) ---
        #ifndef SENSOR_H              // include guard: prevents double-include
        #define SENSOR_H
        #include <stdint.h>
        uint16_t nextSample(uint16_t raw);
        #endif

      --- sensor.c (the kitchen: implementation + static helpers) ---
        #include "sensor.h"
        static uint16_t clampAdc(uint16_t raw) { ... }
        uint16_t nextSample(uint16_t raw) { ... }

      --- main.c ---
        #include "sensor.h"
        // Now main.c calls nextSample(), while clampAdc() stays hidden!

      (Note: 'extern' is the opposite of file-scope static — it shares
       one global variable defined in another .c file.)               */

    return 0;
}

#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef enum
{
    STATE_IDLE = 0, // waiting (fan off, relay off, buzzer off)
    STATE_COOLING,  // warm temp -> 130 DC fan ON
    STATE_ALARM     // gas/obstacle alert -> relay OFF, buzzer ON
} SystemState;

typedef struct
{
    float tempC;     // DS18B20 temperature probe
    bool  gasAlert;  // MQ-series gas sensor DO pin
    bool  resetBtn;  // tactile push button
} Inputs;

SystemState stepStateMachine(SystemState state, const Inputs *in);

int main()
{
    //STATE MACHINES (enum + switch)
        /*Instead of messy nested if/else blocks or blocking delay() calls,
        firmware models behavior as clear named STATES and transitions.

        Every loop iteration reads sensors, calls stepStateMachine(),
        and moves smoothly to the next state — super easy to debug!*/

    SystemState state = STATE_IDLE;

    //Simulate 5 snapshots of sensor readings over time
    Inputs timeline[5] = {
        { 25.0f, false, false }, // normal
        { 32.5f, false, false }, // gets warm -> COOLING
        { 34.0f, true,  false }, // gas detected -> ALARM!
        { 27.0f, false, false }, // gas cleared, still latched in ALARM until button
        { 27.0f, false, true  }  // user presses tactile button -> back to IDLE
    };

    for (int tick = 0; tick < 5; tick++)
    {
        state = stepStateMachine(state, &timeline[tick]);
        printf("Tick %d (temp=%.1fC, gas=%d, btn=%d) -> state = %d\n",
               tick, timeline[tick].tempC, timeline[tick].gasAlert,
               timeline[tick].resetBtn, state);
    }

    return 0;
}

SystemState stepStateMachine(SystemState state, const Inputs *in)
{
    //Safety override: gas alert always jumps straight to ALARM
    if (in->gasAlert)
    {
        return STATE_ALARM;
    }

    switch (state)
    {
        case STATE_IDLE:
            if (in->tempC >= 30.0f) return STATE_COOLING;
            break;

        case STATE_COOLING:
            if (in->tempC <= 28.0f) return STATE_IDLE; // 2C gap prevents flicker!
            break;

        case STATE_ALARM:
            if (in->resetBtn) return STATE_IDLE; // wait for manual reset
            break;
    }

    return state; // stay in current state if nothing triggered a change
}

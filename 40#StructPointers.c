#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef struct
{
    uint8_t  pin;
    uint8_t  speed;   // 0 to 255 (PWM duty)
    bool     running;
} FanMotor;

//Function prototypes taking struct pointers
void fanStart(FanMotor *m, uint8_t speed);
void fanStop(FanMotor *m);
void fanPrint(const FanMotor *m); // 'const' = read-only, promises NOT to modify *m

int main()
{
    //STRUCT POINTERS (->)
        /*When you pass a struct by pointer, you avoid copying it in RAM
        and let functions update the real struct directly.

        With a normal struct variable:   motor.speed   (dot operator)
        With a pointer to a struct:      m->speed      (arrow operator)
        Note:  m->speed  is just a clean shortcut for  (*m).speed       */

    FanMotor fan1 = { .pin = 25, .speed = 0, .running = false }; // 130 DC motor + pink blade

    fanPrint(&fan1);
    fanStart(&fan1, 180); // pass address of fan1
    fanPrint(&fan1);
    fanStop(&fan1);
    fanPrint(&fan1);

    return 0;
}

void fanStart(FanMotor *m, uint8_t speed)
{
    if (m == NULL) return;
    m->speed   = speed;
    m->running = true;
}

void fanStop(FanMotor *m)
{
    if (m == NULL) return;
    m->speed   = 0;
    m->running = false;
}

void fanPrint(const FanMotor *m)
{
    if (m == NULL) return;
    printf("Fan (GPIO %u) -> running: %d | speed: %u/255\n",
           m->pin, m->running, m->speed);
}

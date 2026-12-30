#include <stdio.h>
#include <stdint.h>

//Function prototype: takes POINTERS so it can "return" multiple values at once
void readAccel(int16_t *ax, int16_t *ay, int16_t *az);

int main()
{
    //POINTERS (*)
        /*A pointer is a variable that stores a MEMORY ADDRESS.
          &var  -> gives the address OF var
          *ptr  -> goes TO that address and reads/writes the value inside

        Why Embedded C LOVES pointers:
          1. Functions can only 'return' 1 value, but sensors give many (ax, ay, az)
          2. Avoids copying big arrays/structs in tiny RAM
          3. Directly reads/writes hardware register addresses on ESP32*/

    uint16_t potValue = 2048;       // simulated potentiometer reading (0-4095)
    uint16_t *pPot    = &potValue;  // pPot holds the ADDRESS of potValue

    printf("potValue   = %u\n", potValue);
    printf("address    = %p\n", (void*)pPot);
    printf("*pPot      = %u\n", *pPot); // dereference: look inside the address

    //Change potValue THROUGH the pointer
    *pPot = 3500;
    printf("after *pPot = 3500 -> potValue is now %u\n\n", potValue);

    //Simulated MPU-6050 read returning 3 axes at once via pointers
    int16_t x = 0, y = 0, z = 0;
    readAccel(&x, &y, &z); // pass the ADDRESSES of x, y, z

    printf("MPU-6050 accel -> X: %d | Y: %d | Z: %d\n", x, y, z);

    //Safety rule: always check a pointer isn't NULL before dereferencing it!
    int16_t *emptyPtr = NULL;
    if (emptyPtr != NULL)
    {
        printf("%d\n", *emptyPtr); // skipped safely; dereferencing NULL crashes
    }

    return 0;
}

void readAccel(int16_t *ax, int16_t *ay, int16_t *az)
{
    //Write straight into the caller's variables
    *ax = -120;
    *ay = 45;
    *az = 16384; // ~1g straight down
}

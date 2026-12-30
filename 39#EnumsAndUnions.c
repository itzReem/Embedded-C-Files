#include <stdio.h>
#include <stdint.h>

//ENUM
    /*Gives human-readable names to plain integers (0, 1, 2...).
    Way clearer than remembering "what does mode 2 mean again?"*/
typedef enum
{
    MODE_IDLE = 0,
    MODE_COOLING,  // automatically 1 (fan motor ON)
    MODE_ALERT     // automatically 2 (buzzer + relay)
} SystemMode;

//UNION
    /*Like a struct, EXCEPT all members SHARE the exact same bytes in memory.
    Super handy in Embedded C to split/combine raw sensor bytes
    (e.g. MPU-6050 sends each axis as 2 separate bytes over I2C).*/
typedef union
{
    int16_t value;    // 2 bytes viewed as one signed number
    uint8_t bytes[2]; // the EXACT same 2 bytes viewed individually
} SensorWord;

int main()
{
    //1. ENUM example
    SystemMode mode = MODE_COOLING;
    printf("Current mode number = %d\n", mode);

    if (mode == MODE_COOLING)
    {
        printf("Action: Spin 130 DC fan motor!\n");
    }

    //2. UNION example
    SensorWord accel;
    accel.value = 0x1234; // 4660 in decimal

    printf("\nUNION size = %zu bytes (same as int16_t!)\n", sizeof(accel));
    printf("accel.value    = 0x%04X (%d)\n", accel.value, accel.value);
    printf("accel.bytes[0] = 0x%02X\n", accel.bytes[0]);
    printf("accel.bytes[1] = 0x%02X\n", accel.bytes[1]);

    //Bonus: if bytes[0] == 0x34, your CPU is little-endian (ESP32 & Mac both are!)
    if (accel.bytes[0] == 0x34)
    {
        printf("Byte order: Little-endian (low byte first).\n");
    }
    else
    {
        printf("Byte order: Big-endian (high byte first).\n");
    }

    return 0;
}

#include <stdio.h>
#include <stdint.h>

int main()
{
    //MEMORY ADDRESSES (&)
        /*Every variable lives at a specific numbered slot (address) in RAM.
        The '&' operator means "address of" — you already used it in scanf()!

        On ESP32, hardware peripherals (GPIO, I2C, timers) ALSO sit at
        fixed addresses in memory, just like variables.*/

    uint8_t  a = 10; // 1 byte
    uint8_t  b = 20; // 1 byte
    uint16_t c = 30; // 2 bytes
    uint32_t d = 40; // 4 bytes

    // %p prints a memory address in hexadecimal (base 16, starts with 0x)
    printf("a = %u  | size = %zu byte  | address = %p\n", a, sizeof(a), (void*)&a);
    printf("b = %u  | size = %zu byte  | address = %p\n", b, sizeof(b), (void*)&b);
    printf("c = %u  | size = %zu bytes | address = %p\n", c, sizeof(c), (void*)&c);
    printf("d = %u  | size = %zu bytes | address = %p\n", d, sizeof(d), (void*)&d);

    //Arrays sit side-by-side in memory (contiguous)
    uint16_t samples[3] = {1200, 1250, 1310}; // e.g., 3 quick LDR readings

    printf("\nArray addresses (notice each jumps by 2 bytes = sizeof uint16_t):\n");
    for (int i = 0; i < 3; i++)
    {
        printf("samples[%d] = %u | address = %p\n", i, samples[i], (void*)&samples[i]);
    }

    return 0;
}

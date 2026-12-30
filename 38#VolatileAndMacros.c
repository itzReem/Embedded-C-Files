#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

//MACROS (#define)
    /*Find-and-replace done BEFORE compiling — uses 0 bytes of RAM!
    Common for ESP32 pin numbers, bit masks, and thresholds.*/
#define PIN_IR_SENSOR   27
#define PIN_BUTTON      14
#define PIN_RELAY       26
#define ADC_MAX         4095U
#define DARK_THRESHOLD  1500U

//Bit-mask macro (ALWAYS wrap macro parameters in parentheses!)
#define BIT(n)          (1U << (n))

//VOLATILE
    /*Tells the compiler: "Do NOT cache or optimize away this variable —
    its value can change unexpectedly outside main()!"
    Use it for:
      - flags modified inside an interrupt (ISR), e.g., button press or IR trigger
      - hardware register pointers (the chip changes them on its own)*/
volatile bool irTriggered = false;

//Simulated interrupt (pretend the IR obstacle sensor pulled its DO pin LOW)
void IR_ISR(void)
{
    irTriggered = true;
}

int main()
{
    printf("Pins -> IR: %d | Button: %d | Relay: %d\n",
           PIN_IR_SENSOR, PIN_BUTTON, PIN_RELAY);
    printf("BIT(5) mask = %u (0x%02X)\n", BIT(5), BIT(5));

    //Check a simulated LDR reading against our macro threshold
    uint16_t ldr = 1120;
    if (ldr < DARK_THRESHOLD)
    {
        printf("LDR %u < %u -> room is dark (turn on pink LED lamp!)\n",
               ldr, DARK_THRESHOLD);
    }

    //Before the interrupt fires
    printf("\nBefore IR trigger: irTriggered = %d\n", irTriggered);

    //Simulate hardware firing the interrupt
    IR_ISR();

    //In real ESP32 code, main()'s loop checks this volatile flag
    if (irTriggered)
    {
        irTriggered = false; // clear flag after handling it
        printf("Obstacle detected! Handled event and reset flag to %d.\n", irTriggered);
    }

    return 0;
}

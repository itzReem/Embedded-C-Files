# The C Files

Hey there!

These files started as my notes when I was learning C programming from the absolute basics. I commented in brief, easy-to-follow explanations right inside each file so it's simple to revisit and learn from.

Files **1 to 33** cover almost all the fundamentals of standard C. After that, files **34 to 45** shift focus to **Embedded C programming**, targeting the **ESP32** (30-pin dev board) using the exact sensors and parts from my kit.

---

## Hardware & Sensors Used (Files 34–45)

The Embedded C examples are all modeled around an **ESP32 Development Board** (30-pin, 3.3V logic) and simulate these sensors and components:

**Sensors & Inputs**
- **MPU-6050 (GY-521)** — 3-axis accelerometer + gyroscope (I2C)
- **DS18B20** — Waterproof temperature probe
- **MQ-Series Gas Sensor** — Gas detection breakout module
- **IR Obstacle Avoidance Sensor** — Digital/analog reflective IR module
- **Photoresistor (LDR)** — Light-dependent resistor
- **Rotary Potentiometer** — Analog voltage input
- **Tactile Push Button** — Momentary button input

**Actuators & Outputs referenced in examples**
- **1-Channel 5V Relay Module** (`JQC3F-05VDC-C`, optocoupler)
- **130-Size Brushed DC Motor** (+ fan propeller) & **BO Gear Motor**
- **SG90 Micro Servo Motor**
- **Piezo Buzzer**
- **5mm LEDs** & **Pink LED Lamp Module**

*(Some files also note supporting parts like `1N4148` signal diodes, `DIP-16` ICs such as `L293D`/`74HC595`, `TO-92` transistors, resistors, and `100µF`/`10µF` electrolytic capacitors—double-check exact markings before wiring!)*

---

## C Programming Fundamentals

### Getting Started & Basics
- [1#HelloWorld.c](1%23HelloWorld.c) — First C program and `printf`
- [2#Comments.c](2%23Comments.c) — Comments and escape sequences
- [3#Introduction.c](3%23Introduction.c) — Variables and basic syntax
- [4#DataTypes.c](4%23DataTypes.c) — Data types, sizes, signed/unsigned, and overflow
- [5#FormatSpecifiers.c](5%23FormatSpecifiers.c) — Printing values with format specifiers

### Operators, Math & Input
- [6#Arithmetics.c](6%23Arithmetics.c) — Arithmetic operators
- [7#AudmentedOperators.c](7%23AudmentedOperators.c) — Augmented assignment operators (`+=`, `-=`, etc.)
- [8#MathFunctions.c](8%23MathFunctions.c) — Built-in functions from `<math.h>`
- [8#UserInput.c](8%23UserInput.c) — Reading input with `scanf`
- [9#CalculateCircle.c](9%23CalculateCircle.c) — Circle circumference and area calculator
- [10#Hypotenuse.c](10%23Hypotenuse.c) — Right-triangle hypotenuse calculator

### Conditionals & Mini Projects
- [11#IfStatements.c](11%23IfStatements.c) — `if`, `else if`, and `else`
- [12#Switches.c](12%23Switches.c) — `switch` statements
- [13#TemperatureConvertor.c](13%23TemperatureConvertor.c) — Celsius / Fahrenheit converter
- [14#Calculator.c](14%23Calculator.c) — Simple console calculator
- [15#LogicalOperators.c](15%23LogicalOperators.c) — Logical operators (`&&`, `||`, `!`)

### Functions & Strings
- [16#Functio.c](16%23Functio.c) — Basic function definitions and calls
- [17#Functioinput.c](17%23Functioinput.c) — Passing arguments into functions
- [18#Returner.c](18%23Returner.c) — Returning values from functions
- [19#Ternary.c](19%23Ternary.c) — Ternary operator (`? :`)
- [20#FunctioPrototype.c](20%23FunctioPrototype.c) — Function prototypes
- [21#StringFunctions.c](21%23StringFunctions.c) — Common `<string.h>` helpers

### Loops
- [22#ForLoops.c](22%23ForLoops.c) — `for` loops
- [23#WhileLoops.c](23%23WhileLoops.c) — `while` loops
- [24#DoWhileLoops.c](24%23DoWhileLoops.c) — `do...while` loops
- [25#NestedLoops.c](25%23NestedLoops.c) — Nested loops

### Arrays
- [26#Arrays.c](26%23Arrays.c) — Creating and indexing arrays
- [27#IteratingArrays.c](27%23IteratingArrays.c) — Looping through arrays with `sizeof`
- [28#2DArrays.c](28%232DArrays.c) — Two-dimensional arrays
- [29#ArrayOfStrings.c](29%23ArrayOfStrings.c) — Arrays of strings
- [30#SwappingVariables.c](30%23SwappingVariables.c) — Swapping values with a temp variable
- [31#SortingArrays.c](31%23SortingArrays.c) — Sorting arrays

### Structs & Typedef
- [32#Structs.c](32%23Structs.c) — Grouping variables with `struct`
- [33#TypeDef.c](33%23TypeDef.c) — Creating type aliases with `typedef`

---

## Embedded C Programming

These run right on your computer as simulations with zero warnings under `clang -Wall -Wextra`, so you can learn the patterns before flashing them onto the ESP32.

### Memory & Addresses
- [34#FixedWidthTypes.c](34%23FixedWidthTypes.c) — `<stdint.h>` exact-size types (`uint8_t`, `uint16_t`, `uint32_t`, `int8_t`, `int16_t`) and rollover
- [35#MemoryAddresses.c](35%23MemoryAddresses.c) — `&` address-of operator, `%p` hex addresses, and contiguous arrays
- [36#Pointers.c](36%23Pointers.c) — `*` dereferencing, returning multiple MPU-6050 axes via pointers, and `NULL` checks

### Bits & Hardware Registers
- [37#BitwiseOperators.c](37%23BitwiseOperators.c) — Set, clear, toggle, and read single bits on a simulated GPIO register
- [38#VolatileAndMacros.c](38%23VolatileAndMacros.c) — `#define` pin/mask macros and `volatile` flags for interrupts (IR obstacle sensor)
- [39#EnumsAndUnions.c](39%23EnumsAndUnions.c) — `enum` modes, `union` byte splitting/combining, and CPU endianness

### Structuring Real Firmware
- [40#StructPointers.c](40%23StructPointers.c) — Passing `struct` pointers with `->` and `const` (130 DC fan motor)
- [41#StateMachines.c](41%23StateMachines.c) — `enum` + `switch` state machine with hysteresis and alarm latching (DS18B20, MQ sensor, tactile button)
- [42#HeadersAndStatic.c](42%23HeadersAndStatic.c) — Both uses of `static` (persistent state + file-private helpers) and `.h`/`.c` include-guard layout

### ESP32 Hardware Patterns
- [43#SuperloopAndTiming.c](43%23SuperloopAndTiming.c) — `while (1)` superloop and non-blocking `millis()` timing (LED + LDR)
- [44#ADCAndPWM.c](44%23ADCAndPWM.c) — 12-bit ESP32 ADC (`0–4095` → `0–3.3V`), range mapping, 8-bit PWM, and SG90 servo pulses
- [45#I2CAndRelaySafety.c](45%23I2CAndRelaySafety.c) — Combining big-endian I2C bytes (MPU-6050), active-LOW relay macros, and a kit wiring safety checklist

---

## Compiling & Running

Each `.c` file is standalone—compile and run any of them with:

```bash
clang -Wall -Wextra "34#FixedWidthTypes.c" -o "34#FixedWidthTypes"
./"34#FixedWidthTypes"
```

> **Note:** If you have trouble running any of these files, try removing the `#` from the file names (some terminals and editors treat `#` specially unless the name is quoted).
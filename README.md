# Arduino Fundamentals

A collection of hands-on embedded systems projects developed using the Quad Robotics R4 Lite microcontroller.

## Hardware
- QuadUno R4 Lite
- Renesas RA4M1 microcontroller

## Development Environment
- Arduino IDE
- C/C++

## Projects

### 01 — Built-in LED Blink
- GPIO output configuration
- Digital HIGH and LOW signals
- Delay-based timing
- LED blinking with a 50% duty cycle

## Objective

To develop practical skills in microcontroller programming, hardware interfacing and embedded systems through progressively challenging projects.

### 02 — External LED Blink
- Breadboard circuit construction
- GPIO output control
- LED current limiting

### 03 — Alternating LEDs
- Multiple GPIO output control
- Sequential timing and digital output states

### 04 — LED Running Light
- Sequential control of three LEDs
- Arrays and loops for efficient GPIO programming
- Modular embedded programming fundamentals
### 05. Button Toggle LED
- Toggles an LED ON and OFF using a single push button.
- Detects falling edges to identify new button presses.
- Retains the LED state after the button is released.

**Concepts:** Digital input, internal pull-up resistors, edge detection and state toggling.

### 06. Three Mode LED Controller
- Cycles through three LEDs using a single push button.
- Uses modulo arithmetic to cycle through operating modes.
- Activates only the LED corresponding to the current mode.

**Concepts:** Arrays, edge detection, modulo arithmetic and basic state machines.

**Note:** Projects 05 and 06 use basic edge detection without software debouncing. Mechanical switch bounce may cause unintended transitions.

### 07. Independent LED Timing
- Controls two LEDs with independent timing intervals of 500 ms and 1000 ms.
- Uses `millis()` instead of `delay()`.
- Maintains separate timing and state variables for each LED.

**Concepts:** Non-blocking programming and independent timing.

### 08. Three LED Multitasking
- Controls three LEDs with independent timing intervals of 200 ms, 500 ms and 1000 ms.
- Executes multiple LED control tasks without blocking delays.

**Concepts:** Cooperative multitasking, timing management and non-blocking programming.

## 09. Analog Input Using Potentiometer

- Reads analog voltage from a potentiometer connected to A0.
- Converts the input voltage into a digital value using the ADC.
- Displays raw ADC readings on the Serial Monitor.

**Concepts:** Analog input, ADC resolution, potentiometer interfacing
and serial communication.

## 10. Digital Voltmeter

- Measures analog voltage using a potentiometer.
- Converts 10-bit ADC readings into voltage using a nominal 5 V reference.
- Displays both raw ADC readings and calculated voltage on the Serial Monitor.

**Conversion formula:**

Voltage = (ADC Reading × 5.0) / 1023.0

**Concepts:** ADC conversion, floating-point arithmetic,
voltage measurement and serial output.

## 11. Serial ADC Streaming

- Continuously samples analog input from a potentiometer.
- Uses millis() for non-blocking sampling at 10 ms intervals.
- Transmits raw ADC readings through serial communication at 115200 baud.
- Targets a sampling rate of 100 samples per second.

**Concepts:** Non-blocking sampling, serial data transmission,
sampling frequency and timing management.

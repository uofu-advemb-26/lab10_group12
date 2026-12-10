# Lab 10
Andi Moss and Zachary Ward

## Setup
We connected 3.3 V to the VSYS pin and used a green LED with a 120 ohm resistor.

## Discussion of registers
There are three registers of note in this lab: WAKE_EN, SLEEP_EN, and ENABLED.
Each of these registers straddle two registers, where all 32 bits in the first register (e.g. WAKE_EN0) are used, but the top 16 bits of the second register (e.g. WAKE_EN1) are reserved. Thus, the WAKE_EN, SLEEP_EN, and ENABLED registers use a total of 32+16 bits.

The default value for the WAKE_EN and SLEEP_EN registers are ones:
WAKE_EN = 0xFFFFFFFF XXXXFFFF
SLEEP_EN = 0xFFFFFFFF XXXXFFFF

The default value for the ENABLED register are zeros:
SLEEP_EN = 0X00000000 XXXX0000

## Measurements
### Activity 1: sleep_ms
When sleeping for 10ms, we measured 35 mA and 115 mW.

### Activity 2: FreeRTOS
Blinking the LED using a FreeRTOS thread used 39.5 mA and 130 mW.

### Activity 3: Busy loop
A busy loop used 32.5 mA and 106 mW.

### Activity 4: GPIO Interrupt
#### 50 Hz (10 ms)
This used 33.3 mA and 110 mW, which is slightly less current and power than the sleep_ms over the same period, which is what we expect.
#### 1 KHz
A period of 1 KHz used 33.3 mA and 110 mW.
#### 10 kHz
This used 33.5 mA and 110 mW of power.
#### 100 KHz
Toggling at 100 kHz used 35.3 mA and 116 mW.
#### 500 KHz
This used 41.1 mA and 134 mW.
#### 1 MHz
This used 42.8 mA and 141 mW.

### Sleep Demo
We needed to add a function to put core 1 to sleep to the demo function. 
When sleeping, the chip pulled 1.8 mA of current and used 5 mW. When awake, we measured 27 mA and 91 mW.

### Dormant Demo
When dormant, we measured 1.08 mA of current and 3.6 mW of power. When awake, we measured 27 mA of current and 91 mW of power.

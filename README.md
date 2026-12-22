# Internet of Things (IoT)

## Course Assignments

This repository contains assignments, practical exercises, and projects completed as part of the **Internet of Things (IoT)** course.

Each assignment is organized in its own section and includes its source code, project files, and relevant documentation.

---

## Assignment 1: Arduino Programming

### Overview

This assignment focuses on using Arduino Uno to represent decimal numbers in binary format through four LEDs.

It consists of four independent programming activities that demonstrate binary counting and number classification.

### Activities

| No. | Activity | Description |
|---|---|---|
| 1 | Binary Counter | Display decimal numbers from 0 to 15 in binary. |
| 2 | Even Numbers | Display even numbers between 0 and 15. |
| 3 | Odd Numbers | Display odd numbers between 0 and 15. |
| 4 | Prime Numbers | Display prime numbers between 0 and 15. |

### Technologies and Tools

- Arduino Uno
- Arduino C++
- Arduino IDE
- Proteus Design Suite

### Hardware Requirements

- Arduino Uno
- 4 LEDs
- 4 × 220Ω resistors
- Breadboard
- Jumper wires

### Circuit Connections

Each LED is connected to an Arduino digital pin through a 220Ω resistor.

| LED | Arduino Pin | Binary Bit |
|---|---|---|
| LED 1 | Digital Pin 2 | Bit 0 (LSB) |
| LED 2 | Digital Pin 3 | Bit 1 |
| LED 3 | Digital Pin 4 | Bit 2 |
| LED 4 | Digital Pin 5 | Bit 3 (MSB) |

**Connection Instructions:**

1. Connect each digital pin to the LED anode through a 220Ω resistor.
2. Connect each LED cathode to GND.
3. Use the same circuit for all four activities.

### Expected Results

| Activity | Expected Numbers |
|---|---|
| Binary Counter | 0–15 |
| Even Numbers | 0, 2, 4, 6, 8, 10, 12, 14 |
| Odd Numbers | 1, 3, 5, 7, 9, 11, 13, 15 |
| Prime Numbers | 2, 3, 5, 7, 11, 13 |

### Source Code

The Arduino source code for each activity is available in its respective directory.

### Project Files

The assignment directory contains:

- Four Arduino sketches (`.ino`).
- Compiled HEX files for simulation.
- Proteus project file (`.pdsprj`).
- Project backup files.

### How to Run

1. Open the required `.ino` file using Arduino IDE.
2. Select **Arduino Uno** from Tools > Board.
3. Compile the sketch using Verify.
4. Upload the sketch to the Arduino board.
5. Alternatively, use the compiled HEX file in Proteus to simulate the circuit.

**Note:** Each activity is an independent program. Run one sketch at a time using the same circuit connections.

---

## Future Assignments

Additional course assignments will be documented here as they are completed and added to the repository.

---

**Course:** Internet of Things (IoT)  
**Repository Type:** Academic Assignments and Practical Projects

# Arduino Interactive OLED Display

## Project Overview
Designed and prototyped a personalized interactive display using an Arduino Nano, a 128 × 64 OLED, and a momentary pushbutton. The device displays custom messages and graphics through button-controlled screen transitions.

## Technical Skills
- Embedded systems programming in C++
- SPI communication
- Digital inputs and internal pull-up resistors
- Falling-edge detection and state tracking
- CAD modeling in Tinkercad
- Circuit prototyping and multimeter testing
- Through-hole soldering and hardware integration

## Hardware
- Arduino Nano
- 1.3-inch SH1106 OLED display
- Momentary pushbutton
- Adafruit Perma-Proto board
- Female socket headers
- M2.5 brass standoffs
- Custom 3D-printed mounting plates

## Project Status
- [x] Electrical design
- [x] Breadboard prototyping
- [x] Firmware development
- [x] Mechanical CAD design
- [ ] Permanent circuit assembly
- [ ] Final mechanical assembly
- [ ] System validation

## Objective
Develop practical experience in electrical engineering and embedded systems by taking a project from initial concept through prototyping, manufacturing, and final assembly.

## Electrical Wiring Diagram

![Electrical wiring diagram](Wiring_Diagram.png)

The OLED communicates with the Arduino Nano using SPI.
The pushbutton uses an internal pull-up resistor, with
falling-edge detection triggering screen transitions.

## Bill of Materials

| Component | Specification | Quantity |
|---|---|---:|
| Microcontroller | Arduino Nano, ATmega328P | 1 |
| OLED display | SH1106, 1.3-inch, 128 × 64, SPI | 1 |
| Pushbutton | 14 mm, normally open, momentary | 1 |
| Prototyping board | Adafruit Perma-Proto, quarter-size | 1 |
| Female socket headers | 15-pin, 2.54 mm pitch | 2 |
| Jumper wires | Male-to-female | 7 |
| Stranded wire | 22 AWG | As needed |
| Brass standoffs | M2.5 | As needed |
| Mounting hardware | M2.5 screws and nuts | As needed |
| Custom mounting plates | 220 × 200 × 3 mm, 3D printed | 2 |
| USB cable | Microcontroller power and programming | 1 |

## Engineering Design Decisions

### Mechanical Design
Designed two custom heart-shaped mounting plates in Tinkercad, incorporating measured component dimensions, mounting holes, wiring openings, and manufacturing clearances.

### Microcontroller Mounting
Identified interference between the Arduino Nano and the perfboard mounting screws. Selected female socket headers to elevate the microcontroller, provide clearance, and allow removal for maintenance.

### Button Input
Utilized the Arduino's internal pull-up resistor to eliminate the need for an external resistor. Implemented falling-edge detection to register one screen transition per button press.

### Prototyping
Validated OLED communication and button input functionality on a breadboard before beginning permanent circuit assembly.

### Memory Optimization
Simplified display animations and limited the number of screens and fonts to accommodate the microcontroller's memory constraints.

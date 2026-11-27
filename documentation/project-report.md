# MAGIC STEP — Project Report

## 1. Introduction
MAGIC STEP is a hardware-based college mini project that detects human footsteps using piezoelectric sensors and demonstrates conversion of mechanical pressure into electrical voltage.

## 2. Objectives
- Detect and count individual footstep events.
- Display step count on a 16×2 I2C LCD.
- Demonstrate piezoelectric energy generation.
- Explain the full hardware and software workflow.

## 3. Components
Arduino UNO R3, piezoelectric sensor, 16×2 I2C LCD, jumper wires, breadboard, resistor, rectifier circuit, filter capacitor, LEDs, and a wooden floor-tile prototype.

## 4. Working
A foot pressure produces a small voltage from the piezoelectric element. Signal-conditioning components limit and stabilize the signal. The Arduino compares the analog value with a threshold and increments the count once the debounce interval has passed.

## 5. Energy Demonstration
The collected AC-like signal can be converted to DC using a rectifier and stored in a capacitor for low-power demonstrations. Individual piezo elements produce very small amounts of energy and should not be represented as a practical power source.

## 6. Testing
- Verify sensor response at low and normal pressure.
- Adjust the threshold for reliable detection.
- Test debounce behavior to prevent duplicate counts.
- Confirm LCD and serial output values.

## 7. Safety
Disconnect power before changing wiring. Avoid short circuits and exposed connections. Use limited laboratory voltages and supervise the prototype during testing.

## 8. Conclusion
MAGIC STEP demonstrates the useful principles of piezoelectric sensing and basic embedded-system integration in an accessible college project.

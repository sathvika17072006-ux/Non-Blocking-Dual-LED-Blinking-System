# Task 02: Timers and Non-Blocking Code

## Project Title
Non-Blocking Dual LED Blinking System Using Arduino

## Project Description
This project demonstrates non-blocking programming using an Arduino Uno and the millis() function.

Two LEDs are controlled independently at different time intervals without using the delay() function.

## Components Used
- Arduino Uno
- 1 External LED
- 220Ω Resistor
- Wokwi Simulator

## Working Principle
- LED 1 blinks at an interval of 500 milliseconds.
- LED 2 blinks at an interval of 1500 milliseconds.
- The millis() function tracks elapsed time.
- Both LEDs operate independently without blocking the main loop.

## Why Non-Blocking Code?

The delay() function stops normal program execution while waiting.

Using millis() allows the Arduino to perform multiple operations at different time intervals without stopping the main loop.

This improves program responsiveness and timing control.

## Files Included
- sketch.ino – Arduino source code.
- diagram.json – Circuit diagram configuration.
- README.md – Project documentation.

## Simulation
Wokwi Simulation: https://wokwi.com/projects/485003495739937793

## Platform
Arduino Uno – Wokwi Simulator

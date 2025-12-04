# Automatic-fish-feeder
Automatic fish feeder 

This project is an Automatic Fish Feeder that dispenses fish food at scheduled time intervals using an Arduino UNO. It helps ensure consistent feeding and is useful when you are away from your aquarium.

* Features

Automated feeding at fixed intervals Uses a servo motor to rotate the feeder container Adjustable feeding time through code Low-cost and easy to build Reduces overfeeding and manual dependency

* Components Used
Component	Quantity	Description
Arduino UNO	1	Microcontroller
Servo Motor (SG90/MG995)	1	Rotates container to drop food
Power Supply	1	5V/USB
Plastic Bottle/Container	1	Holds fish food
Jumper Wires	As req.	Connections

* Working Principle
The Arduino runs a timer that triggers the servo motor at specific time intervals.
The servo rotates to release food, then returns back to its original position.

* Circuit Diagram (Overview)
Servo VCC → Arduino 5V
Servo GND → Arduino GND
Servo Signal → Arduino Pin 9 (changeable in code)

Examples:
12 Hours → 12UL * 60UL * 60UL * 1000UL
6 Hours → 6UL * 60UL * 60UL * 1000UL

* How To Use
1. Upload the program using Arduino IDE
2. Mount servo to food container
3. Power the Arduino
4. Fish will be fed automatically on time!

* Future Improvements
LCD display for time settings
Mobile app or IoT control
Real-time clock (RTC) for precise timings
Battery backup

* License
This project is open-source. Feel free to modify and improve!

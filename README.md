🚗 Automated Parking Gate System Using Arduino
📌 Project Overview

The Automated Parking Gate System is an Arduino-based project designed to control parking access using password authentication.

The system allows users to enter a predefined password through the Serial Monitor. Arduino checks the entered password and decides whether to grant or deny access.

If the password is correct, the gate opens automatically. If the password is incorrect, access is denied and the gate remains closed.

The project is designed and simulated using Tinkercad Circuits.

🎯 Project Objectives
Automate parking gate opening and closing.
Improve parking security using password authentication.
Control motors using Arduino.
Display system messages through an LCD.
Use LEDs to indicate access status.
Understand the integration of hardware components and embedded programming.
🛠️ Components Used
Component	Quantity
Arduino Uno	1
16x2 LCD Display	1
Potentiometer (10KΩ)	1
Servo Motor	1
DC Motor	1
NPN Transistor	1
Flyback Diode	1
Green LED	1
Red LED	1
220Ω Resistors	2
1KΩ Resistor	1
Breadboard	1
Jumper Wires	As needed
⚙️ System Functionality

The system operates according to two main conditions:

1. Correct Password – Access Granted

When the user enters the correct password:

The Green LED turns ON.
The Red LED turns OFF.
The Servo Motor rotates to 90° to open the gate.
The DC Motor activates to simulate gate movement.
The LCD displays:
Access Granted
Welcome - Gate Opening

After the opening process, the motor stops and the servo returns to its initial position.

2. Incorrect Password – Access Denied

When the user enters an incorrect password:

The Red LED turns ON.
The Green LED turns OFF.
The Servo Motor remains at 0°.
The DC Motor remains OFF.
The LCD displays:
Access Denied
Wrong Password
🔌 Arduino Pin Connections
Arduino Pin	Connected Component
D2	LCD D7
D3	LCD D6
D4	LCD D5
D5	LCD D4
D6	DC Motor Transistor Base
D7	Green LED
D8	Red LED
D9	Servo Signal
D11	LCD Enable
D12	LCD RS
5V	LCD and Potentiometer Power
GND	Common Ground

Note: The DC motor is controlled through an NPN transistor, with an external power supply and a flyback diode for protection.

💻 Software Requirements
Arduino IDE or Tinkercad Circuits.
Arduino Uno.
LiquidCrystal Library.
Servo Library.

Both libraries are commonly available in the Arduino environment.

🔑 Password Configuration

The default password is:

1234

To change the password, modify the following line in the Arduino code:

cpp
String correctPassword = "1234";


Replace 1234 with your desired password.

▶️ How to Run the Project
Open Tinkercad Circuits.
Create a new circuit.
Add all required components.
Connect the components according to the pin connection table.
Copy the Arduino code into the Code Editor.
Select Text mode.
Click Start Simulation.
Open the Serial Monitor.
Enter the password and press Enter.
Observe the LCD, LEDs, servo motor, and DC motor responses.
🧪 Testing
Test Case	Input Password	Expected Result
Test 1	1234	Access Granted
Test 2	5678	Access Denied
Test 3	1111	Access Denied
Test 4	0000	Access Denied
🔄 System Workflow
text
       Start
         |
         v
   Initialize Arduino
         |
         v
   Display Enter Password
         |
         v
    Enter Password
         |
         v
   Check Password
         |
     +---+---+
     |       |
  Correct  Incorrect
     |       |
     v       v
 Green LED  Red LED
    ON        ON
     |       |
     v       v
 Servo Open  Gate Locked
     |       |
     v       v
 DC Motor   Motor OFF
    ON        |
     |        |
     v        v
 Gate Opens  Access Denied
     |
     v
 Gate Closes
     |
     v
    End

🚀 Future Improvements
Add a 4x4 Keypad for password entry without a computer.
Add an ultrasonic sensor to detect vehicles.
Add an automatic vehicle counting system.
Support multiple passwords for different users.
Add an emergency stop feature.
Integrate an RFID access control system.
📚 Learning Outcomes

Through this project, we learned how to:

Program Arduino using C++.
Interface an LCD display with Arduino.
Control servo and DC motors.
Use transistors as electronic switches.
Implement password-based access control.
Build and simulate electronic circuits using Tinkercad.
👩‍💻 Project Information

Project Name: Automated Parking Gate System Using Arduino

Platform: Tinkercad Circuits

Microcontroller: Arduino Uno

Programming Language: C++

Project Type: Embedded Systems / Arduino Simulation

📄 License

This project is intended for educational and learning purposes. You are welcome to study, modify, and improve it.

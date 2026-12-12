
#include <LiquidCrystal.h>
#include <Servo.h>

// LCD pins
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Servo motor
Servo gateServo;

// Define Arduino pins
const int motorPin = 6;
const int greenLED = 7;
const int redLED = 8;
const int servoPin = 9;

// Correct password
String correctPassword = "1234";

void setup() {

  // Start Serial Monitor
  Serial.begin(9600);

  // Set output pins
  pinMode(motorPin, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  // Initialize LCD
  lcd.begin(16, 2);

  // Attach servo
  gateServo.attach(servoPin);

  // Initial system state
  digitalWrite(motorPin, LOW);
  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, LOW);

  gateServo.write(0);

  // Display welcome message
  lcd.setCursor(0, 0);
  lcd.print("Parking System");

  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  Serial.println("================================");
  Serial.println(" AUTOMATED PARKING GATE SYSTEM ");
  Serial.println("================================");
  Serial.println("Enter Passcode:");

  delay(2000);

  showPrompt();
}

void loop() {

  // Check Serial Monitor input
  if (Serial.available() > 0) {

    // Read entered password
    String enteredPassword =
      Serial.readStringUntil('\n');

    enteredPassword.trim();

    Serial.print("Entered Password: ");
    Serial.println(enteredPassword);

    // Check password
    if (enteredPassword == correctPassword) {

      accessGranted();

    } else {

      accessDenied();

    }

    delay(500);

    showPrompt();
  }
}

// Display password prompt
void showPrompt() {

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Enter Passcode:");

  lcd.setCursor(0, 1);
  lcd.print("Waiting...");

  Serial.println();
  Serial.println("Enter Passcode:");

}

// Correct password function
void accessGranted() {

  Serial.println("ACCESS GRANTED!");

  // Green LED ON
  digitalWrite(greenLED, HIGH);

  // Red LED OFF
  digitalWrite(redLED, LOW);

  // Display access granted
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Access Granted");

  lcd.setCursor(0, 1);
  lcd.print("Welcome!");

  delay(1500);

  // Display gate opening
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Welcome - Gate");

  lcd.setCursor(0, 1);
  lcd.print("Opening...");

  // Open barrier
  gateServo.write(90);

  // Start DC motor
  digitalWrite(motorPin, HIGH);

  delay(2500);

  // Stop DC motor
  digitalWrite(motorPin, LOW);

  Serial.println("Gate Opening Completed");

  delay(2500);

  // Close barrier
  gateServo.write(0);

  // Turn off green LED
  digitalWrite(greenLED, LOW);

  Serial.println("Gate Closed");

}

// Wrong password function
void accessDenied() {

  Serial.println("ACCESS DENIED!");

  // Green LED OFF
  digitalWrite(greenLED, LOW);

  // Red LED ON
  digitalWrite(redLED, HIGH);

  // Motor OFF
  digitalWrite(motorPin, LOW);

  // Keep barrier closed
  gateServo.write(0);

  // Display denied message
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Access Denied");

  lcd.setCursor(0, 1);
  lcd.print("Wrong Password");

  delay(2500);

  // Turn off red LED
  digitalWrite(redLED, LOW);

  Serial.println("Please Try Again");

}

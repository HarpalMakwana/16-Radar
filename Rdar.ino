```cpp
/*****************************************************************
 *
 * ███████╗██╗   ██╗████████╗██╗   ██╗██████╗ ███████╗
 * ██╔════╝██║   ██║╚══██╔══╝██║   ██║██╔══██╗██╔════╝
 * █████╗  ██║   ██║   ██║   ██║   ██║██████╔╝█████╗
 * ██╔══╝  ██║   ██║   ██║   ██║   ██║██╔══██╗██╔══╝
 * ██║     ╚██████╔╝   ██║   ╚██████╔╝██║  ██║███████╗
 * ╚═╝      ╚═════╝    ╚═╝    ╚═════╝ ╚═╝  ╚═╝╚══════╝
 *
 * ==========================================================
 *             FUTURE SCIENCE HUB ROBOTICS
 * ==========================================================
 *
 * PROJECT NAME : Arduino Radar System
 * VERSION      : V2.0 Professional Edition
 * DEVELOPER    : Harpal Makwana
 * COMPANY      : Future Science Hub
 *
 * FEATURES:
 * ✓ 180° Radar Scanning
 * ✓ Ultrasonic Object Detection
 * ✓ Real-Time Distance Measurement
 * ✓ Servo Motor Rotation
 * ✓ Processing IDE Radar Visualization
 * ✓ Live Serial Data Output
 *
 * COMPONENTS:
 * • Arduino UNO
 * • HC-SR04 Ultrasonic Sensor
 * • SG90 Servo Motor
 * • Jumper Wires
 * • Processing IDE Software
 *
 * PIN CONNECTIONS:
 * Ultrasonic TRIG  -> D10
 * Ultrasonic ECHO  -> D11
 * Servo Signal     -> D12
 *
 * CONTACT INFORMATION:
 * YouTube   : Future Science Hub
 * Instagram : @future_science_Hub
 * WhatsApp  : +91 9313758130
 *
 * ==========================================================
 *      © 2026 FUTURE SCIENCE HUB - ALL RIGHTS RESERVED
 * ==========================================================
 *
 *****************************************************************/

#include <Servo.h>

// Ultrasonic Sensor Pins
const int trigPin = 10;
const int echoPin = 11;

// Variables
long duration;
int distance;

// Servo Object
Servo myServo;

void setup()
{
  Serial.begin(9600);

  Serial.println("====================================");
  Serial.println(" FUTURE SCIENCE HUB ");
  Serial.println(" ARDUINO RADAR SYSTEM ");
  Serial.println("====================================");

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  myServo.attach(12);

  Serial.println("Radar System Activated...");
}

void loop()
{
  // Scan Left to Right
  for (int i = 15; i <= 165; i++)
  {
    myServo.write(i);
    delay(30);

    distance = calculateDistance();

    Serial.print(i);
    Serial.print(",");
    Serial.print(distance);
    Serial.print(".");
  }

  // Scan Right to Left
  for (int i = 165; i > 15; i--)
  {
    myServo.write(i);
    delay(30);

    distance = calculateDistance();

    Serial.print(i);
    Serial.print(",");
    Serial.print(distance);
    Serial.print(".");
  }
}

int calculateDistance()
{
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  return distance;
}
```

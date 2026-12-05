#include <Servo.h>

Servo myServo;  // Create a servo object
int servoPin = 8;
int pos = 0;    // Variable to store the servo position

void setup() {
  myServo.attach(servoPin);  // Attaches the servo on pin 8
}

void loop() {
  // Sweep from 0 degrees to 180 degrees
  for (pos = 0; pos <= 180; pos += 1) {
    myServo.write(pos);
    delay(15);  // Wait 15ms for the servo to reach the position
  }

  // Sweep back from 180 degrees to 0 degrees
  for (pos = 180; pos >= 0; pos -= 1) {
    myServo.write(pos);
    delay(15);  // Wait 15ms for the servo to reach the position
  }
}

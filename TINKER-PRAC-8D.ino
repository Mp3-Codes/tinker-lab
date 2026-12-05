// L293D Motor Driver Pin Connections
int enablePin = 5;  // Pin 1 on L293D (Enable 1,2 - PWM speed control)
int in1Pin = 4;     // Pin 2 on L293D (Input 1 - Direction)
int in2Pin = 3;     // Pin 7 on L293D (Input 2 - Direction)

void setup() {
  pinMode(enablePin, OUTPUT);
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);
}

void loop() {
  // 1. Rotate Clockwise (Forward) at full speed
  analogWrite(enablePin, 255);
  digitalWrite(in1Pin, HIGH);
  digitalWrite(in2Pin, LOW);
  delay(2000); // Run for 2 seconds

  // 2. Stop the motor
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  delay(1000); // Pause for 1 second

  // 3. Rotate Counter-Clockwise (Reverse) at half speed
  analogWrite(enablePin, 128);
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, HIGH);
  delay(2000); // Run for 2 seconds

  // 4. Stop the motor
  digitalWrite(in1Pin, LOW);
  digitalWrite(in2Pin, LOW);
  delay(1000); // Pause for 1 second
}

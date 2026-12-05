int ldrPin = A0;       // Photoresistor connected to analog pin A0
int ledPin = 13;       // LED connected to digital pin 13
int ldrValue = 0;      // Variable to store the light sensor reading
int threshold = 500;   // Light threshold (adjust between 0 and 1023)

void setup() {
  pinMode(ldrPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);  // Start Serial Monitor to view light values
}

void loop() {
  // Read the light level from the photoresistor (0 = dark, ~1023 = bright)
  ldrValue = analogRead(ldrPin);
  
  // Print the value to the Serial Monitor for easy calibration
  Serial.print("Light Level: ");
  Serial.println(ldrValue);

  // Turn the LED ON when it gets dark, and OFF when it is bright
  if (ldrValue < threshold) {
    digitalWrite(ledPin, HIGH);  // Dark -> Turn LED ON
  } else {
    digitalWrite(ledPin, LOW);   // Bright -> Turn LED OFF
  }

  delay(200);  // Short delay for stability
}

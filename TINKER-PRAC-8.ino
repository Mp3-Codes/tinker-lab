int celsius = 0;
int fahrenheit = 0;

void setup() {
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop() {
  // Convert the analog reading from the TMP36 sensor to Celsius
  celsius = map(((analogRead(A0) - 20) * 3.04), 0, 1023, -40, 125);
  
  // Convert Celsius to Fahrenheit
  fahrenheit = ((celsius * 9) / 5 + 32);

  // Print the readings to the Serial Monitor
  Serial.print(celsius);
  Serial.print(" C, ");
  Serial.print(fahrenheit);
  Serial.println(" F");

  delay(1000); // Wait 1 second before the next reading
}

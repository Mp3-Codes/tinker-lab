#include <LiquidCrystal.h>

// Initialize the 16x2 LCD with the exact pins wired in your diagram:
// LiquidCrystal(rs, enable, d4, d5, d6, d7)
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int tempPin = A0;     // TMP36 Vout connected to A0
int buzzerPin = 13;   // Piezo buzzer positive terminal connected to Pin 13
int ledPin = 10;      // Red LED anode connected to Pin 10

int baselineTEMP = 40; // Temperature threshold in Celsius (adjust as needed)

void setup() {
  lcd.begin(16, 2);        // Set up the LCD's number of columns and rows
  pinMode(tempPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Read the TMP36 sensor and convert to Celsius and Fahrenheit
  int rawValue = analogRead(tempPin);
  int celsius = map(((rawValue - 20) * 3.04), 0, 1023, -40, 125);
  int fahrenheit = (celsius * 9) / 5 + 32;

  // Display temperature on the 16x2 LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(celsius);
  lcd.print(" C");

  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(fahrenheit);
  lcd.print(" F");

  // Trigger LED and Buzzer alert if temperature reaches or exceeds baselineTEMP
  if (celsius >= baselineTEMP) {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1000);  // Sound buzzer at 1000 Hz
  } else {
    digitalWrite(ledPin, LOW);
    noTone(buzzerPin);      // Turn off buzzer
  }

  delay(500); // Update every half second
}

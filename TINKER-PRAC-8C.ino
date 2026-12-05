#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Initialize the LCD at I2C address 0x27 (or 0x20 in Tinkercad) with 16 columns and 2 rows
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();       // Initialize the LCD
  lcd.backlight();  // Turn on the backlight

  // Print text on the first row (column 0, row 0)
  lcd.setCursor(0, 0);
  lcd.print("Aayush Srivastav");

  // Print text on the second row (column 0, row 1)
  lcd.setCursor(0, 1);
  lcd.print("26070521100");
}

void loop() {
  // Nothing needed here since the text is static
}

# tinker-lab
Tinker Lab coursework and projects

## Arduino Practical 7

![Arduino practical photo](TINKER-PRAC-7-PIC.jpg)

### Arduino Code

```cpp
int LED = 13;
int PB = 2;

void setup() {
  pinMode(PB, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
}

void loop() {
  int state = digitalRead(PB);

  if (state == LOW) {
    digitalWrite(LED, HIGH);
  } else {
    digitalWrite(LED, LOW);
  }
}
```

const int ledPin1 = 2;  // GPIO 2 (with 220 ohm resistor to GND)
const int ledPin2 = 4;  // GPIO 4 (with 220 ohm resistor to GND)

void setup() {
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
}

void loop() {
  // Pattern 1: Alternating blink (police/wig-wag style)
  for (int i = 0; i < 6; i++) {
    analogWrite(ledPin1, 255);
    analogWrite(ledPin2, 0);
    delay(250);
    analogWrite(ledPin1, 0);
    analogWrite(ledPin2, 255);
    delay(250);
  }

  // Pattern 2: Simultaneous blink
  for (int i = 0; i < 4; i++) {
    analogWrite(ledPin1, 255);
    analogWrite(ledPin2, 255);
    delay(200);
    analogWrite(ledPin1, 0);
    analogWrite(ledPin2, 0);
    delay(200);
  }

  // Pattern 3: Double-pulse strobe per LED
  for (int i = 0; i < 3; i++) {
    for (int p = 0; p < 2; p++) {
      analogWrite(ledPin1, 255);
      delay(80);
      analogWrite(ledPin1, 0);
      delay(80);
    }
    for (int p = 0; p < 2; p++) {
      analogWrite(ledPin2, 255);
      delay(80);
      analogWrite(ledPin2, 0);
      delay(80);
    }
  }

  // Pattern 4: Opposite smooth fade
  for (int brightness = 0; brightness <= 255; brightness += 5) {
    analogWrite(ledPin1, brightness);
    analogWrite(ledPin2, 255 - brightness);
    delay(20);
  }
  for (int brightness = 255; brightness >= 0; brightness -= 5) {
    analogWrite(ledPin1, brightness);
    analogWrite(ledPin2, 255 - brightness);
    delay(20);
  }

  // Pause briefly before restarting
  analogWrite(ledPin1, 0);
  analogWrite(ledPin2, 0);
  delay(400);
}

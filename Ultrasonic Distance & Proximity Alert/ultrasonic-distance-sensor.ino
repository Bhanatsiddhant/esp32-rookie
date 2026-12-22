// Project 03: HC-SR04 Ultrasonic Distance Sensor
// Measures distance in cm and inches and prints the results to the Serial Monitor.

const int trigPin = 5;
const int echoPin = 18;
const int ledPin = 2; // Onboard LED (or external LED on GPIO 2)

// Speed of sound in air (~343 m/s = 0.0343 cm/us)
const float soundSpeedCmPerUs = 0.0343;
const float cmToInch = 0.3937;
const float alertThresholdCm = 15.0; // Turn on LED if object is closer than 15 cm

void setup() {
  Serial.begin(115200);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);

  digitalWrite(trigPin, LOW);
  Serial.println("HC-SR04 Ultrasonic Sensor Ready.");
}

void loop() {
  // Send a 10-microsecond trigger pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Measure echo pulse duration with a 30ms timeout (~5m max range)
  long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    Serial.println("Out of range");
    digitalWrite(ledPin, LOW);
  } else {
    // Divide by 2 because the sound wave travels to the object and back
    float distanceCm = (duration * soundSpeedCmPerUs) / 2.0;
    float distanceInch = distanceCm * cmToInch;

    Serial.print("Distance: ");
    Serial.print(distanceCm, 1);
    Serial.print(" cm | ");
    Serial.print(distanceInch, 1);
    Serial.println(" in");

    // Proximity alert LED
    if (distanceCm < alertThresholdCm) {
      digitalWrite(ledPin, HIGH);
    } else {
      digitalWrite(ledPin, LOW);
    }
  }

  delay(500);
}

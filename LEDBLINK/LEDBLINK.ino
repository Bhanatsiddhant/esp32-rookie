// Define the GPIO pin connected to your LED
// Make sure this matches the GPIO pin where your jumper wire is plugged in
const int ledPin = 2; 

void setup() {
  // Initialize serial communication for debugging output
  Serial.begin(115200);
  
  // Configure the LED pin as an output
  pinMode(ledPin, OUTPUT);
  
  Serial.println("ESP32 LED Control Initialized.");
}

void loop() {
  // Turn the LED ON
  digitalWrite(ledPin, HIGH);
  Serial.println("LED turned ON");
  delay(1000); // Keep LED on for 1 second

  // Turn the LED OFF
  digitalWrite(ledPin, LOW);
  Serial.println("LED turned OFF");
  delay(2000); // Keep LED off for 2 second (crucial for blinking!)
}
// Blink LED for 2 seconds ON and 2 seconds OFF
// Board: Arduino Uno

int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);  // Turn LED ON
  delay(2000);                 // Wait 2 seconds (2000 milliseconds)

  digitalWrite(ledPin, LOW);   // Turn LED OFF
  delay(2000);                 // Wait 2 seconds
}

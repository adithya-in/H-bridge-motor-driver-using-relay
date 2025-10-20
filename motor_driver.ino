int relay1 = 2; // Forward relay
int relay2 = 3; // Reverse relay

void setup() {
  pinMode(relay1, OUTPUT);
  pinMode(relay2, OUTPUT);
  digitalWrite(relay1, LOW);
  digitalWrite(relay2, LOW);
}

void loop() {
  // Forward rotation
  digitalWrite(relay1, HIGH);
  digitalWrite(relay2, LOW);
  delay(2000);

  // Stop
  digitalWrite(relay1, LOW);
  digitalWrite(relay2, LOW);
  delay(1000);

  // Reverse rotation
  digitalWrite(relay1, LOW);
  digitalWrite(relay2, HIGH);
  delay(2000);

  // Stop
  digitalWrite(relay1, LOW);
  digitalWrite(relay2, LOW);
  delay(1000);
}

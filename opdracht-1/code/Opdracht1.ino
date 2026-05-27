void setup() {
  // aangeven welke pins er gebruikt worden
  pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);

}

void loop() {
  // wissel tussen led's met een pauze van 1 seconden
  digitalWrite(11, HIGH);
  delay(1000);
  digitalWrite(11, LOW);
  digitalWrite(12, HIGH);
  delay(1000);
  digitalWrite(12, LOW);
}
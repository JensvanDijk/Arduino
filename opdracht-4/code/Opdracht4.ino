const int ledPinnen[] = {13, 12, 11, 10, 9, 8, 7}; // array van led's
const int aantalLeds = 7;
const int potPin = A5;

void setup() {
  // zet alle pins als uitgang
  for (int j = 0; j < aantalLeds; j++) {
    pinMode(ledPinnen[j], OUTPUT);
  }
}

void loop() {
  int potWaarde = analogRead(potPin); // lees potmeterwaarde 0 tot 1023

  // bepaal hoeveel led's aan moeten 0 tot 7
  int aantalAan = map(potWaarde, 0, 1023, 0, aantalLeds);

  // loop door alle led's
  for (int j = 0; j < aantalLeds; j++) {
    if (j < aantalAan) {
      // index lager dan aantalAan? Zet aan (HIGH)
      digitalWrite(ledPinnen[j], HIGH);
    } else {
      // index hoger dan aantalAan? Zet uit (LOW)
      digitalWrite(ledPinnen[j], LOW);
    }
  }
}
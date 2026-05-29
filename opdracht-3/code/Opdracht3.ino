const int ledPin = 11;
const int buttonPin = 2;
int teller = 0; // teller om bij te houden
bool vorigeStatus = HIGH; // vorige status van knop HIGH is niet ingedrukt met pullup button

void setup() {
  	// led pin als uitgang instellen
    pinMode(ledPin, OUTPUT);
  	// knop pin als ingang met ingebouwde pullup
    pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  	// lees de huidige status van knop
    bool huidigeStatus = digitalRead(buttonPin);

  	// detecteer overgang van high naar low
    if (huidigeStatus == LOW && vorigeStatus == HIGH) {
      	// wacht 50 ms om trillingen te voorkomen
        delay(50);
      	// verhoog de teller met 1
        teller++;

      	// is de teller deelbaar door 2? Led uit-
        if (teller % 2 == 0) {
            digitalWrite(ledPin, LOW);
        } else {
            digitalWrite(ledPin, HIGH);
        }
    }

  	// sla knopstatus op
    vorigeStatus = huidigeStatus;
}
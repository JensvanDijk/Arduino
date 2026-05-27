const int ledPin = 11;
const int buttonPin = 2;
int teller = 0;
bool vorigeKnopStatus = HIGH; // HIGH = niet ingedrukt (met INPUT_PULLUP)

void setup() {
    pinMode(ledPin, OUTPUT);
    pinMode(buttonPin, INPUT_PULLUP); // ingebouwde pull-up weerstand
}

void loop() {
    bool huidigeKnopStatus = digitalRead(buttonPin);

    // Detecteer alleen de overgang van HIGH naar LOW (knop ingedrukt)
    if (huidigeKnopStatus == LOW && vorigeKnopStatus == HIGH) {
        delay(50); // contactdender
        teller++;

        if (teller % 2 == 0) {
            digitalWrite(ledPin, LOW);
        } else {
            digitalWrite(ledPin, HIGH);
        }
    }

    vorigeKnopStatus = huidigeKnopStatus;
}
#include <Servo.h>

// servo object maken
Servo servo;

const int servoPin = 11;
const int buttonPin1 = 8;
const int buttonPin2 = 7;

// huidige hoek van servo bewaren
int huidigeHoek = 0;

// richting van de servo bijhouden
bool vooruit = true;

void setup() {
  servo.attach(servoPin);
  // knoppen als uitgang met pull up weerstand
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
  // servo start op 0
  servo.write(0);
}

// beweeg servo van startHoek naar eindHoek in duur milliseconden
void beweegServo(int startHoek, int eindHoek, int duur) {
  int stappen = abs(eindHoek - startHoek);
  int vertraging = duur / stappen;

  if (startHoek < eindHoek) {
    //servo gaat vooruit
    for (int j = startHoek; j <= eindHoek; j++) {
      servo.write(j); 
      delay(vertraging);
    }
  } else {
    // servo beweegt achtruit
    for (int j = startHoek; j >= eindHoek; j--) {
      servo.write(j);
      delay(vertraging);
    }
  }
  // sla huidige hoek op
  huidigeHoek = eindHoek;
}

void loop () {
  // lees beide knoppen uit, LOW is ingedrukt
  bool knop1 = digitalRead(buttonPin1) == LOW;
  bool knop2 = digitalRead(buttonPin2) == LOW;

  // knop1 en knop2 tegelijk ingedrukt 1000ms heen 2000ms wachten 1000ms terug
  if (knop1 && knop2) {
    beweegServo(0, 120, 1000);
    delay(2000);
    beweegServo(120, 0, 1000);
    vooruit = true;
    huidigeHoek = 0;
  }

  // alleen knop 1 heen en weer 1000ms
  else if (knop1) {
    if (vooruit) {
      beweegServo(huidigeHoek, 120, 1000);
      vooruit = false;
    } else {
      beweegServo(huidigeHoek, 0, 1000);
      vooruit = true;
    }
  }

  // alleen knop 2 heen en weer 500ms
  else if (knop2) {
    if (vooruit) {
      beweegServo(huidigeHoek, 120, 500);
      vooruit = false;
    } else {
      beweegServo(huidigeHoek, 0, 500);
      vooruit = true;
    }
  }
}
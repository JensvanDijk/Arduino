#include <Servo.h>

Servo servo;

const int servoPin = 11;
const int buttonPin = 10; // joystick click
const int joystick = A5; // joystick

bool vooruit = true;
int huidigeHoek = 0;
void setup() {
  servo.attach(servoPin);
  // sw pin van joystick als ingang
  pinMode(buttonPin, INPUT_PULLUP);
  servo.write(0);
}

// beweeg servo van startHoek naar eindHoek in duur milliseconden
void beweegServo(int startHoek, int eindHoek, int duur) {
  int stappen = abs(eindHoek - startHoek);
  if (stappen == 0) return;
  int vertraging = duur / stappen;

  if (startHoek <eindHoek) {
    for (int j = startHoek; j <= eindHoek; j++) {
      servo.write(j);
      delay(vertraging);
    }
  } else {
    for (int j = startHoek; j >= eindHoek; j--) {
      servo.write(j);
      delay(vertraging);
    }
  }
  huidigeHoek = eindHoek;
}

void loop () {
  // sw knop van joystick uitlezen LOW is ingedrukt
  bool ingedrukt = digitalRead(buttonPin) == LOW;

  // horizontale as van joystick uitlezen 0 tot 1023
  int joystickWaarde = analogRead(joystick);

  // joystick knop ingedrukt? Servo 1000ms heen en 1000ms terug
  if (ingedrukt) {
    if (vooruit) {
      beweegServo(huidigeHoek, 120, 1000);
      vooruit = false;
    } else {
      beweegServo(huidigeHoek, 0, 1000);
      vooruit = true;
    }

    // servo volgt als joystick bewogen wordt
  } else {
    // vrx waarde 0 tot 1023 omzetten naar servohoek 0 tot 120
    int doelHoek = map(joystickWaarde, 0, 1023, 0, 120);
    servo.write(doelHoek);
    huidigeHoek = doelHoek;
  }
}
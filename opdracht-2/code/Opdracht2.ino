int pinArray[] = {13, 12, 11, 10, 9, 8, 7, 6}; // led array links naar rechts

void setup() {
    // alle pins in array als uitgang
    for (int count = 0; count < 8; count++) {
        pinMode(pinArray[count], OUTPUT);
    }
}

void loop() {
  	// wachttijd tussen leds
    int delayTime = 300;

  	// loop van links naar rechts led's 1 tot 8 aan en uit
    for (int j = 0; j < 8; j++) {
        digitalWrite(pinArray[j], HIGH);
        delay(delayTime);
        digitalWrite(pinArray[j], LOW);
    }

  	// loop van rechts naar links led's 7 tot 2 om herhaling te voorkomen
    for (int j = 6; j > 0; j--) {
        digitalWrite(pinArray[j], HIGH);
        delay(delayTime);
        digitalWrite(pinArray[j], LOW);
    }
}
# Opdracht 4 – 7 led's aansturen met een potmeter

## Wat doet het?
Zeven led's zijn aangesloten op poorten 13 tot en met 7. Hoe verder je de potmeter draait, hoe meer led's er aan gaan.

## Componenten
- Arduino
- 7x led
- 7x 220 ohm weerstand
- 1x potmeter
- Breadboard + jumper wires

## Hoe werkt het?
- De 7 led's zijn aangesloten op poorten 7 tot en met 13
- De potmeter is aangesloten op analoge ingang A5
- De waarde van de potmeter 0 tot 1023 wordt omgezet naar een aantal aan te zetten led's (0 tot 7) met `map()`
- In de `loop()` wordt per led gekeken of de index lager is dan het aantal aan te zetten led's, zo ja dan gaat die led aan

## Wat kwam er bij kijken?
- Alle poorten instellen als `OUTPUT` in de `setup()`
- De potmeterwaarde uitlezen met `analogRead()`
- Met `map()` de waarde omzetten naar een aantal led's
- Met een `for` loop en een `if` statement bepalen welke led's aan en uit moeten
- Een array gebruiken om de ledpinnen overzichtelijk bij te houden

## Bronnen
- Gekeken naar bestaande circuits op tinkercad voor de indeling van het breadboard en Arduino
- Gekeken naar de vervolgworkshop op brightspace voor leerstof
- ChatGPT suggesties voor het optimaliseren van mijn toenmalige code
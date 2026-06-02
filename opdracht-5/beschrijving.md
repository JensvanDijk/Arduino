# Opdracht 5 – Servomotor aansturen met 2 drukknoppen

## Wat doet het?
Een servomotor wordt aangestuurd met 2 drukknoppen. Knop 1 laat de servo heen en weer draaien in 1 seconde, knop 2 in 0,5 seconde. Als beide knoppen tegelijk worden ingedrukt draait de servo in 1 seconde naar 120°, wacht 2 seconden en draait terug.

## Componenten
- Arduino
- 1x servomotor
- 2x drukknop
- 2x 10k ohm weerstand
- Breadboard + jumper wires

## Hoe werkt het?
- De servo is aangesloten op poort 11
- Drukknop 1 is aangesloten op poort 8, drukknop 2 op poort 7
- De knoppen maken gebruik van `INPUT_PULLUP`, LOW betekent ingedrukt
- Een aparte functie `beweegServo()` beweegt de servo stap voor stap van een starthoek naar een eindhoek in een opgegeven tijd
- Met een `bool vooruit` wordt bijgehouden in welke richting de servo moet bewegen
- Als beide knoppen tegelijk ingedrukt zijn: heen in 1s, 2s wachten, terug in 1s

## Wat kwam er bij kijken?
- De `Servo` library gebruiken en de servo koppelen met `servo.attach()`
- Een herbruikbare functie `beweegServo(startHoek, eindHoek, duur)` schrijven zodat de bewegingslogica maar op één plek staat
- De vertraging per stap berekenen met `duur / stappen` zodat de totale beweging altijd even lang duurt
- `INPUT_PULLUP` gebruiken zodat er geen externe weerstand nodig is voor de knoppen
- Bijhouden of de servo vooruit of achteruit moet met een `bool`

## Bronnen
- Gekeken naar bestaande circuits op tinkercad voor de indeling van het breadboard en Arduino
- Gekeken naar de vervolgworkshop op brightspace voor leerstof
- ChatGPT suggesties voor het optimaliseren van mijn toenmalige code
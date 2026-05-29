# Opdracht 6 – Servomotor aansturen met een joystick

## Wat doet het?
Een servomotor wordt aangestuurd met een joystick. De horizontale beweging van de joystick bepaalt de hoek van de servo. Als de joystick wordt ingedrukt draait de servo heen en weer tussen 0° en 120°.

## Componenten
- Arduino
- 1x servomotor
- 1x joystick module 
- Breadboard + jumper wires

## Hoe werkt het?
- De servo is aangesloten op poort 11
- De SW pin (klikknop) van de joystick is aangesloten op poort 10 met `INPUT_PULLUP`
- De horizontale as (VRX) van de joystick is aangesloten op analoge ingang A5
- Als de joystick niet ingedrukt is wordt de VRX waarde (0 tot 1023) omgezet naar een hoek (0° tot 120°) met `map()` en schrijft de servo direct naar die hoek
- Als de joystick ingedrukt wordt, draait de servo met `beweegServo()` heen en weer tussen 0° en 120° in 1 seconde

## Wat kwam er bij kijken?
- Onderzoek doen naar hoe de joystick werkt: de VRX pin geeft een analoge waarde terug, de SW pin is een digitale klikknop
- In tinkercad heeft de joystick geen equivalent, daarom is een potmeter gebruikt als vervanging voor de VRX as
- Met `map()` de joystickwaarde omzetten naar een servohoek
- De `beweegServo()` functie hergebruiken uit opdracht 5 voor de klikfunctionaliteit
- `if (stappen == 0) return;` toevoegen om deling door nul te voorkomen

## Bronnen
- Om te kijken hoe zo'n joystick in het echt werkte heb ik tutorials gekeken op youtube
- Op brightspace heb ik gebruik gemaakt van de tip om voor tinkercard een potmeter en een button te gebruiken
- ChatGPT suggesties voor het optimaliseren van mijn toenmalige code
- Gekeken naar de vervolgworkshop op brightspace voor leerstof
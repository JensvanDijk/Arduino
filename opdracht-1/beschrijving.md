# Opdracht 1 – Twee led's om en om knipperen

## Wat doet het?
Twee led's zijn aangesloten op poort 11 en 12. De led's knipperen om en om met een pauze van 1 seconde, als led 1 aan gaat gaat led 2 uit en vice versa.

## Componenten
- Arduino
- 2x led
- 2x 220 ohm weerstand
- Breadboard + jumper wires

## Hoe werkt het?
- Led 1 is aangesloten op digitale poort 11
- Led 2 is aangesloten op digitale poort 12
- In de `loop()` wordt led 1 aangezet en led 2 uitgezet, na 1 seconde wordt dit omgewisseld
- Dit herhaalt zich

## Wat kwam er bij kijken?
- De poorten instellen als `OUTPUT` in de `setup()`
- Met `digitalWrite()` de led's aan en uit zetten
- Met `delay(1000)` een wachttijd van 1 seconde tussen het wisselen

## Bronnen
- Gebruik gemaakt van de startworkshop op brightspace
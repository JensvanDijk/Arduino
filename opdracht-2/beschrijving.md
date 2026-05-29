# Opdracht 2 – 8 led's heen en weer laten lopen

## Wat doet het?
Acht led's zijn aangesloten op verschillende poorten. De led's lopen van links naar rechts.

## Componenten
- Arduino
- 8x led
- 8x 220 ohm weerstand
- Breadboard + jumper wires

## Hoe werkt het?
- De 8 led's zijn aangesloten op poort 13 tot 6
- In de `loop()` wordt 1 led tegelijk aangezet, de rest blijft uit
- Het looplicht gaat eerst van poort 13 naar poort 6, daarna weer terug
- Tussen elke stap zit een korte `delay()` van 300 ms zodat het effect zichtbaar is

## Wat kwam er bij kijken?
- Alle poorten instellen als `OUTPUT` in de `setup()`
- Met een `for` loop door de poorten heen en weer te lopen
- Per stap de vorige led uitzetten en de volgende led aanzetten
- De snelheid van het wisselen van led's naar `HIGH` en `LOW` op een `delay()` van 300 ms zetten

## Gebruikte bronnen
- ChatGPT voor het optimaliseren van mijn toenmalige code
- Gebruik gemaakt van de startworkshop op brightspace
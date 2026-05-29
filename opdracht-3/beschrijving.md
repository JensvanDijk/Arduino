# Opdracht 3 – led's aan en uit met drukknop

## Wat doet het?
Een led is aangesloten op poort 11. Met 1 knop kan de led aan en uitgezet worden. Elke druk op de knop wisselt de led van HIGH naar LOW.

## Componenten
- Arduino
- 1x led
- 1x 220 ohm weerstand
- 1x 10k ohm weerstand
- 1x drukknop
- Breadboard + jumper wires

## Hoe werkt het?
- De led is aangesloten op poort 11
- De drukknop is aangesloten op een digitale inputpoort
- Er wordt een teller bijgehouden die elke knopdruk met 1 ophoogt
- Als de teller deelbaar is door 2 (`teller % 2 == 0`) gaat de led uit, anders gaat hij aan
- Na elke knopdruk wordt een delay van 50ms ingelast om trillingen te voorkomen

## Wat kwam er bij kijken?
- **Toggle logica:** in plaats van de knopstaat direct te gebruiken, wordt een teller bijgehouden zodat 1 druk de led aan zet en de volgende druk hem weer uit zet
- **Click teller:** `teller % 2 == 0` bepaalt of het een even of oneven druk is
- **Trillingen:** een knop stuitert kort bij indrukken, waardoor de Arduino meerdere drukken registreert. Een `delay(50)` na elke druk voorkomt dit

## Bronnen
- Gebruik gemaakt van tip1 en tip2 die vermeld waren bij opdracht 3 in brightspace
- Gebruik gemaakt van de startworkshop op brightspace voor de pull down button
- Gekeken naar bestaande circuits op tinkercad voor de indeling van het breadboard en Arduino
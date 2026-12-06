# Arduino — exemples pour Uno ATmega328P

Chaque sous-dossier contient un sketch autonome `.ino` à ouvrir dans Arduino IDE. Installer le core AVR et les bibliothèques Wire, SPI, LiquidCrystal (cette dernière si absente). Cible proposée : Arduino Uno, logique 5 V ; vérifier tensions, courant, alimentation et restrictions avant connexion. Les exemples ne sont pas des programmes de qualification et n’ont pas été compilés avec Arduino CLI ni testés sur la carte. Les numéros D/A sont ceux de l’Uno.

| Exemple | TP associé |
|---|---|
| [01_LED](01_LED/01_LED.ino) | [TP 01](../Travaux_pratiques/TP01_GPIO/README.md) |
| [02_Bouton](02_Bouton/02_Bouton.ino) | [TP 01](../Travaux_pratiques/TP01_GPIO/README.md) |
| [04_PWM](04_PWM/04_PWM.ino) | [TP 02](../Travaux_pratiques/TP02_PWM/README.md) |
| [05_PCF8591_ADC](05_PCF8591_ADC/05_PCF8591_ADC.ino) | [TP 03](../Travaux_pratiques/TP03_I2C/README.md) |
| [07_MCP3008](07_MCP3008/07_MCP3008.ino) | [TP 04](../Travaux_pratiques/TP04_SPI/README.md) |
| [08_74HC595](08_74HC595/08_74HC595.ino) | [TP 05](../Travaux_pratiques/TP05_Registres/README.md) |
| [09_74HC165](09_74HC165/09_74HC165.ino) | [TP 05](../Travaux_pratiques/TP05_Registres/README.md) |
| [13_NE555](13_NE555/13_NE555.ino) | [TP 07](../Travaux_pratiques/TP07_NE555/README.md) |
| [10_LCD](10_LCD/10_LCD.ino) | [TP 08](../Travaux_pratiques/TP08_Affichage/README.md) |
| [03_RGB](03_RGB/03_RGB.ino) | [TP 08](../Travaux_pratiques/TP08_Affichage/README.md) |
| [18_Buzzer](18_Buzzer/18_Buzzer.ino) | [TP 08](../Travaux_pratiques/TP08_Affichage/README.md) |
| [11_MAX7219](11_MAX7219/11_MAX7219.ino) | [TP 09](../Travaux_pratiques/TP09_Matrice_LED/README.md) |
| [12_L293D](12_L293D/12_L293D.ino) | [TP 10](../Travaux_pratiques/TP10_Moteur_CC/README.md) |
| [15_Clavier](15_Clavier/15_Clavier.ino) | [TP 11](../Travaux_pratiques/TP11_Clavier/README.md) |
| [06_PCF8591_DAC](06_PCF8591_DAC/06_PCF8591_DAC.ino) | [TP 12](../Travaux_pratiques/TP12_DAC/README.md) |
| [14_74HC138](14_74HC138/14_74HC138.ino) | [TP 13](../Travaux_pratiques/TP13_Logique_numerique/README.md) |
| [16_UART](16_UART/16_UART.ino) | [TP 14](../Travaux_pratiques/TP14_UART/README.md) |
| [17_Projet](17_Projet/17_Projet.ino) | [TP 15](../Travaux_pratiques/TP15_Projet_integrateur/README.md) |

Les câblages complets sont dans les TP. Ne pas utiliser l’ancienne sérigraphie. Le programme buzzer commande uniquement un étage externe qualifié.

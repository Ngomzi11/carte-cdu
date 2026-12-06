# Adaptation des exemples historiques

Source : rapport historique « Rapport de conception et de réalisation de carte de développement pour des travaux pratiques en systèmes embarqués », chap. 12, p. 28–32 et chap. 13, p. 33. Les programmes ci-dessous sont réécrits pour les signaux V3 EasyEDA ; les anciens repères et limites non vérifiés ne sont pas repris.

| Ancien code | Sujet | Nouveau sketch | Évolution |
|---|---|---|---|
| 1 | LCD | 10_LCD | Interface parallèle 4 bits, nouveau bandeau |
| 2 | LED | 01_LED | CL00–03 |
| 3 | RGB | 03_RGB | CR1R/V/B, polarité à qualifier |
| 4 | Buzzers | 18_Buzzer | Commande d’étage externe seulement ; identification active/passive préalable |
| 5 | Boutons | 02_Bouton | LC01, lecture active haute |
| 6 | PCF8591 ADC | 05_PCF8591_ADC | Écarter le premier octet, gérer erreurs |
| 7 | DAC | 06_PCF8591_DAC | Paliers et mesure réelle |
| 8 | MCP3008 | 07_MCP3008 | SPI mode 0, commande 0x08\|canal, 3 octets |
| 9 | 74HC595 | 08_74HC595 | Définir reset et OE, courant à qualifier |
| 10 | 74HC165 | 09_74HC165 | Définir entrée série et inhibition |
| 11 | Moteur | 12_L293D | Essai ponctuel autorisé, démarrage contrôlé, pas d’inversion automatique |
| 12 | Matrice | 11_MAX7219 | Point unique, SPI, suspendu avant qualification |
| 13 | NE555 | 13_NE555 | Mesure avec timeout, montage RC explicite |
| 14 | 74HC138 | 14_74HC138 | Vérifier sorties avant/après buffer |

Les exemples PWM, clavier, UART et projet intégrateur complètent l’ancien jeu. Les exemples STM32, ESP32 et PIC sont des propositions nouvelles. Aucun résultat d’essai n’est importé de la version historique.

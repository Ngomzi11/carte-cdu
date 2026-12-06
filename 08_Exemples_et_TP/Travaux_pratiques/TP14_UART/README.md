# TP 14 — Communication UART TTL

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).

J104/J105 sont exclus : aucun convertisseur USB–UART qualifié n’est établi.

## Objectifs et prérequis

Observer une trame asynchrone et tester un écho. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| PIC RC6/TX (si PIC qualifié) vers RX adaptateur | `XF25` | J503-42 |
| PIC RC7/RX (si PIC qualifié) depuis TX adaptateur | `XF26` | J503-23 |
| Masse commune | `GND` | J106-1 (ou autre impaire) |

## Manipulation

1. Commencer par le programme Arduino seul : moniteur série 9600, écho de caractères.
2. Observer une trame 8N1 sur TX logique avec une sonde ; éviter contention du pont USB-série de la carte Arduino.
3. Extension PIC : utiliser le programme PIC, après programmation et horloge qualifiées ; adaptateur UART TTL compatible et séparé des USB CDU.

## Programme

- [16_UART](../../Arduino/16_UART/16_UART.ino)

## Résultats attendus et exploitation

Durée bit ≈104,17 µs à 9600 bauds ; un caractère 8N1 dure ≈1,04 ms.

Identifier start, données LSB-first et stop ; calculer l’erreur de baud à partir des mesures.

## Relevés expérimentaux (à remplir)

| Essai / consigne | Mesure 1 | Mesure 2 | Écart / observation | Conforme ? |
|---|---|---|---|---|
| Initial | | | | |
| Point 1 | | | | |
| Point 2 | | | | |
| Point 3 | | | | |
| Point 4 | | | | |
| Point 5 | | | | |

Date : ____ · Révision PCB : ____ · Étudiant : ____ · Matériel / configuration : ____ · Visa : ____

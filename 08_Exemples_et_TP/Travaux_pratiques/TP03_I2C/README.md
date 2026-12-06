# TP 03 — Acquisition I²C — PCF8591

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Lire le canal 0 du convertisseur 8 bits et observer une transaction I²C. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| A4 (SDA) | `IVDA` | J504-80 |
| A5 (SCL) | `CVCL` | J504-78 |
| Cavalier depuis AP3C (J502-75) | `AV00` | J504-79 |

## Manipulation

1. Mesurer AP3C avant liaison ; rester dans la plage d’entrée du PCF8591.
2. Vérifier les résistances de rappel et les niveaux du bus.
3. Téléverser le programme ; relever au moins cinq couples tension/code.
4. Observer adresse 7 bits 0x48, ACK et données ; expliquer la lecture initiale jetée.

## Programme

- [05_PCF8591_ADC](../../Arduino/05_PCF8591_ADC/05_PCF8591_ADC.ino)

## Résultats attendus et exploitation

Code 0–255 ; pas idéal Vref/256, saturation proche des extrémités. Mesurer Vref réelle plutôt que supposer 5 V.

Tracer N=f(V). Expliquer l’octet de commande, le premier échantillon et l’erreur de quantification.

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

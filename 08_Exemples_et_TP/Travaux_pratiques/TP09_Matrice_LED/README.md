# TP 09 — Matrice LED et MAX7219

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).

**TP matériel suspendu avant clôture des restrictions A01/A02 et validation du courant.** Aucun essai du mode direct proposé.

## Objectifs et prérequis

Étudier registres et trame SPI ; afficher un seul point après qualification. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D11 MOSI | `CMDI` | J504-30 |
| D13 SCK | `CMCK` | J504-26 |
| D10 LOAD | `CMCS` | J504-28 |

## Manipulation

1. Étudier hors tension la correspondance des 16 broches de MTX401 dans le contrôle HTML.
2. Analyser les trames du programme sur un MCU seul, sans carte.
3. Seulement après visa A01/A02 et validation du mode SPI : vérifier buffers désactivés, ISET et courant ; lancer affichage minimal.
4. Ne pas basculer vers le mode direct.

## Programme

- [11_MAX7219](../../Arduino/11_MAX7219/11_MAX7219.ino)

## Résultats attendus et exploitation

Trame de 16 bits (adresse puis donnée). Un point attendu après validation de l’orientation physique ; intensité minimale logicielle.

Pourquoi shutdown ne suffit-il pas pour garantir haute impédance ? Quel est le rôle de RSET ?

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

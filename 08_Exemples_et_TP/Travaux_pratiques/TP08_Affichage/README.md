# TP 08 — LCD, afficheur 7 segments et signalisation

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 3 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).

Pas de multiplexage complet sans dimensionnement du courant des communs. Pas de pilotage direct de buzzer par GPIO sans qualification. Les trois circuits sont des montages distincts.

## Objectifs et prérequis

Afficher du texte, identifier un segment, comparer signalisation lumineuse et sonore. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D2 | `CDRS` | J502-43 |
| D3 | `CDEN` | J502-45 |
| D4 | `CDD4` | J502-47 |
| D5 | `CDD5` | J502-49 |
| D6 | `CDD6` | J502-51 |
| D7 | `CDD7` | J502-53 |
| Signal de commande rouge (programme RGB D3) | `CR1R` | J501-29 |
| Vert (D5) | `CR1V` | J501-27 |
| Bleu (D6) | `CR1B` | J501-25 |
| Source logique qualifiée pour segment A | `CSSA` | J501-68 |
| Retour GND qualifié pour digit 1 | `CSD1` | J501-79 |
| Sortie étage externe qualifié | `CB01` | J501-71 |

## Manipulation

1. Commencer avec LCD seul, ajuster DCON ; vérifier lecture du texte.
2. Hors tension isoler le LCD du montage suivant ; vérifier la polarité RGB et les courants puis réaliser le cycle.
3. Sur afficheur, n’activer qu’un seul segment à la fois avec source et retour qualifiés.
4. Buzzer : identifier type actif/passif, tension et courant avant de brancher un étage de commande externe.

## Programme

- [10_LCD](../../Arduino/10_LCD/10_LCD.ino)
- [03_RGB](../../Arduino/03_RGB/03_RGB.ino)
- [18_Buzzer](../../Arduino/18_Buzzer/18_Buzzer.ino)

## Résultats attendus et exploitation

LCD : CDU V3 / ESP Dakar. RGB : succession R/V/B si polarité compatible. Segment A du digit 1 seul ; buzzer actif éventuellement tonalité continue pendant commande.

Expliquer le mode LCD 4 bits, le multiplexage et le courant cumulé d’un digit. Comparer buzzer actif et passif.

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

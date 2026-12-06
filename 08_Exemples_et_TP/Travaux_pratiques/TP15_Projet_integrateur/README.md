# TP 15 — Station de mesure et alarme

CDU V3 · ESP Dakar · Babacar Ngom · Avancé · 4 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Combiner ADC I²C, bouton, affichage LCD et LED de seuil. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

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
| A4 (SDA) | `IVDA` | J504-80 |
| A5 (SCL) | `CVCL` | J504-78 |
| AP3C (J502-75) vers canal 0 | `AV00` | J504-79 |
| D8 entrée | `LC01` | J502-32 |
| D9 sortie | `CL00` | J501-6 |

## Manipulation

1. Valider séparément TP01, TP03, TP08.
2. Câbler la combinaison sans conflit de broches ; confirmer courant et rail.
3. Afficher le code ADC, autoriser l’alarme par bouton et comparer le seuil 128.
4. Simuler une erreur I²C en mode logiciel ou hors tension avant reconfiguration ; vérifier LED éteinte si lecture invalide.

## Programme

- [17_Projet](../../Arduino/17_Projet/17_Projet.ino)

## Résultats attendus et exploitation

LED active si lecture correcte, bouton appuyé et N≥128 ; LCD affiche le code ou une erreur.

Construire la table de vérité, proposer un seuil paramétrable et un traitement d’erreur ; extension IoT sur plateforme 3,3 V avec adaptation de niveau validée.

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

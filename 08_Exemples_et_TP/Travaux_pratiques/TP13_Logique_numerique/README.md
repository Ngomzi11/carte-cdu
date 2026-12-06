# TP 13 — Décodeur 74HC138 et buffer 74HC245

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Vérifier la table 3→8 et la validation du buffer. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D2 | `CQA0` | J504-17 |
| D3 | `CQA1` | J504-19 |
| D4 | `CQA2` | J504-21 |
| Sonde Y0 | `LYY0` | J504-23 |
| Sonde Y1 | `LYY1` | J504-25 |
| Sonde Y2 | `LYY2` | J504-27 |
| Sonde Y3 | `LYY3` | J504-29 |
| Sonde Y4 | `LYY4` | J504-31 |
| Sonde Y5 | `LYY5` | J504-33 |
| Sonde Y6 | `LYY6` | J504-35 |
| Sonde Y7 | `LYY7` | J504-37 |
| Sonde sortie buffer 0 | `LQS0` | J504-39 |
| Sonde sortie buffer 1 | `LQS1` | J504-41 |
| Sonde sortie buffer 2 | `LQS2` | J504-43 |
| Sonde sortie buffer 3 | `LQS3` | J504-45 |
| Sonde sortie buffer 4 | `LQS4` | J504-47 |
| Sonde sortie buffer 5 | `LQS5` | J504-49 |
| Sonde sortie buffer 6 | `LQS6` | J503-48 |
| Sonde sortie buffer 7 | `LQS7` | J503-47 |

## Manipulation

1. Mettre QACT sur désactivation (vérifier niveau électrique, hors tension).
2. Balayer les adresses ; relever les huit sorties Y à haute impédance.
3. Si qualifié, activer QACT hors tension et comparer sorties buffer ; ne jamais les piloter depuis un MCU.

## Programme

- [14_74HC138](../../Arduino/14_74HC138/14_74HC138.ino)

## Résultats attendus et exploitation

Une sortie Y sélectionnée à 0, sept à 1. Buffer actif : mêmes niveaux ; désactivé : haute impédance, pas forcément 0.

Écrire la table de vérité ; expliquer polarité active basse et haute impédance.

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

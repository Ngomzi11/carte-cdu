# TP 02 — Modulation PWM

CDU V3 · ESP Dakar · Babacar Ngom · Débutant · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Relier rapport cyclique, fréquence et tension moyenne. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno, oscilloscope, multimètre, fils.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D9 PWM | `CL00` | J501-6 |

## Manipulation

1. Mesurer le signal à D9 par rapport à GND avec oscilloscope.
2. Relever la période et le temps haut aux six paliers.
3. Comparer la luminosité et la tension moyenne ; ne pas utiliser la LED comme voltmètre.

## Programme

- [04_PWM](../../Arduino/04_PWM/04_PWM.ino)

## Résultats attendus et exploitation

D = 0, 20, 40, 60, 80, 100 % (commande 0–255). U_moy = D·U_H + (1−D)·U_L, hors charge excessive.

Pourquoi la luminosité perçue n’est-elle pas linéaire ? Calculer D et f à partir des mesures.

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

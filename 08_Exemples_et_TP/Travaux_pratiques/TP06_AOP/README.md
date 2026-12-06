# TP 06 — Amplificateur LM358

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Étudier le suiveur puis le gain non-inverseur. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Multimètre, oscilloscope, résistances externes 10 kΩ ×2, fils ; aucun MCU nécessaire.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| Cavalier depuis AP3C (J502-75) | `AU1P` | J504-67 |
| Retour depuis AU1S (J504-71) | `AU1M` | J504-69 |
| Voltmètre sortie | `AU1S` | J504-71 |
| Mesure rail positif | `PUV+` | J504-51 |
| Mesure rail négatif | `PUV-` | J504-53 |

## Manipulation

1. Utiliser uniquement la configuration simple 5 V/GND qualifiée, vérifier les rails.
2. Former un suiveur, balayer AP3C dans la plage de mode commun autorisée.
3. Mesurer entrée/sortie ; repérer l’apparition de saturation.
4. Hors tension remplacer le retour par Rf=10 kΩ et Rg=10 kΩ vers GND, puis limiter Vin pour éviter saturation.

## Programme

Aucun programme requis ; manipulation analogique.

## Résultats attendus et exploitation

Suiveur : Vs≈Ve dans la plage linéaire. Non-inverseur : gain idéal 2 ; LM358 non rail-to-rail.

Mesurer gain et offset ; expliquer les écarts aux extrémités de plage.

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

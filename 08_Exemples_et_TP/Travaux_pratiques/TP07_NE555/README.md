# TP 07 — Temporisateur NE555 astable

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Former un oscillateur RC et mesurer la fréquence. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : RA/RB 10 kΩ, C 100 nF, 10 nF externes, oscilloscope, Arduino optionnel.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| VCC, reset inactif | `CN14` | J504-6 |
| Nœud condensateur (liaison) | `AN12` | J504-10 |
| Nœud condensateur (liaison) | `AN16` | J504-14 |
| Nœud RA/RB | `AN17` | J504-16 |
| D2 entrée / oscilloscope | `LN13` | J504-8 |
| Condensateur 10 nF vers GND | `AN15` | J504-12 |

## Manipulation

1. Vérifier alimentation de U205 et pinout avant montage.
2. Hors tension relier AN12 et AN16 ; placer C=100 nF entre ce nœud et GND ; RA=10 kΩ entre VCC et AN17, RB=10 kΩ entre AN17 et AN16 ; ajouter 10 nF sur AN15 vers GND.
3. Mesurer les signaux OUT et condensateur.
4. Connecter D2 seulement après vérification du niveau de sortie.

## Programme

- [13_NE555](../../Arduino/13_NE555/13_NE555.ino)

## Résultats attendus et exploitation

T≈0,693(RA+2RB)C ≈2,08 ms ; f≈481 Hz ; D≈66,7 % idéal.

Calculer les temps haut et bas. Comparer avec la mesure et les tolérances.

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

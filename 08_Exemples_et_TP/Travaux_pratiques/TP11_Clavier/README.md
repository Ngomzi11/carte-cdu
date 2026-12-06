# TP 11 — Clavier matriciel 4×4

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Balayer les lignes et lire les colonnes. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Clavier 4×4 externe, Arduino Uno, multimètre, fils.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D2 (ligne) | `CKR0` | J502-42 |
| D3 (ligne) | `CKR1` | J502-40 |
| D4 (ligne) | `CKR2` | J502-38 |
| D5 (ligne) | `CKR3` | J502-36 |
| D6 (colonne) | `LKC0` | J502-3 |
| D7 (colonne) | `LKC1` | J502-5 |
| D8 (colonne) | `LKC2` | J502-7 |
| D9 (colonne) | `LKC3` | J502-9 |

## Manipulation

1. Vérifier le brochage du clavier externe à l’ohmmètre et le brancher sur J301.
2. Lancer balayage : une ligne basse, autres entrées haute impédance.
3. Relever les coordonnées pour chacune des 16 touches ; tester une touche à la fois.

## Programme

- [15_Clavier](../../Arduino/15_Clavier/15_Clavier.ino)

## Résultats attendus et exploitation

Couple ligne,colonne 0–3 ; pas de détection fiable multi-touches sans mesures supplémentaires.

Expliquer anti-rebond, ghosting et intérêt des lignes haute impédance.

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

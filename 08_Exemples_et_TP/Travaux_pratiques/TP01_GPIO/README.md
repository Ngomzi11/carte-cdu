# TP 01 — GPIO et interfaces numériques

CDU V3 · ESP Dakar · Babacar Ngom · Débutant · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Lire un bouton actif haut et commander des LED ; observer une entrée et une sortie. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D2 entrée (programme bouton) | `LC01` | J502-32 |
| D9 sortie (programme bouton) | `CL00` | J501-6 |
| D2 sortie (programme chenillard) | `CL00` | J501-6 |
| D3 sortie (programme chenillard) | `CL01` | J501-4 |
| D4 sortie (programme chenillard) | `CL02` | J501-2 |
| D5 sortie (programme chenillard) | `CL03` | J501-1 |

## Manipulation

1. Choisir un seul programme et câbler uniquement ses lignes.
2. Vérifier l’état du bouton au multimètre avant connexion.
3. Téléverser le programme, relever l’état au repos et à l’appui.
4. Débrancher puis réaliser le chenillard ; mesurer la durée de chaque état.

## Programme

- [01_LED](../../Arduino/01_LED/01_LED.ino)
- [02_Bouton](../../Arduino/02_Bouton/02_Bouton.ino)

## Résultats attendus et exploitation

Bouton : 0 au repos, 1 à l’appui si le rail est nominal ; LED commandée en conséquence. Chenillard : 200 ms par LED, cycle 800 ms.

Pourquoi une entrée ne doit-elle pas flotter ? Calculer le courant LED à partir de la tension directe mesurée et de 220 Ω.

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

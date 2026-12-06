# TP 10 — Commande moteur CC avec L293D

CDU V3 · ESP Dakar · Babacar Ngom · Avancé · 3 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).

Essai motorisé conditionnel ; aucun plafond VMOT ni courant non vérifié ne constitue une autorisation.

## Objectifs et prérequis

Étudier les états du pont H et l’effet du PWM sur EN. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Moteur CC qualifié, source limitée, fixation, oscilloscope, multimètre, Arduino Uno.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D4 | `CJI1` | J502-57 |
| D5 | `CJI2` | J502-55 |
| D9 PWM | `CJAE` | J502-59 |
| Moteur borne 1 | `J201A-1` | J201A-1 |
| Moteur borne 2 | `J201A-2` | J201A-2 |
| Source moteur autorisée | `J202-1` | J202-1 |
| Retour source moteur | `J202-2` | J202-2 |
| GND (inhiber moteur B) | `CJBE` | J502-61 |
| GND (entrée B définie) | `CJI3` | J502-63 |
| GND (entrée B définie) | `CJI4` | J502-65 |

## Manipulation

1. Déterminer courant de blocage et tension moteur ; valider thermique, alimentation, protection et fixation avant raccordement.
2. Tester d’abord EN et entrées sans moteur ; vérifier état désactivé au démarrage.
3. Si autorisé, connecter moteur hors tension et effectuer une impulsion d’une seconde à 25 % en envoyant m dans moniteur série.
4. Arrêter et mesurer ; ne changer de sens qu’après arrêt complet et validation.

## Programme

- [12_L293D](../../Arduino/12_L293D/12_L293D.ino)

## Résultats attendus et exploitation

PWM nominal ≈25 % ; rotation éventuelle selon couple de démarrage ; tension réelle inférieure à VMOT à cause des chutes du pont.

Expliquer roue libre, courant de démarrage et pertes. Pourquoi le courant nominal moteur ne suffit-il pas ?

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

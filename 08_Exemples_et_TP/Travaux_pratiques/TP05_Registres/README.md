# TP 05 — Registres à décalage 74HC595 et 74HC165

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 3 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Convertir série-parallèle puis parallèle-série. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D8 (595) | `CHDI` | J503-4 |
| D9 (595) | `CHCK` | J503-8 |
| D10 (595) | `CHLA` | J503-6 |
| VCC (595, reset inactif) | `CHRA` | J503-10, J504-20 |
| GND (595, sorties actives) | `CHOE` | J504-22 |
| D6 (165) | `CIPL` | J502-13 |
| D7 (165) | `CICK` | J502-11 |
| D8 entrée (165) | `LIDS` | J501-67 |
| GND (165, horloge autorisée) | `CIIN` | J504-7, J504-18 |
| GND (165, entrée série définie) | `CIQS` | J501-69 |
| Cavalier LHQ0 vers CL00 (595) | `LHQ0` | J503-2 |
| Cavalier LHQ1 vers CL01 (595) | `LHQ1` | J502-27 |
| Cavalier LHQ2 vers CL02 (595) | `LHQ2` | J502-25 |
| Cavalier LHQ3 vers CL03 (595) | `LHQ3` | J502-23 |
| Cavalier LHQ4 vers CL04 (595) | `LHQ4` | J502-21 |
| Cavalier LHQ5 vers CL05 (595) | `LHQ5` | J502-19 |
| Cavalier LHQ6 vers CL06 (595) | `LHQ6` | J502-17 |
| Cavalier LHQ7 vers CL07 (595) | `LHQ7` | J502-15 |
| Cavalier LTL0 vers entrée (165) | `CID0` | J504-15 |
| Cavalier LTL1 vers entrée (165) | `CID1` | J504-13 |
| Cavalier LTL2 vers entrée (165) | `CID2` | J504-11 |
| Cavalier LTL3 vers entrée (165) | `CID3` | J504-9 |
| Cavalier LTL4 vers entrée (165) | `CID4` | J504-1 |
| Cavalier LTL5 vers entrée (165) | `CID5` | J504-3 |
| Cavalier LTL6 vers entrée (165) | `CID6` | J504-2 |
| Cavalier LTL7 vers entrée (165) | `CID7` | J504-5 |

## Manipulation

1. Séparer les deux montages ; ne pas connecter les deux programmes simultanément.
2. Pour 595, vérifier courant par sortie et total avant LED ; sinon mesurer Q à haute impédance.
3. Pour 165, connecter chacune des huit entrées CIDi à LTLi (positions dans annuaire), fixer CIQS et CIIN.
4. Comparer bits parallèles et octet reçu.

## Programme

- [08_74HC595](../../Arduino/08_74HC595/08_74HC595.ino)
- [09_74HC165](../../Arduino/09_74HC165/09_74HC165.ino)

## Résultats attendus et exploitation

595 : un seul bit à 1 par étape. 165 : octet correspondant à D7…D0 ; vérifier ordre et polarité des interrupteurs.

Expliquer latch, reset, load et inhibition. Écrire la séquence de bits pour 0xA5.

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

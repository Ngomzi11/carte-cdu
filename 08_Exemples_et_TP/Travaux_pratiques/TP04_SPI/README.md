# TP 04 — Acquisition SPI — MCP3008

CDU V3 · ESP Dakar · Babacar Ngom · Intermédiaire · 2 h

**Statut : proposition pédagogique, non validée sur carte assemblée.** Toute manipulation matérielle exige la clôture des blocages applicables et le visa de l’encadrant. Ne pas alimenter une carte équipée d’U403 tant que le réseau ISET n’est pas qualifié. Couper les sources avant câblage ; contrôler les niveaux logiques, la masse commune et les limites de courant. Voir [précautions](../../../02_Guide_utilisateur/Precautions_utilisation.md) et [anomalies](../../../09_Verification_et_maintenance/Anomalies_connues.md).



## Objectifs et prérequis

Acquérir une tension sur CH0 avec un ADC 10 bits. Prérequis : lecture du [guide utilisateur](../../../02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf), repérage du bandeau, règles de sécurité et bases du domaine. Matériel : Arduino Uno (ATmega328P), fils, multimètre, alimentation de laboratoire autorisée.

## Câblage proposé

Les positions sont issues de l’annuaire V3. Les numéros Arduino concernent l’Uno ; ils ne sont pas les numéros de broches du PIC. Les tableaux regroupant plusieurs programmes ne constituent pas un câblage simultané. GND commun sur J106-1, sauf expérience isolée ; ne pas alimenter la CDU par une sortie GPIO. VCC désigne le rail logique mesuré, J106-2, pas une entrée d’alimentation.

| Source / liaison | Code CDU | Position |
|---|---|---|
| D10 (CS) | `CACS` | J504-66 |
| D11 (MOSI) | `CADI` | J504-68 |
| D12 (MISO) | `LADO` | J504-70 |
| D13 (SCK) | `CACK` | J504-72 |
| Cavalier depuis AP3C (J502-75) | `AA00` | J504-48 |

## Manipulation

1. Mesurer AP3C puis Vref ; ne pas dépasser les rails ADC.
2. Connecter les quatre signaux SPI, CS au repos haut.
3. Comparer AA00 et AA0P (J504-50) à haute impédance.
4. Relever cinq couples tension/code et observer les 3 octets au bus.

## Programme

- [07_MCP3008](../../Arduino/07_MCP3008/07_MCP3008.ino)

## Résultats attendus et exploitation

N ∈ [0,1023] ; pas idéal Vref/1024, différence AA00/AA0P liée au courant dans la résistance de 1 kΩ.

Comparer résolution 8/10 bits ; expliquer le rôle de CS et le masquage 0x03.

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

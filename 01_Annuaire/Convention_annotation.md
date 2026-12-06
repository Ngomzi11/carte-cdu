# Convention d’annotation

Carte didactique universelle (CDU) — V3 · ESP Dakar

Référence : contrôle PCB du 06/12/2026 à 02:13. État : documentation de l’export, non validée sur carte assemblée.

[Accueil de l’annuaire](README.md) · [Recherche par code](Annuaire_complet.md) · [Par composant](Annuaire_par_composant.md) · [Par connecteur](Annuaire_par_connecteur.md) · [Convention](Convention_annotation.md)

Le modèle utilise quatre caractères : le premier décrit le rôle, le deuxième l’organe et les deux derniers identifient la broche ou le signal. Les catégories ci-dessous reprennent la convention de projet et les familles réellement présentes dans le tableau. Certains marquages locaux (VCC, GND, VO, etc.) ne suivent pas cette syntaxe.

## Premier caractère — rôle

| Code | Rôle |
|---|---|
| C | Commande |
| L | Lecture |
| A | Analogique |
| P | Alimentation |
| I | Bidirectionnel |
| X | Sens libre / à déterminer selon le montage |
| N | Cas particulier sans fonction (NX00) |

## Deuxième caractère — organe

| Code | Organe |
|---|---|
| A | MCP3008 |
| B | Buzzers |
| C | Boutons poussoirs |
| D | LCD 1602 |
| E | Extension J401 |
| F | PIC16F77 et programmation |
| G | Extension J402 |
| H | 74HC595 |
| I | 74HC165 |
| J | L293D |
| K | Clavier |
| L | LED simples |
| M | Matrice LED et MAX7219 |
| N | NE555 |
| O | Lignes différentielles USB |
| P | Potentiomètres |
| Q | Sélection et buffer 74HC245 |
| R | LED RGB |
| S | Afficheur 7 segments |
| T | DIP-switches |
| U | LM358 |
| V | PCF8591 |
| W | Support DIP-8 |
| X | Position sans fonction |
| Y | 74HC138 |
| Z | Support DIP-20 |

## Exemples

| Code | Décodage | Position |
|---|---|---|
| AU1P | Entrée non inverseuse du LM358, ampli 1 | J504_67 |
| CR2B | Canal bleu de la LED RGB 2 (désignation fonctionnelle de la source) | J501_19 |
| LC01 | État du bouton 1 | J502_32 |
| CMCK | Horloge du MAX7219 | J504_26 |
| CML0 | Commande de ligne 0 via buffer | J501_48 |

## Écarts entre code imprimé et fonction

| Emplacement | Observation / action |
|---|---|
| J503_5 | Imprimé CHDI, fonction LC03. Ne pas confondre avec J503_4 (CHDI). |
| J503_54 | Position isolée, aucune fonction électrique. |
| MTX401 | Les 16 inscriptions locales sont à corriger ; voir le tableau ci-dessous. |
| U403_19 | LIQN imprimé au lieu de VCC. LIQN correspond à U209_7. |
| RV401 (DCON) | Codes AA0P, AA1P, AA2P erronés localement ; broches 1/2/3 : VCC/VO/GND. |
| RV402 (MLUM) | Le curseur RV402_2 est séparé d’ISET par R430. AMIS est une correspondance fonctionnelle. |
| P5/P6 et VIN | Limites de tension à préciser sur la sérigraphie ; ne jamais relier ±12 V aux entrées logiques. |

### Matrice LED — correspondances à travers les buffers

| Broche MTX401 | Réseau matrice | Code de commande | Position du bandeau |
|---|---|---|---|
| 1 | MTX_SEG_E | CML4 | J501_56 |
| 2 | MTX_SEG_G | CML6 | J501_60 |
| 3 | MTX_DIG_1 | CMC1 | J501_49 |
| 4 | MTX_DIG_2 | CMC2 | J501_47 |
| 5 | MTX_SEG_DP | CML7 | J501_62 |
| 6 | MTX_DIG_4 | CMC4 | J501_43 |
| 7 | MTX_SEG_F | CML5 | J501_58 |
| 8 | MTX_SEG_C | CML2 | J501_52 |
| 9 | MTX_SEG_A | CML0 | J501_48 |
| 10 | MTX_DIG_3 | CMC3 | J501_45 |
| 11 | MTX_DIG_5 | CMC5 | J501_41 |
| 12 | MTX_SEG_D | CML3 | J501_54 |
| 13 | MTX_DIG_0 | CMC0 | J501_51 |
| 14 | MTX_SEG_B | CML1 | J501_50 |
| 15 | MTX_DIG_6 | CMC6 | J501_39 |
| 16 | MTX_DIG_7 | CMC7 | J501_37 |

## Règles de lecture

Les quatre caractères ne suffisent pas à déduire une tension admissible, le niveau actif ou la présence d’un composant intermédiaire. Utiliser l’annuaire pour le câblage et le guide d’utilisation pour les précautions électriques. Un code partagé peut désigner plusieurs positions d’un même réseau. Les marquages de cette révision ne doivent pas être extrapolés à une autre révision.


## Erratum PIC16F77

Selon [Microchip DS80099G, p. 5](https://ww1.microchip.com/downloads/en/DeviceDoc/80099g.pdf), le PIC16F77 ne dispose pas du mode LVP. XF36 (U210-36) est RB3, une E/S numérique. J203-6 et J503-64 (CFLV) sont sur le réseau CAO `PIC_LVP`, distinct de la broche RB3 du PIC : conserver ce nom pour la traçabilité, mais ne pas raccorder cette réserve pour programmer le PIC16F77. Voir le [guide de programmation](../02_Guide_utilisateur/Guide_programmation_PIC16F77.pdf).

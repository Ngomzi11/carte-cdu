# Précautions et corrections documentaires — CDU V3

## Restrictions avant qualification

- Couper toutes les alimentations avant câblage. Utiliser une source de laboratoire à limitation de courant, réglée selon une procédure approuvée. Vérifier le rail logique avant connexion de contrôleurs.
- Ne jamais appliquer ±12 V aux entrées ADC, GPIO ou signaux logiques ; ne pas assimiler une résistance série à une protection universelle. Vérifier les niveaux 3,3 V/5 V et les courants par broche et par circuit.
- Ne pas relier deux sorties actives ; ne pas connecter le port USB d’un ordinateur avant qualification. Les rails ±12 V, VMOT et VCC_LOGIC ont des usages distincts.
- Ne pas alimenter une carte équipée du MAX7219 avant qualification de son réseau ISET ; ne pas utiliser le mode matrice direct tant que la contention des sorties n’est pas écartée. Le shutdown du MAX7219 ne met pas les sorties en haute impédance. Référence : [datasheet MAX7219, p. 5–6](https://www.analog.com/media/en/technical-documentation/data-sheets/MAX7219-MAX7221.pdf).
- Ne pas connecter J203 seul en supposant que le PIC est directement raccordé. Valider les liaisons ICSP, les sources VDD/VSS et MCLR/VPP ; ne jamais appliquer VPP à VCC_LOGIC. J203-6 ne doit pas servir de commande LVP pour le PIC16F77.
- Le PCB comporte des composants sur ses deux faces ; ne pas le poser sur une surface conductrice. Le boîtier reste à qualifier.

## Corrections documentaires et points de suivi

| Emplacement | Constat | Action documentaire |
|---|---|---|
| Annuaire : XF36 | RB3/PGM | RB3 uniquement : voir errata Microchip DS80099G p. 5. |
| Annuaire : CFLV / J203-6 / J503-64 | PIC_LVP | Conserver les noms de réseau CAO pour traçabilité ; annoter « réserve, non raccordée pour PIC16F77 ». |
| Annuaire : J503-5 | CHDI imprimé, LC03 réel | Utiliser J502-76 ; confirmer la correction de sérigraphie. |
| Guide et TP matrice | Deux modes prévus | Suspendre le mode direct jusqu’à qualification de l’isolation des sorties ; vérifier ISET avant alimentation. |
| Datasheets | PIC16F77 | Ajouter la spécification de programmation et l’errata. |

Les corrections PIC16F77 ont été reportées dans l’annuaire et l’index des datasheets du dépôt regroupé. Les fichiers CAO et le contrôle HTML original sont inchangés. Les autres points restent soumis à qualification.

## Sources

- Contrôle PCB du 06/12/2026 à 02:13 et export Gerber à 14:03 ; nomenclature PDF et rendus V3.
- [Errata Microchip DS80099G](https://ww1.microchip.com/downloads/en/DeviceDoc/80099g.pdf), p. 5.
- [Spécification Microchip DS30324B](https://ww1.microchip.com/downloads/en/DeviceDoc/30324b.pdf).
- [Datasheet MAX7219/MAX7221](https://www.analog.com/media/en/technical-documentation/data-sheets/MAX7219-MAX7221.pdf).

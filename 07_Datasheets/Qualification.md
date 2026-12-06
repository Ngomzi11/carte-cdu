# Qualification documentaire et pièces à identifier

[Retour au sommaire](README.md)

## Documents exacts non identifiés

| N° | Repères | Référence | Action |
|---:|---|---|---|
| 2 | C101, C103 | C50Q3334KE3L230210 | Confirmer technologie, tension nominale, polarité si applicable, dimensions et entraxe. |
| 5 | C212 | 35ZLH100MEFC6.3X11 | Confirmer technologie, tension nominale, polarité si applicable, dimensions et entraxe. |
| 9 | D107, D108 | 1N4744A | La fiche onsemi est comparative seulement ; obtenir la fiche GOODWORK. |
| 19 | J106 | 2.54-2*8P (femelle) | Confirmer genre, nombre de broches, pas, entraxe, diamètre des pattes et dimensions du corps. |
| 20 | J107 | PM2.54-2*3 | Confirmer genre, nombre de broches, pas, entraxe, diamètre des pattes et dimensions du corps. |
| 21 | J203 | 2.54-1x6P (mâle) | Confirmer genre, nombre de broches, pas, entraxe, diamètre des pattes et dimensions du corps. |
| 22 | J301 | HXPZ2.54-1x8PZZ | Confirmer genre, nombre de broches, pas, entraxe, diamètre des pattes et dimensions du corps. |
| 23 | J401, J402 | 2.54-2*8P (mâle) | Confirmer genre, nombre de broches, pas, entraxe, diamètre des pattes et dimensions du corps. |
| 27 | R101, R102, R106 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 28 | R103 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 29 | R104, R105 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 30 | R201, R202 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 31 | R203, R204, R205, R206, R207, R208, R209, R210, R211, R212, R213, R214, R217, R218 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 32 | R215, R216, R232, R233, R234, R301, R302, R303, R304, R305, R306, R307, R308, R309, R310, R311, R312, R313, R314, R315, R316, R317, R318, R319, R320 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 33 | R401, R402, R403, R404, R405, R406, R407, R408, R409, R410, R411, R412, R413, R414, R415, R416, R417, R418, R419, R420, R421, R422, R423, R424, R425, R426, R428, R429, R430, R431, R432, R433, R434, R435, R436, R437, R438 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. R430 : vérifier séparément le réseau ISET. |
| 34 | R427 | MFR0W4F1000A50 | Référence fabricant identique pour des valeurs différentes ; sélectionner la fiche de la résistance réellement achetée. Confirmer puissance, tolérance et dimensions. |
| 35 | RV201, RV202, RV301, RV302, RV303, RV304, RV401, RV402 | JT3296W-1-101LF | Valeur BOM 100 kΩ ; contrôler marquage et résistance mesurée, sans déduire la valeur du seul suffixe. |
| 38 | SW303, SW304, SW305, SW306 | HXB3F-4055-Y | Vérifier la fiche de la pièce réelle : brochage, caractéristiques limites et compatibilité mécanique. |
| 39 | U101, U102 | 7805AF | Fiche YFW 7805AF exacte non identifiée ; ne pas remplacer par une fiche 7805 de boîtier différent. |
| 40 | U201 | PCF8591 | NXP indique PCF8591P non fabriqué ; vérifier provenance du composant disponible. |
| 43 | U205, U206 | NE555 | Vérifier la fiche de la pièce réelle : brochage, caractéristiques limites et compatibilité mécanique. |
| 45 | U208 | 74HC595N | Vérifier le brochage DIP, la famille HC, les seuils logiques, les courants et les conditions d’alimentation pour le fabricant réel. |
| 54 | XS201 | IC-8P | Confirmer genre, nombre de broches, pas, entraxe, diamètre des pattes et dimensions du corps. |
| 55 | XS202 | IC-20P (libellé normalisé) | Entraxe mesuré 7,62 mm malgré le nom de l’empreinte LS10.2 ; mesurer le support. |

## Procédure de qualification

1. Identifier le marquage et le fabricant de la pièce réellement disponible.
2. Récupérer la fiche de cette référence et de son boîtier exact.
3. Comparer le brochage, les dimensions, les tensions, courants, températures et conditions de fonctionnement au PCB et au TP.
4. Vérifier les composants passifs, fusibles et protections avec le dimensionnement réel ; ne pas assimiler une limite absolue à une valeur de fonctionnement.
5. Consigner la référence, la révision du document, sa date et le résultat de la qualification dans la BOM.
6. Ne pas publier de consigne de branchement ou d’équivalent comme validé avant cette qualification.

Points prioritaires : alimentation et fusibles, PIC et programmation, seuils 3,3 V/5 V, MAX7219/ISET, polarité et brochage des afficheurs, buzzer actif/passif.


## Documentation complémentaire du PIC16F77

- [Errata Microchip DS80099G](https://ww1.microchip.com/downloads/en/DeviceDoc/80099g.pdf), p. 5 : le PIC16F77 ne prend pas en charge LVP ; RB3 est une E/S numérique.
- [Spécification de programmation DS30324B](https://ww1.microchip.com/downloads/en/DeviceDoc/30324b.pdf).
- J203-6 est une réserve non utilisée pour la programmation du PIC16F77. Les liaisons vers U210 doivent être validées conformément au guide utilisateur.

# Microcontrôleur

CDU V3 — nomenclature EasyEDA du 6 décembre 2026.

[Retour à l’index](../README.md)

| N° BOM | Repères | Qté | Valeur / référence exportée | Fabricant | LCSC | Documentation | État |
|---:|---|---:|---|---|---|---|---|
| 47 | U210 | 1 | PIC16F77-I/P — PIC16F77-I/P | MICROCHIP | C49490 | [Constructeur / famille](https://www.microchip.com/en-us/product/PIC16F77) ; [Recherche par code](https://www.lcsc.com/search?q=C49490) | Source constructeur identifiée |

## Contrôles à effectuer avant utilisation

- **U210** — Contrôler boîtier DIP-40, VDD/VSS, MCLR, programmation et oscillateur. (Constructeur Microchip ; datasheet PIC16F73/4/6/7).


## Documentation complémentaire du PIC16F77

- [Errata Microchip DS80099G](https://ww1.microchip.com/downloads/en/DeviceDoc/80099g.pdf), p. 5 : le PIC16F77 ne prend pas en charge LVP ; RB3 est une E/S numérique.
- [Spécification de programmation DS30324B](https://ww1.microchip.com/downloads/en/DeviceDoc/30324b.pdf).
- J203-6 est une réserve non utilisée pour la programmation du PIC16F77. Les liaisons vers U210 doivent être validées conformément au guide utilisateur.

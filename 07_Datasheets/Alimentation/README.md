# Alimentation et protections

CDU V3 — nomenclature EasyEDA du 6 décembre 2026.

[Retour à l’index](../README.md)

| N° BOM | Repères | Qté | Valeur / référence exportée | Fabricant | LCSC | Documentation | État |
|---:|---|---:|---|---|---|---|---|
| 7 | D101, D102, D103, D104, D105 | 5 | 1N5819 — 1N5819 | luJing | C49318088 | [Source distributeur](https://www.lcsc.com/fr/product-detail/C49318088.html) | Référence retrouvée chez le distributeur |
| 8 | D106 | 1 | 1N4734A — 1N4734A | onsemi | C238924 | [Constructeur / famille](https://www.onsemi.com/pdf/datasheet/1n4736at-d.pdf) ; [Recherche par code](https://www.lcsc.com/search?q=C238924) | Source constructeur identifiée |
| 9 | D107, D108 | 2 | 1N4744A — 1N4744A | GOODWORK | C22466467 | [Constructeur / famille](https://www.onsemi.com/pdf/datasheet/1n4736at-d.pdf) ; [Recherche par code](https://www.lcsc.com/search?q=C22466467) | Référence de famille / comparative |
| 14 | F101, F102, F103 | 3 | 3,15 A / 250 V — 2009T3.15A 250V | Hongda | C529790 | [Source distributeur](https://www.lcsc.com/product-detail/disposable-fuses_hongda-2009t3-15a250v_C529790.html) | Référence retrouvée chez le distributeur |
| 15 | J101 | 1 | JPD1030-N521-4F — JPD1030-N521-4F | FOXCONN | C426213 | [Source distributeur](https://www.lcsc.com/product-detail/C426213.html) | Référence retrouvée chez le distributeur |
| 39 | U101, U102 | 2 | 7805AF — 7805AF | YFW | C55073014 | [Recherche par code](https://www.lcsc.com/search?q=C55073014) | Document exact à rechercher |

## Contrôles à effectuer avant utilisation

- **D101, D102, D103, D104, D105** — Vérifier la fiche de la pièce réelle : brochage, caractéristiques limites et compatibilité mécanique.
- **D106** — Vérifier tension Zener, puissance et polarité. (Constructeur : série incluant 1N4734A).
- **D107, D108** — La fiche onsemi est comparative seulement ; obtenir la fiche GOODWORK. (Comparatif onsemi uniquement ; fabricant BOM GOODWORK non vérifié).
- **F101, F102, F103** — Vérifier la courbe temps-courant et le dimensionnement des trois protections.
- **J101** — Vérifier la fiche de la pièce réelle : brochage, caractéristiques limites et compatibilité mécanique.
- **U101, U102** — Fiche YFW 7805AF exacte non identifiée ; ne pas remplacer par une fiche 7805 de boîtier différent.

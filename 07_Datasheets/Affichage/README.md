# Affichage et signalisation

CDU V3 — nomenclature EasyEDA du 6 décembre 2026.

[Retour à l’index](../README.md)

| N° BOM | Repères | Qté | Valeur / référence exportée | Fabricant | LCSC | Documentation | État |
|---:|---|---:|---|---|---|---|---|
| 1 | BUZ_A1, BUZ_P1 | 2 | 2,4 kHz — TMB12A05 | SN (libellé incomplet) | C96093 | [Source distributeur](https://www.lcsc.com/product-detail/C96093.html) | Référence retrouvée chez le distributeur |
| 10 | D109, D112, D114 | 3 | 333-2SURD/S530-A3 — 333-2SURD/S530-A3 | EVERLIGHT | C87271 | [Source distributeur](https://www.lcsc.com/product-detail/Light-Emitting-Diodes-LED_Everlight-Elec-333-2SURD-S530-A3_C87271.html) | Référence retrouvée chez le distributeur |
| 11 | D110 | 1 | 333-2SURD/S530-A3 — 333-2SURD/S530-A3 | EVERLIGHT | C87271 | [Source distributeur](https://www.lcsc.com/product-detail/Light-Emitting-Diodes-LED_Everlight-Elec-333-2SURD-S530-A3_C87271.html) | Référence retrouvée chez le distributeur |
| 12 | D111, D401, D402, D403, D404, D405, D406, D407, D408, D409, D410, D411, D412 | 13 | 333-2SURD/S530-A3 — 333-2SURD/S530-A3 | EVERLIGHT | C87271 | [Source distributeur](https://www.lcsc.com/product-detail/Light-Emitting-Diodes-LED_Everlight-Elec-333-2SURD-S530-A3_C87271.html) | Référence retrouvée chez le distributeur |
| 13 | D113 | 1 | 333-2SURD/S530-A3 — 333-2SURD/S530-A3 | EVERLIGHT | C87271 | [Source distributeur](https://www.lcsc.com/product-detail/Light-Emitting-Diodes-LED_Everlight-Elec-333-2SURD-S530-A3_C87271.html) | Référence retrouvée chez le distributeur |
| 25 | LED_RGB1, LED_RGB2 | 2 | TJ-L5FCMXHTCSLCRGB-A5 — TJ-L5FCMXHTCSLCRGB-A5 | TOGIALED | C2837020 | [Source distributeur](https://www.lcsc.com/fr/product-detail/Light-Emitting-Diodes-LED_TOGIALED-TJ-L5FCMXHTCSLCRGB-A5_C2837020.html) | Référence retrouvée chez le distributeur |
| 26 | MTX401 | 1 | SLD1388DRA1GD — SLD1388DRA1GD | SUNLIGHT | C2913075 | [Source distributeur](https://www.lcsc.com/product-detail/C2913075.html) | Référence retrouvée chez le distributeur |
| 48 | U401 | 1 | SR420561N — SR420561N | ARKLED | C109200 | [Source distributeur](https://www.lcsc.com/es/product-detail/Led-Segment-Display_ARKLED-Wuxi-ARK-Tech-Elec-SR420561N_C109200.html) | Référence retrouvée chez le distributeur |
| 50 | U403 | 1 | MAX7219CNG+ — MAX7219CNG+ | ADI/MAXIM | C29160 | [Constructeur / famille](https://www.analog.com/en/products/max7219.html) ; [Recherche par code](https://www.lcsc.com/search?q=C29160) | Source constructeur identifiée |
| 51 | U405 | 1 | HS1602A-Y — HS1602A-Y | HS | C18198250 | [Source distributeur](https://www.lcsc.com/de/product-detail/C18198250.html) | Référence retrouvée chez le distributeur |

## Contrôles à effectuer avant utilisation

- **BUZ_A1, BUZ_P1** — Type actif/passif, tension nominale, courant et polarité : la même référence est exportée pour les deux.
- **D109, D112, D114** — Confirmer polarité, tension directe, courant admissible et dimensions.
- **D110** — Confirmer polarité, tension directe, courant admissible et dimensions.
- **D111, D401, D402, D403, D404, D405, D406, D407, D408, D409, D410, D411, D412** — Confirmer polarité, tension directe, courant admissible et dimensions.
- **D113** — Confirmer polarité, tension directe, courant admissible et dimensions.
- **LED_RGB1, LED_RGB2** — Confirmer commun et ordre R/V/B sur la pièce réelle.
- **MTX401** — Confirmer corps 32 × 32 mm, entraxe 24 mm, pas 2,54 mm et les 16 broches.
- **U401** — Confirmer cathode/anode commune, repères et brochage du module.
- **U403** — Vérifier résistance ISET et limites de courant ; ne pas appliquer directement une valeur de résistance issue du symbole. (Constructeur ADI/MAXIM ; datasheet MAX7219/MAX7221).
- **U405** — Confirmer dimensions, brochage, contraste et rétroéclairage ; distinguer broches électriques et fixations.

# Caractéristiques du PCB — CDU V3

## Paramètres établis sur les exports

| Paramètre | Valeur / constat |
|---|---|
| CAO | EasyEDA Pro v4.1.126 |
| Contour nominal (axe du trait GKO) | 265 × 210 mm |
| Rayon des angles | 2 mm |
| Surface du rectangle englobant | 556,5 cm² |
| Cuivre | 2 couches, GTL et GBL |
| Masque de soudure | Deux faces |
| Sérigraphie | Deux faces |
| Perçage | Métallisé, unités mm |
| Perçages circulaires | 1 230, dont 101 vias |
| Rainures | 4 commandes G85, outil T17 de Ø 2,50002 mm |
| Outils de perçage | 17 dans le DRL principal |
| Vias | 91 de Ø 0,30 mm et 10 de Ø 0,40 mm |
| Trous circulaires Ø 2,50 mm | 11 ; fonction de fixation non confirmée |
| Bandeau | 4 × 80 positions, pas 2,54 mm |
| Fichier de test | 1 128 couples nom de pastille/nom de réseau distincts |
| Nomenclature | 200 composants, 55 lignes regroupées ; 6 repères de pastilles hors achat |

Le fichier `Drill_PTH_Through_Via.DRL` est un sous-ensemble du DRL principal. Il ne représente pas des trous additionnels. Aucun fichier NPTH indépendant n'est présent dans le ZIP. La distinction entre les trous de montage, les trous électriques et les rainures doit être confirmée avant commande ; ne pas convertir arbitrairement des trous métallisés en non métallisés.

## Paramètres à fixer avec le concepteur et le fabricant

| Paramètre | Statut |
|---|---|
| Substrat et épaisseur du PCB | Non spécifiés dans les sources exploitées |
| Épaisseur de cuivre | Non spécifiée |
| Finition de surface | À sélectionner |
| Couleur de masque et sérigraphie | Rendus bleus/blancs ; spécification de commande à confirmer |
| Tolérances mécaniques et diamètres finis | À obtenir auprès du fabricant |
| Largeur minimale, isolement, anneaux résiduels | À vérifier par DRC/DFM sur la révision retenue |
| Quantité de cartes et panelisation | À définir |
| Courants admissibles et dissipation | À valider par calculs et essais |

Aucune valeur de fabrication non validée n'est imposée dans cette fiche.

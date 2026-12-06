# Guide d'approvisionnement et de qualification

## 1. Préparer la commande

Utiliser l'onglet Groupes du classeur pour les quantités et l'onglet Repères pour les contrôles individuels. Confirmer le stock disponible, la référence exacte, les dimensions, le brochage, la polarité, les caractéristiques électriques et la compatibilité avec l'empreinte. Renseigner le statut après contrôle. Les deux onglets contiennent des vues distinctes : reporter les résultats de qualification dans les deux si nécessaire.

## 2. Points prioritaires

| Repères | Vérification |
|---|---|
| BUZ_A1, BUZ_P1 | L'export donne la même référence ; confirmer séparément buzzer actif et passif. |
| F101–F103 | Le calibre exporté est 3,15 A pour les trois fusibles ; justifier le calibre et la coordination des protections. |
| R101–R438 (repères présents uniquement) | La bibliothèque associe une référence fabricant identique à plusieurs valeurs. Commander d'après les valeurs et les caractéristiques confirmées, pas cette référence seule. |
| R430, RV402, U403 | Vérifier le réseau ISET et le courant LED du MAX7219 avant utilisation. |
| MTX401 | Mesurer le composant disponible : corps annoncé 32 × 32 mm, entraxe rangées de 24 mm, pas 2,54 mm ; confirmer polarité et brochage. |
| XS202 | Vérifier l'entraxe réel de 7,62 mm relevé dans le contrôle malgré le nom d'empreinte LS10.2. |
| SW101, SW102, SW201, SW202, SW401, SW402 | Référence SS12D10G5, empreinte nommée SS12D10G4 : vérifier géométrie et fonctionnement. |
| U101, U102 | Vérifier brochage et dissipation ; montage inférieur. |
| U210 | Vérifier DIP-40, orientation et dégagement inférieur. |
| U401, U405, LED_RGB1, LED_RGB2 | Vérifier les modèles réels, brochages et dimensions. |
| C101–C402 (repères présents uniquement) | Vérifier technologie, tension de service, polarité éventuelle et entraxe. |

## 3. Matériel complémentaire hors BOM PCB

Les fils de liaison, équipements de programmation, alimentations, entretoises, vis, boîtier et outillage sont à inventorier séparément ; leurs quantités et références ne sont pas établies par la nomenclature EasyEDA. Ne pas les confondre avec les 200 composants implantés.

## 4. Réception

Comparer les composants reçus à la fiche technique du fabricant et aux empreintes, contrôler la quantité et consigner toute substitution proposée avant montage. La présence d'une référence LCSC dans la BOM ne garantit ni la disponibilité ni la conformité du composant. La validation électrique, thermique et fonctionnelle est distincte de la qualification d'approvisionnement.

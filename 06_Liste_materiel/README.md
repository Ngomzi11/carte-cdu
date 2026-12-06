# CDU V3 — Liste du matériel

Auteur : Babacar NGOM — ESP Dakar. Référence : export EasyEDA du 6 décembre 2026.

| Fichier | Usage |
|---|---|
| [BOM_CDU_V3.xlsx](BOM_CDU_V3.xlsx) | Nomenclature filtrable, synthèse, détail par repère et qualification |
| [BOM_CDU_V3.csv](BOM_CDU_V3.csv) | 55 lignes regroupées, séparateur point-virgule |
| [BOM_par_repere.csv](BOM_par_repere.csv) | 200 composants individuels |
| [BOM_CDU_V3.pdf](BOM_CDU_V3.pdf) | Consultation et impression |
| [Guide_approvisionnement.md](Guide_approvisionnement.md) | Contrôles à effectuer avant commande |

## Périmètre

200 composants : 79 dessus et 121 dessous. Le contrôle physique recense 206 repères, dont six pastilles individuelles PAD1 à PAD6 exclues de la nomenclature d'achat. Les 1 122 pastilles des composants et ces six pastilles donnent 1 128 pastilles au total. Les étendues X et Y sont les distances entre centres extrêmes des pastilles, pas les dimensions du corps.

## Sources

- `PCB_PCB1_2026-12-06.pdf`, pages 3 à 6 : quantité, valeur et références de bibliothèque.
- `Controle_PCB_CDU_2026-12-06.html`, tableau Empreintes : face, géométrie et nombre de pastilles.

Les champs constructeur et fournisseur reproduisent les données de bibliothèque, avec normalisation des libellés mal encodés. Ils ne constituent pas une qualification fournisseur. Les cellules vides signalent une donnée absente ou non exploitable. Aucun remplacement n'a été validé. Les valeurs de conception sont conservées ; vérifier les références contradictoires avant achat.

[Retour au dépôt](../README.md)

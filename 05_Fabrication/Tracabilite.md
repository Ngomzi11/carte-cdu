# Traçabilité des exports

| Fichier source | Copie dans le dépôt | Taille (octets) | SHA-256 |
|---|---|---:|---|
| `Gerber_PCB1_2026-12-06.zip` | `PCB/Gerber_CDU_V3.zip` | 4552634 | `0437310579ff6c7471c137710db92234b7e3116e51670a19259f264dfe7e55e7` |
| `Netlist_PCB1_2026-12-06.tel` | `PCB/Netlist_CDU_V3.tel` | 19935 | `f717a6ba6d689e6d1fd02e0ee5f6912c79f29a2dbca4d66a910590c2bd83bbe8` |
| `3D_PCB1_2026-12-06.step` | `Modeles_3D/CDU_V3.step` | 81236946 | `bcdb28b1c844048145da9520d8218351ddc69920f699b312e4b46aa1baf46d9e` |

Les deux fichiers TEL d'origine ont le même SHA-256. Seul un exemplaire est conservé. La vérification CRC du ZIP Gerber n'a signalé aucune erreur ; elle vérifie l'intégrité de l'archive, pas la conformité électrique. Le STEP a été contrôlé par identité de copie et lecture de son en-tête, pas par simulation mécanique.

## Comparaison avec le contrôle HTML du 6 décembre, 02:13

Le test Gerber de 14:03 contient 2256 entrées brutes de pastilles et 212 entrées de composants, avec répétitions. Après déduplication, les 1128 couples (nom de pastille, nom de réseau) coïncident exactement avec le tableau des pastilles physiques du HTML : aucune différence d'ensemble. Le JSON contient 408 libellés distincts de réseau ; le rapport antérieur annonce 405 réseaux contrôlés. La convention de comptage de cet écart n'a pas été établie ici ; ne pas présenter ces deux valeurs comme identiques. La comparaison n'atteste pas une nouvelle vérification de la géométrie du cuivre ni une correction de la sérigraphie.

Sources : `Controle_PCB_CDU_2026-12-06.html`, archive Gerber fournie, netlist TEL, STEP et nomenclature V3. Les exports natifs et le schéma V3 manquent. Les observations anciennes restent ouvertes jusqu'à vérification spécifique.

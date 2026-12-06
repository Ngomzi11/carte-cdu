# État des documents et limites

## Sources

- `PCB_PCB1_2026-12-06.pdf` : export EasyEDA, 9 pages (reproduit intégralement).
- `Gerber_PCB1_2026-12-06.zip` : GKO et DRL, export du 06/12/2026 à 14:03 ; FlyingProbeTesting.json.
- `Controle_PCB_CDU_2026-12-06.html` : contrôle de l’export à 02:13. La comparaison des noms de pastilles et des noms de réseaux avec le fichier de test récent ne révèle aucune différence. Les doublons Top/Bottom et les pastilles de même nom ne constituent pas des réseaux distincts. Cette comparaison n’est pas une nouvelle vérification géométrique du cuivre.
- Ancien rapport et anciens schémas : historique uniquement ; ne pas utiliser pour le câblage V3.

## Documents à compléter

| Document | Action nécessaire |
|---|---|
| Schéma électrique V3 | Exporter le schéma actuel depuis EasyEDA (PDF et source native). Aucun schéma électrique V3 complet n’a été fourni. Ne pas substituer le synoptique ou le schéma historique. |
| Plan mécanique du boîtier | Fournir les sources CAO du boîtier, les cotes et les tolérances, puis vérifier les hauteurs et jeux sur la carte assemblée. Le STEP du PCB n’est pas un plan du boîtier. |
| Plan de sérigraphie définitif | Confirmer les corrections relevées dans le contrôle de 02:13 sur la révision récente. Les agrandissements reproduisent le PDF fourni sans modification. |
| Plans cuivre séparés / perçages cotés de fabrication | Utiliser les couches GTL/GBL et les fichiers DRL du Gerber récent ; les vues composites PDF ne sont pas des fichiers CAM. |

## Points de vigilance

- Les plans sont documentaires, non une autorisation de fabriquer : DRC, tolérances, compatibilité des composants réels et contrôles physiques nécessaires.
- Ne pas assimiler les 11 trous PTH de 2,50 mm à 11 fixations mécaniques confirmées. Les quatre rainures de 2,50002 mm (outil T17) ne figurent pas dans le tableau des trous circulaires.
- Les codes imprimés et leur fonction électrique sont à distinguer en cas d'écart ; vérifier notamment J503-5 (CHDI/LC03), MTX401 et U403-19. La mise à jour de la sérigraphie n’a pas été affirmée sans contrôle spécifique.
- Le synoptique n’établit aucune liaison automatique entre blocs ; le bandeau permet de réaliser les interconnexions à la demande.

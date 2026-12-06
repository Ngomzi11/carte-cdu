# Instructions de fabrication — CDU V3

## 1. Figer la révision

Confirmer la révision finale dans EasyEDA. Exporter à nouveau, depuis le même projet figé, le schéma électrique PDF, les fichiers natifs, le Gerber, la netlist, la BOM et le STEP si une correction a été apportée. Conserver les archives et leurs horodatages. Vérifier les références et empreintes des pièces réellement disponibles.

## 2. Contrôles CAO et CAM

- Exécuter l'ERC sur le schéma et le DRC sur le PCB. Documenter toute exception justifiée et corriger les erreurs bloquantes.
- Ouvrir le ZIP Gerber dans un visualiseur CAM indépendant. Vérifier le contour, l'alignement des couches, le cuivre, les masques, la sérigraphie, les perçages, les rainures et la polarité des composants.
- Contrôler les zones d'alimentation, la continuité des réseaux, les isolements, les largeurs de piste, le cuivre résiduel des pastilles, les distances au bord et les trous métallisés. Les dimensions de 265 × 210 mm sont celles du contour nominal.
- Vérifier que les deux fichiers DRL sont interprétés correctement : le fichier via est redondant avec le DRL principal. Confirmer l'import avec le fabricant plutôt que supprimer un fichier à l'aveugle.
- Confirmer les corrections de sérigraphie et les limites des tensions. Les anciens plans ne constituent pas la référence de câblage V3.

## 3. Commande du PCB nu

Transmettre `PCB/Gerber_CDU_V3.zip` au fabricant. Vérifier l'aperçu des deux faces et les dimensions détectées. Renseigner les paramètres de fabrication approuvés (substrat, épaisseur, cuivre, finition, couleur, tolérances, quantité). Demander une revue DFM, la confirmation des perçages finis et des rainures métallisés, et le test électrique des réseaux si disponible. Obtenir l'accord du concepteur sur les résultats avant de lancer la fabrication. Le JSON de test est un fichier d'échange ; vérifier que le fabricant l'accepte ou demander son format requis.

La notice `How-to-order-PCB.txt` incluse dans l'archive renvoie vers la documentation de commande EasyEDA. Aucune commande ni aucun prix n'a été établi ici.

## 4. Réception du PCB nu

Comparer les dimensions, le contour, les perçages, les masques et les inscriptions aux plans approuvés. Inspecter visuellement les deux faces, les vias et les soudures prévues ; repérer défauts de fabrication, ponts, coupures, défauts de métallisation ou de masque. Réaliser les tests de continuité et d'isolement hors tension sur les réseaux critiques, puis consigner les résultats.

## 5. Assemblage

Utiliser la BOM V3 et les plans d'implantation des deux faces. Vérifier les entraxes, les dimensions et la polarité avant soudure. Les pièces basses, les supports et les composants les plus hauts peuvent être montés par étapes selon l'accès mécanique ; définir l'ordre réel de montage après examen des composants des deux faces. Contrôler les dégagements inférieurs, notamment au niveau du PIC et des régulateurs. Ne pas bloquer l'accès aux points de connexion, au QR code et aux commutateurs avec le boîtier. Inspecter chaque joint de soudure et nettoyer les résidus suivant les recommandations du flux utilisé.

## 6. Mise en service

Ne pas alimenter la carte tant que les contrôles d'assemblage et de polarité ne sont pas terminés. Vérifier hors tension l'absence de court-circuit sur les alimentations. Utiliser une alimentation de laboratoire limitée en courant et un seul mode d'alimentation à la fois pour les premiers essais, selon le schéma approuvé. Vérifier chaque rail avant d'installer ou de solliciter les circuits sensibles. Ne jamais injecter ±12 V sur une entrée logique ou de conversion basse tension. Vérifier les tensions et l'orientation du connecteur de programmation avant de brancher un programmateur ; ne pas supposer que J203 et le PIC sont directement raccordés. Tester progressivement les fonctions analogiques, numériques, affichages et commande moteur. Consigner les résultats dans le dossier de vérification et maintenance.

La procédure détaillée de mise en service sera complétée avec les schémas électriques V3 et les résultats expérimentaux.

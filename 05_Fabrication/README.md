# Fabrication — CDU V3

Carte didactique universelle — École Supérieure Polytechnique de Dakar, Département de Génie électrique. Auteur de la documentation : Babacar Ngom.

**Référence de travail : export EasyEDA Pro v4.1.126 du 6 décembre 2026, 14:03:25 (Gerber), 14:03:30 (perçages).** Le modèle STEP porte l'horodatage 14:02:36. Le dossier rassemble les fichiers transmis sans modification de leurs données. Il ne constitue pas une autorisation de lancement en production.

| Ressource | Destination |
|---|---|
| [Gerber original](PCB/Gerber_CDU_V3.zip) | Fabrication du PCB nu |
| [Netlist TEL](PCB/Netlist_CDU_V3.tel) | Échanges CAO et comparaison des réseaux |
| [Inventaire des couches](PCB/Inventaire_Gerber.csv) | Identification des fichiers et empreintes SHA-256 |
| [Table de perçages](PCB/Table_percages.csv) | Quantités par outil et distinction vias/rainures |
| [Modèle STEP](Modeles_3D/CDU_V3.step) | Intégration mécanique, modèle volumineux |
| [Caractéristiques du PCB](Caracteristiques_PCB.md) | Paramètres établis et paramètres à confirmer |
| [Instructions](Instructions_fabrication.md) | Préparation, commande, assemblage et réception |
| [Checklist avant lancement](Checklist_fabrication.md) | Validation et points bloquants |
| [Traçabilité](Tracabilite.md) | Origine, comparaison et limites |
| [Sources EasyEDA](Sources_EasyEDA/README.md) | Exports natifs à fournir |
| [Boîtier](Boitier/README.md) | Sources mécaniques à fournir |

Les plans documentaires, la BOM, l'annuaire, les visuels et les contrôles sont respectivement dans les dossiers frères `04_Schemas_et_plans`, `06_Liste_materiel`, `01_Annuaire`, `10_Visuels` et `09_Verification_et_maintenance`.

Pour une commande, transmettre l'archive Gerber, pas le dossier complet. Conserver cette archive intacte. Pour GitHub, le STEP peut être distribué comme fichier de release ou géré par Git LFS si sa taille gêne le dépôt ; adapter le lien ci-dessus si ce choix est retenu.

# Vérification et maintenance — CDU V3

Auteur : Babacar Ngom — ESP Dakar, Département de Génie électrique. Référence documentaire : 6 décembre 2026.

Ce dossier sépare le contrôle numérique de la qualification physique. Les formulaires PDF sont destinés à être imprimés et renseignés au laboratoire ; aucun résultat expérimental n’a été inventé.

## Documents

| Fichier | Usage |
|---|---|
| [Rapport de vérification](Rapport_verification_PCB.pdf) | Synthèse des contrôles et limites |
| [Contrôle original HTML](Controle_PCB_CDU_2026-12-06.html) | Preuve du contrôle de 02:13 ; télécharger et ouvrir localement dans un navigateur pour les tableaux interactifs |
| [Checklist réception](Checklist_reception.pdf) | PCB nu, composants et assemblage |
| [Mise en service](Protocole_mise_en_service.pdf) | Trois phases, hors tension puis alimentations autorisées |
| [Tests fonctionnels](Tests_fonctionnels.pdf) | Fiches T01–T04 par bloc |
| [Dépannage](Guide_depannage.pdf) | Diagnostic et restrictions |
| [Maintenance](Fiche_maintenance.pdf) | Entretien et fiche d’intervention |
| [Anomalies connues](Anomalies_connues.md) | Registre des écarts et blocages |
| [Historique](CHANGELOG.md) | Traçabilité des révisions et corrections documentaires |

## Ordre des opérations

1. Vérifier la révision finale et obtenir l’autorisation de fabrication selon [la checklist](../05_Fabrication/Checklist_fabrication.md).
2. Réceptionner le PCB nu et les composants, vérifier l’assemblage.
3. Lever les blocages avant mise sous tension et faire approuver les limites d’essai.
4. Exécuter les phases M01 à M03 puis uniquement les tests fonctionnels autorisés.
5. Archiver les fiches renseignées, relevés et décisions. Toute réparation impose une requalification des blocs concernés.

Les résultats de contrôle de 02:13 ne sont pas transférables automatiquement au dernier routage de 14:03. Voir [traçabilité](../05_Fabrication/Tracabilite.md). Les fichiers antérieurs ne sont pas modifiés par ce dossier.

## Signalement

Créer une issue sur [le dépôt](https://github.com/Ngomzi11/carte-cdu/issues) avec révision, repère, symptôme, conditions d’essai et mesures ; ne pas publier de données personnelles inutiles.

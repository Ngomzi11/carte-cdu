
# Carte didactique universelle — CDU V3

**École Supérieure Polytechnique de Dakar · Département de Génie électrique**

Documentation de la carte pédagogique destinée aux travaux pratiques de câblage, de commande et de mesure sur circuits analogiques et numériques.

![Vue générale de la CDU V3 — rendu EasyEDA](10_Visuels/Carte_3D/Vue_isometrique.webp)

**Révision de référence :** exports EasyEDA du 6 décembre 2026. Conception V3 : Babacar NGOM. Encadrement indiqué sur le PCB : Mamadou Lamine NDIAYE. Le projet historique est attribué à Doudou NDIAYE et Babacar NGOM, sous le même encadrement.

> **Statut : conception documentée, qualification matérielle en cours.** La présence de fichiers Gerber et de programmes ne signifie pas que la carte peut être fabriquée, alimentée ou utilisée sans validation. Voir les [anomalies connues](09_Verification_et_maintenance/Anomalies_connues.md) et le [protocole de mise en service](09_Verification_et_maintenance/Protocole_mise_en_service.pdf).

## Vous venez de scanner le QR code ?

Pour retrouver un signal, utilisez la recherche du navigateur (Ctrl+F) dans l’[annuaire complet des codes](01_Annuaire/Annuaire_complet.md). Vous pouvez aussi chercher [par connecteur](01_Annuaire/Annuaire_par_connecteur.md) ou [par composant](01_Annuaire/Annuaire_par_composant.md).

| Vous souhaitez… | Accès direct |
|---|---|
| Découvrir la carte | [Guide utilisateur](02_Guide_utilisateur/Guide_utilisateur_CDU_V3.pdf) |
| Préparer une manipulation | [Démarrage rapide](02_Guide_utilisateur/Demarrage_rapide.pdf) |
| Comprendre les annotations | [Convention d’annotation](01_Annuaire/Convention_annotation.md) |
| Retrouver les plans | [Plan d’annotation](04_Schemas_et_plans/Plan_annotation.pdf) · [Plan de routage](04_Schemas_et_plans/Plan_routage_PCB.pdf) |
| Préparer un TP | [Liste des TP](08_Exemples_et_TP/Travaux_pratiques/README.md) |
| Programmer un PIC | [Guide PIC16F77](02_Guide_utilisateur/Guide_programmation_PIC16F77.pdf) |
| Signaler une erreur | [Issues du dépôt](https://github.com/Ngomzi11/carte-cdu/issues) |

## Fonctionnalités

La carte regroupe des organes indépendants dont les signaux accessibles peuvent être interconnectés pour construire des montages pédagogiques. La compatibilité électrique et les configurations doivent être vérifiées pour chaque manipulation.

| Famille | Organes |
|---|---|
| Contrôle | PIC16F77, connecteur J203 et interfaces d’extension |
| Acquisition | PCF8591 (CAN/CNA), MCP3008 (CAN), potentiomètres |
| Analogique | Deux LM358, deux NE555 |
| Logique | 74HC595, 74HC165, trois 74HC245, 74HC138 |
| Entrées | Quatre boutons poussoirs, deux DIP-switches, interface clavier |
| Sorties | Douze LED, deux LED RGB, deux buzzers, LCD 1602, afficheur 7 segments à quatre digits, matrice 8 × 8 |
| Actionneurs | L293D, borniers moteur |
| Interconnexion | Quatre connecteurs de 80 positions, supports DIP-8 et DIP-20, connecteurs auxiliaires |

**PCB :** 265 × 210 mm, deux couches de cuivre, composants sur les deux faces. Nomenclature : 200 composants, 55 lignes groupées. Bandeau : 320 positions. Les 1 128 pastilles physiques documentées comprennent six pastilles hors nomenclature d’achat.

## Lire un code

La convention générale utilise quatre caractères : le premier désigne le rôle, le deuxième l’organe, les deux derniers identifient le signal. Certains marquages locaux et cas particuliers échappent à cette règle.

| Code | Fonction | Position |
|---|---|---|
| AU1P | Entrée non-inverseuse de l’amplificateur 1 (LM358) | J504-67 — *Compte ses lettres… fais-les reculer.* |
| LC01 | Lecture du bouton poussoir 1 | J502-32 |
| CHDI | Donnée série du 74HC595 | J503-4 |
| CMCK | Horloge du MAX7219 | J504-26 |

Toujours contrôler la position physique et le réseau : un même code peut apparaître à plusieurs positions et un marquage erroné est possible. Une liaison fonctionnelle via une résistance ou un buffer n’est pas une liaison cuivre directe.

## Organisation du dépôt

| Dossier | Contenu |
|---|---|
| [01 — Annuaire](01_Annuaire/README.md) | Codes, connecteurs et accès par composant |
| [02 — Guide utilisateur](02_Guide_utilisateur/README.md) | Prise en main, alimentation, PIC et précautions |
| [03 — Rapport de conception](03_Rapport_conception/README.md) | Étude technique en Word et PDF |
| [04 — Schémas et plans](04_Schemas_et_plans/README.md) | Synoptique, implantation, routage, annotations, perçage et dimensions |
| [05 — Fabrication](05_Fabrication/README.md) | Gerber, netlist, STEP, caractéristiques et checklist |
| [06 — Liste du matériel](06_Liste_materiel/README.md) | BOM Excel, CSV et PDF |
| [07 — Datasheets](07_Datasheets/README.md) | Index des documents techniques et qualification des références |
| [08 — Exemples et TP](08_Exemples_et_TP/README.md) | 24 fichiers de code, 15 fiches pédagogiques proposées |
| [09 — Vérification et maintenance](09_Verification_et_maintenance/README.md) | Contrôles, réception, essais, dépannage, anomalies et historique |
| [10 — Visuels](10_Visuels/README.md) | Rendus CAO, routage et boîtier |
| [11 — Archives](11_Archives/README.md) | Documents historiques, non applicables au câblage V3 |

## Restrictions avant utilisation

- Ne pas alimenter une carte équipée du MAX7219 avant qualification du réseau ISET (R430 et RV402). Le mode direct de la matrice reste suspendu tant que la contention entre sorties n’est pas écartée.
- Faire valider la coordination des protections, les limites électriques et les configurations d’alimentation. Ne pas appliquer ±12 V aux circuits logiques ou aux entrées ADC.
- J203 n’est pas directement relié à toutes les broches cibles du PIC16F77 ; valider le raccordement ICSP. Ce PIC ne prend pas en charge LVP : laisser J203-6 inutilisée pour sa programmation.
- Ne pas connecter un ordinateur aux prises USB CDU avant qualification de l’interface. Vérifier les niveaux logiques et les courants de tous les contrôleurs externes.
- Couper les alimentations avant câblage. Ne jamais relier deux sorties actives.

## État de la validation

Le [contrôle HTML original](09_Verification_et_maintenance/Controle_PCB_CDU_2026-12-06.html) de 02 h 13 ne signale aucune coupure ou réunion de réseaux distincts à sa résolution d’analyse (0,025 mm), sur les 405 réseaux annoncés. Le Gerber de 14 h 03 présente les mêmes 1 128 couples pastille/réseau ; 408 libellés distincts sont recensés dans son fichier de test, écart de comptage à expliquer. Cette concordance n’est pas une nouvelle validation géométrique du cuivre.

Restent notamment à obtenir : schéma et sources natifs EasyEDA V3, sources du boîtier, DRC final, qualification des pièces et protections, vérification des corrections de sérigraphie, essais électriques, thermiques et mécaniques sur carte assemblée. Les programmes de TP n’ont pas été compilés ni validés expérimentalement. Les fiches techniques sont indexées ; certaines références exactes restent à qualifier. Les [fiches de réception et de test](09_Verification_et_maintenance/README.md) sont prévues pour consigner les résultats réels.

## Contribuer

Signaler les erreurs ou suggestions dans [GitHub Issues](https://github.com/Ngomzi11/carte-cdu/issues), en indiquant la révision, le repère ou code, le document concerné et une description reproductible. Pour proposer une modification électrique, joindre le schéma, les justifications et les vérifications correspondantes. Ne pas publier de résultats non mesurés comme des résultats expérimentaux.

Les documents historiques conservent leurs auteurs et leur dénomination d’origine. La licence de diffusion du projet et les autorisations de publication des archives doivent être confirmées avant diffusion publique ; aucune licence n’est attribuée par défaut dans ce dépôt.

[Historique des révisions](09_Verification_et_maintenance/CHANGELOG.md) · [Registre des anomalies](09_Verification_et_maintenance/Anomalies_connues.md)





> *Un trésor se cache peut-être ici… À vous de le trouver.*

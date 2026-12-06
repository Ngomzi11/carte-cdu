# 08 — Exemples et travaux pratiques — CDU V3

Babacar Ngom · École Supérieure Polytechnique de Dakar · Génie électrique

Documentation pédagogique pour la révision EasyEDA exportée le 6 décembre 2026. Les 15 TP sont des propositions de travail, pas des expériences validées.

| Ressource | Contenu |
|---|---|
| [Travaux pratiques](Travaux_pratiques/README.md) | 15 fiches : objectifs, câblage, manipulations, résultats attendus, relevés |
| [Arduino](Arduino/README.md) | 18 sketches autonomes Uno |
| [STM32](STM32/README.md) | 2 modules HAL, projet CubeMX à créer |
| [PIC16F77](PIC16F77/README.md) | 2 programmes XC8, projet MPLAB à créer |
| [ESP32](ESP32/README.md) | 2 sketches Arduino core |
| [Historique d’adaptation](Historique_adaptation.md) | Correspondance des 14 anciens exemples |
| [Contrôle documentaire](Controle_documentaire.md) | Vérifications, limites et conditions |

![Rendu V3](../10_Visuels/Carte_3D/Vue_isometrique.webp)

## Conditions impératives

Consulter [guide utilisateur](../02_Guide_utilisateur/README.md), [annuaire](../01_Annuaire/README.md), [anomalies](../09_Verification_et_maintenance/Anomalies_connues.md). Aucune alimentation avant autorisation de mise en service, en particulier ISET MAX7219 si U403 monté. Mode direct de la matrice suspendu ; USB CDU non qualifié ; ICSP à raccorder selon procédure (sans LVP). Adapter les niveaux et vérifier les courants. Les TP peuvent être étudiés hors tension et les programmes examinés sur un MCU séparé.

Sources : contrôle HTML V3, annuaire CSV, guide utilisateur et rapport historique. Les exemples et durées sont des choix pédagogiques proposés ; aucun firmware compilé ni résultat expérimental n’est fourni.

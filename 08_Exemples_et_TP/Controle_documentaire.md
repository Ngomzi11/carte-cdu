# Contrôle documentaire

- 15 TP, 24 sources de code : 18 Arduino, 2 STM32 HAL, 2 PIC XC8, 2 ESP32 Arduino.
- 121 lignes de câblage résolues dans l’annuaire V3 (ou connecteurs auxiliaires J106/J201/J202). Les doublons de code sont conservés si pertinents ; CHDI renvoie uniquement à J503-4 (et non J503-5).
- Données sources : `Annuaire.csv`, `Controle_PCB_CDU_2026-12-06.html` et guides V3. L’ancien rapport sert uniquement à retracer les exemples.
- Révision, tension logique mesurée et autorisations à consigner avant essais. Les montages, durées et calculs sont proposés ; les cases de mesure restent vierges.
- Pas de compilation native ni de test matériel dans cet environnement. Vérifier la configuration CubeMX/MPLAB, les bibliothèques, les niveaux électriques, les courants, les empreintes et les limites des pièces avant utilisation.
- Restrictions A01 à A06 du registre de maintenance conservées. Ne pas utiliser le mode direct de la matrice, le LVP PIC16F77 ni les ports USB CDU comme UART.

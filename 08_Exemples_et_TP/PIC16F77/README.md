# PIC16F77 — exemples XC8

Deux sources indépendantes pour MPLAB X, projet cible PIC16F77. Choisir les bits de configuration selon le matériel qualifié (oscillateur externe 4 MHz pour les exemples, mode XT si compatible, watchdog désactivé pour ces exemples). Le PIC ne dispose pas de LVP : ne pas utiliser J203-6. Les signaux J203 sont séparés des broches cibles ; appliquer exclusivement le [guide de programmation](../../02_Guide_utilisateur/Guide_programmation_PIC16F77.pdf), après visa. Ne pas supposer que l’oscillateur, le reset ou l’ICSP sont automatiquement câblés.

GPIO : XF33 (J503-18, RB0) → CL00 (J501-6) ; LC01 (J502-32) → XF34 (J503-17, RB1). Vérifier courant et tension. UART : XF25 (J503-42) TX → RX adaptateur TTL ; XF26 (J503-23) RX ← TX adaptateur TTL ; masse commune. À Fosc=4 MHz, BRGH=1, SPBRG=25 : baud théorique 9615,38 (+0,16 %). Pas de liaison USB directe via J104/J105.

Sources non compilées avec XC8, non testées ; fournir le projet MPLAB et le fichier HEX seulement après compilation et validation. Voir [TP14](../Travaux_pratiques/TP14_UART/README.md).

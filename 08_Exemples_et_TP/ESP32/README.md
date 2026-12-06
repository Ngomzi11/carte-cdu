# ESP32 — exemples Arduino core

Cible proposée ESP32 classique (pas ESP32-C3/S3 sans adaptation des broches). GPIO 25 → CL00 (J501-6), LC01 (J502-32) → GPIO 26, avec interfaces de niveaux adaptées. I2C : GPIO21 SDA → IVDA (J504-80), GPIO22 SCL → CVCL (J504-78) par traducteur bidirectionnel open-drain. Masse commune, alimentation séparée approuvée. Les GPIO ESP32 ne doivent pas recevoir 5 V. Vérifier les variantes et les broches disponibles sur la carte utilisée. Voir [TP01](../Travaux_pratiques/TP01_GPIO/README.md) et [TP03](../Travaux_pratiques/TP03_I2C/README.md).

Exemples non compilés sur le core ESP32 dans cet environnement, non validés au laboratoire. Voir [précautions](../../02_Guide_utilisateur/Precautions_utilisation.md).

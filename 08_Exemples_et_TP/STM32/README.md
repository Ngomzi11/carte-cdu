# STM32 — exemples HAL

Cible proposée STM32F401, projet CubeIDE à créer par l’étudiant. Les fichiers sont des modules C à ajouter au projet, non des projets CubeIDE autonomes. Configurer horloge, GPIO et I2C dans CubeMX. Les broches dépendent du modèle de carte : vérifier le pinout réel. Adapter les niveaux 3,3 V/5 V dans les deux sens selon les fiches exactes ; aucun raccordement direct présumé.

## GPIO

PA5 sortie push-pull initialement basse → adaptation → CL00 (J501-6) ; LC01 (J502-32) → adaptation → PA6 entrée. Masse commune après validation. Appeler `CDU_GPIO_Task()` dans la boucle principale après initialisation. Voir [TP01](../Travaux_pratiques/TP01_GPIO/README.md).

## I²C

I2C1 proposé PB8/SCL et PB9/SDA (AF4, vérifier la carte) → convertisseur bidirectionnel open-drain compatible → CVCL (J504-78) et IVDA (J504-80). Les pull-up côté CDU vont au rail logique ; ne pas les relier directement aux GPIO 3,3 V non qualifiés. Appeler `CDU_PCF8591_Read(0)` après initialisation, exploiter la valeur ou l’erreur. Voir [TP03](../Travaux_pratiques/TP03_I2C/README.md).

Statut : sources non compilées dans CubeIDE, non testées sur carte. Restrictions générales : [précautions](../../02_Guide_utilisateur/Precautions_utilisation.md).

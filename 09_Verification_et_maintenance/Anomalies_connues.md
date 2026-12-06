# Anomalies connues et actions ouvertes — CDU V3

Référence : contrôle HTML du 06/12/2026 à 02:13, export Gerber de 14:03 et études V3. Les priorités P0/P1/P2 sont proposées pour le suivi : P0 = blocage de l’opération concernée ; P1 = qualification requise ; P2 = correction documentaire ou lisibilité. Les lignes restent ouvertes sauf mention de clôture documentaire explicite.

| ID | Priorité | Repère / sujet | Constat | Action / critère de clôture |
|---|---|---|---|---|
| A01 | P0 | U403, R430, RV402 | 220 Ω + potentiomètre 100 kΩ ; minimum nominal 220 Ω inférieur aux 9,53 kΩ de la fiche MAX7219 | Qualifier le réseau et courant LED sur toute la course ; modification éventuelle approuvée avant alimentation avec U403 |
| A02 | P0 | U403, U402, U404 | MAX7219 non haute impédance en shutdown ; risque de contention en mode direct | Preuve de séparation / non-contention et limites de courant validées avant mode direct |
| A03 | P0 | Alimentation / F101–F103 | Trois fusibles de 3,15 A dans la BOM ; coordination et dissipation non justifiées | Calcul et limites approuvés, essais encadrés avant mise sous tension |
| A04 | P0 | J203 / U210 | Réseaux ICSP distincts des broches cibles ; pas de LVP pour PIC16F77 | Raccordements approuvés, programmer et vérifier ; ne pas raccorder J203-6 pour LVP |
| A05 | P0 | USB J104/J105 | VBUS et interface non qualifiés | Vérifier alimentation, sens et protocole avant connexion à un ordinateur |
| A06 | P0 | DRC et dernier cuivre | Contrôle 02:13, correspondance de réseaux 14:03 sans nouvelle analyse géométrique | DRC/ERC et contrôle de la révision finale, DFM fabricant |
| A07 | P1 | J503-5 | CHDI imprimé dans l’export 02:13, réseau IN_BTN3 = LC03 | Vérifier le marquage final ; utiliser J502-76 en cas d’ambiguïté |
| A08 | P1 | MTX401 | 16 inscriptions locales incohérentes dans le contrôle 02:13 | Vérifier marquages et distinguer entrées buffers et réseaux LED |
| A09 | P1 | U403-19 | LIQN imprimé au lieu de VCC | Vérifier correction ; LIQN correspond à U209-7 |
| A10 | P1 | RV401 / DCON | AA0P/AA1P/AA2P au lieu de VCC/VO/GND | Vérifier correction des trois repères |
| A11 | P1 | J102, P5/P6 | Limite VIN 5 V et limites des potentiomètres pas explicites dans export contrôlé | Confirmer repères finaux et informer utilisateurs des tensions |
| A12 | P2 | LED_RGB1/D412, U202–U204, U210, R430 | Chevauchements, textes et tailles signalés au dos | Vérifier lisibilité finale |
| A13 | P2 | Cartouche | Date imprimée 26/12/2026 sur l’export du 06/12 | Confirmer date voulue |
| A14 | P1 | MTX401, XS202, commutateurs | Compatibilité avec pièces physiques non établie | Mesures et comparaison des empreintes avec stock réel |
| A15 | P1 | BOM | Références résistances, buzzers actif/passif et autres pièces à qualifier | Références exactes et substitutions approuvées |
| A16 | P2 | Comptage réseaux | 405 réseaux contrôlés à 02:13, 408 libellés distincts dans le test 14:03 ; 1128 couples identiques | Documenter convention de comptage et écart |
| A17 | P1 | Boîtier / composants inférieurs | Jeux, fixation, isolation et ventilation non validés | Contrôle mécanique sur assemblage réel |
| A18 | P1 | Annuaire et datasheets | XF36 libellé RB3/PGM et CFLV/PIC_LVP : erreur de fonction LVP | Correction documentaire effectuée dans le dépôt regroupé (annuaire et index datasheets) ; noms CAO conservés. A04 reste ouvert. |

## Clôture d’une anomalie

Consigner l’ID, la révision, la décision, la preuve (rapport DRC, photographie, mesure, calcul ou export), le responsable et la date. Ne pas déclarer une anomalie corrigée sur la seule base d’une proposition.

Sources complémentaires : [précautions](../02_Guide_utilisateur/Precautions_utilisation.md), [qualification BOM](../06_Liste_materiel/Guide_approvisionnement.md), [rapport de conception](../03_Rapport_conception/Rapport_conception_CDU_V3.pdf). Les références aux fiches constructeurs sont celles utilisées par les documents de conception, notamment Microchip DS80099G et MAX7219/MAX7221.

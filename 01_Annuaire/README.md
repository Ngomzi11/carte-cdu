# Annuaire de câblage — CDU V3

Carte didactique universelle (CDU) — V3 · ESP Dakar

Référence : contrôle PCB du 06/12/2026 à 02:13. État : documentation de l’export, non validée sur carte assemblée.

L’annuaire permet de passer d’un code imprimé à une position de connecteur et à sa fonction, ou d’une broche de composant à ses points d’accès. Il ne constitue pas une autorisation de mise sous tension.

## Choisir le mode de recherche

| Document | Utilisation |
|---|---|
| [Annuaire complet](Annuaire_complet.md) | Recherche par code et famille fonctionnelle (320 positions). |
| [Par connecteur](Annuaire_par_connecteur.md) | Recherche par numéro physique, J501–J504 et connecteurs auxiliaires. |
| [Par composant](Annuaire_par_composant.md) | 1 128 pastilles physiques, accès directs et via une résistance. |
| [Convention d’annotation](Convention_annotation.md) | Signification et limites des codes. |
| [CSV](Annuaire.csv) | Données du bandeau : 320 lignes, UTF-8, séparateur point-virgule. |

## Utilisation en TP

1. Identifier l’organe à utiliser et son signal dans l’annuaire.
2. Repérer le connecteur et la broche sur la carte ; contrôler l’orientation et la numérotation à partir du plan de la révision correspondante.
3. Vérifier le sens du signal, la tension, le courant et la masse de référence. Couper les alimentations avant le câblage.
4. Distinguer une liaison directe d’un accès via résistance ou circuit actif ; ne pas relier deux sorties actives.

Exemple : `AU1P` → `J504_67` → `U203_3`, entrée non inverseuse du premier amplificateur LM358.

## Limites et avertissements

- J503_5 est imprimée CHDI dans l’export contrôlé mais correspond à LC03 (bouton 3). CHDI est correct sur J503_4. LC03 est aussi accessible sur J502_76.
- J503_54 est isolée : aucun usage électrique.
- Les boutons sont actifs au niveau haut selon le contrôle actuel, contrairement au rapport historique.
- J203 et les broches correspondantes du PIC U210 sont sur des réseaux distincts : la programmation n’est pas assurée par une connexion interne directe. Vérifier les liaisons nécessaires avant de connecter le programmateur. Ne jamais appliquer VPP au rail logique.
- Les codes proches de la matrice, du contraste LCD et du MAX7219 comportent des anomalies dans l’export contrôlé ; voir la convention.
- Ne pas injecter ±12 V dans une entrée logique ou ADC. Une résistance série n’est pas une garantie de protection. Ne pas alimenter la carte par un port USB d’un ordinateur sans procédure validée.

## Traçabilité

Source principale : `Controle_PCB_CDU_2026-12-06.html`, tableaux « Bandeau », « Matrice » et « Accès de chaque pastille physique ». Le rapport de contrôle annonce 405 réseaux testés à une résolution de 0,025 mm. Ce résultat n’est ni un DRC de fabrication ni un test après assemblage.

Les deux fichiers TEL transmis sont identiques (SHA-256 : `f717a6ba6d689e6d1fd02e0ee5f6912c79f29a2dbca4d66a910590c2bd83bbe8`). Ils décrivent 393 réseaux et 1 116 identifiants de broches : leur nomenclature de réseaux diffère du contrôle du PCB. Les 1 116 identifiants sont présents dans le tableau physique, mais neuf réseaux TEL sont répartis en deux réseaux dans le contrôle (MTX_ISET et MTX_DIG_0 à MTX_DIG_7). Les résistances associées doivent être prises en compte : ne pas fusionner les deux côtés d’une résistance. Le TEL n’est donc pas utilisé pour remplacer les réseaux du contrôle.

Les 1 128 lignes physiques comprennent quatre occurrences distinctes `U405_0` (coordonnées et réseaux distincts), ainsi que six repères PAD1–PAD6. Elles ne représentent pas 1 128 identifiants uniques ni 206 composants à acheter. Les positions du bandeau correspondent aux 320 lignes de l’annuaire et sont incluses dans ce total. Les libellés de réseaux ne constituent pas un comptage indépendant des réseaux du test.

Les 320 positions ont été vérifiées pour unicité et concordance avec le tableau physique du contrôle. Les fonctions sont transcrites de la source, non vérifiées contre toutes les datasheets ou sur matériel. Toute correction matérielle ultérieure impose une mise à jour de cet annuaire.


## Erratum PIC16F77

Selon [Microchip DS80099G, p. 5](https://ww1.microchip.com/downloads/en/DeviceDoc/80099g.pdf), le PIC16F77 ne dispose pas du mode LVP. XF36 (U210-36) est RB3, une E/S numérique. J203-6 et J503-64 (CFLV) sont sur le réseau CAO `PIC_LVP`, distinct de la broche RB3 du PIC : conserver ce nom pour la traçabilité, mais ne pas raccorder cette réserve pour programmer le PIC16F77. Voir le [guide de programmation](../02_Guide_utilisateur/Guide_programmation_PIC16F77.pdf).

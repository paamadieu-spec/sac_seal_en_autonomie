# Fabrication et aménagement du sac SEAL

## 1. Présentation

Pour réaliser le système SEAL, nous avons choisi de partir d'un sac à dos déjà existant. L'objectif était de conserver sa structure initiale tout en l'aménageant afin d'y intégrer les différents systèmes nécessaires à son fonctionnement : ventilation, maintien des vêtements, récupération de l'eau et système électronique.

La fabrication a donc consisté à adapter le sac à nos besoins, à concevoir des pièces mécaniques sur mesure et à organiser l'intégration des composants électroniques.

## 2. Présentation du sac initial

Le sac à dos utilisé possède plusieurs espaces de rangement :

- Une grande poche principale ;
- Deux poches de taille moyenne ;
- Une petite poche située à l'arrière ;
- Deux poches latérales destinées notamment au rangement des bouteilles d'eau.

Cette organisation nous a permis de répartir les différents éléments du système tout en conservant des espaces de rangement pour les affaires personnelles.

![Photo du sac à dos avant son aménagement](<images de la creation/avant.jpeg>)

## 3. Aménagement du sac et gestion de la circulation de l'air

### 3.1. Création des ouvertures latérales

Pour assurer la circulation de l'air à l'intérieur du sac, nous avons réalisé des ouvertures sur les côtés, au niveau des emplacements prévus pour les bouches d'entrée et de sortie d'air.

Ces ouvertures permettent à l'air de pénétrer dans le sac et d'en ressortir afin d'assurer la ventilation des vêtements humides.

### 3.2. Installation des filets de protection

Afin de ne pas laisser les ouvertures latérales complètement ouvertes, nous avons cousu des morceaux de tissu mesh au niveau de celles-ci.

Le mesh permet de maintenir une ouverture pour le passage de l'air tout en fermant les côtés du sac.

### 3.3. Protection contre les infiltrations d'eau

Pour limiter l'entrée de l'eau par les ouvertures, nous avons ajouté un tissu imperméable au-dessus de celles-ci.

Ce tissu est maintenu à l'intérieur par des grilles métalliques qui permettent de conserver sa forme et de le maintenir en position.

![Passage de l'eau et protection contre les infiltrations](<images de la creation/passage_de_l.jpeg>)

![Passage de l'air et ventilation latérale](<images de la creation/passage_de_air.jpeg>)

## 4. Conception du système de maintien des vêtements

La grande poche principale est utilisée pour accueillir les vêtements humides. Nous avons donc conçu un système permettant de les maintenir à l'intérieur du sac.

### 4.1. Modélisation de la réglette

Nous avons réalisé une modélisation 3D d'une réglette présentant une forme particulière :

- Des extrémités permettant son accrochage sur les côtés du sac ;
- Une partie creuse destinée à accueillir un dispositif de diffusion de parfum.

![Modélisation de la réglette réalisée en 3D](<images de la creation/tige.png>)

### 4.2. Fixation de la réglette

Pour maintenir la réglette sur les côtés du sac, nous avons utilisé du tisu. Ce système permet de fixer la réglette.

Un emplacement est également prévu pour intégrer le dispositif de parfum.

![Fixation de la réglette dans le sac](<images de la creation/fixation de la tige.png>)

## 5. Conception du système de récupération de l'eau

Le séchage des vêtements humides peut entraîner un écoulement de l'eau à l'intérieur du sac. Nous avons donc conçu un système permettant de récupérer et d'évacuer cette eau.

### 5.1. Conception du bac de récupération

Nous avons modélisé en 3D un bac destiné à être installé au fond du sac.

Ce bac possède une sortie qui débouche à l'extérieur du sac. Elle permet d'évacuer l'eau sans avoir à retirer le bac, grâce à une fermeture accessible depuis l'extérieur.

### 5.2. Conception de la couverture inclinée

Au-dessus du bac, nous avons intégré une couverture inclinée.

Sa forme permet de guider l'eau vers le bac de récupération par gravité, afin de faciliter sa collecte.

### 5.3. Installation dans le sac

Le bac est installé au fond du sac et la couverture inclinée est positionnée au-dessus afin de diriger l'eau vers celui-ci.

La sortie extérieure permet ensuite de vider le bac sans avoir à démonter l'ensemble du dispositif.

![Bac de récupération et système d'évacuation](<images de la creation/bac de recup.jpeg>)

## 6. Intégration du système électronique

L'intégration électronique a été pensée de manière à protéger les composants contre l'humidité et les éventuelles projections d'eau provenant des vêtements mouillés.

Nous avons donc décidé de placer les composants électroniques dans la partie sèche du sac, à l'exception du ventilateur et du capteur, qui doivent être positionnés pour assurer leurs fonctions.

Les câbles passant dans la partie humide doivent également être protégés.

### 6.1. Boîtier électronique principal

Nous avons regroupé les principaux composants électroniques dans un boîtier principal afin de les protéger et de faciliter leur organisation.

Ce boîtier contient :

- La breadboard ;
- La carte ESP32 ;
- Le relais ;
- La partie intérieure de l'interrupteur, destinée au raccordement des fils.

L'interrupteur possède deux parties : une partie intérieure intégrée au boîtier pour les connexions électriques et une partie extérieure accessible à l'utilisateur. Cette disposition permet d'allumer et d'éteindre le système sans avoir à ouvrir le boîtier.

![Boîtier pour les composants électroniques principaux](<images de la creation/boitier pour les les composants electro.jpeg>)

### 6.2. Boîtier de rangement de la batterie

À côté du boîtier principal, nous avons prévu un boîtier annexe destiné à accueillir la batterie.

Ce choix permet de rendre la batterie facilement accessible afin de pouvoir la retirer pour la recharger ou la remplacer si nécessaire, sans devoir démonter le boîtier électronique principal.

![Boîtier pour la batterie](<images de la creation/boitier pour baterrie.jpeg>)

### 6.3. Positionnement des composants dans le sac

L'organisation des composants respecte la séparation entre la partie sèche et la partie humide :

- Les composants électroniques principaux sont regroupés dans le boîtier principal, placé dans la partie sèche.
- La batterie est placée dans son boîtier annexe.
- Le capteur et le ventilateur sont positionnés en fonction de leurs rôles respectifs.
- Les câbles traversant la partie humide doivent être passés dans une gaine afin de beneficier d'une protection  bénéficient d'une protection adaptée.

## 7. Modélisations 3D

Plusieurs pièces ont été conçues et modélisées en 3D pour répondre aux contraintes spécifiques du sac :

- La réglette de maintien des vêtements ;
- Le bac de récupération de l'eau ;
- La couverture inclinée du bac ;
- Les différents éléments de fixation et d'aménagement.

Les fichiers correspondants sont disponibles dans le dossier **`les modelisations 3D`**.

## 8. Résultat final

L'ensemble des aménagements permet de transformer le sac à dos initial en un système intégrant les différents dispositifs développés dans le cadre du projet SEAL.

*Vue d'ensemble du sac SEAL après fabrication et intégration des différents systèmes.*
# 02 – Hardware : Matériel et câblage électronique

## 1. Présentation

Ce dossier regroupe les ressources nécessaires à la réalisation de la partie électronique du projet SEAL.

Il contient :
- La liste du matériel électronique utilisé.
- Les photographies des différents composants.
- Le schéma électrique du montage.
- Les instructions de câblage et de mise en fonctionnement du système.

## 2. Matériel nécessaire

Les principaux composants utilisés sont :

- ESP32-WROOM-32.
- Capteur de température et d'humidité DHT11.
- Module relais.
- Ventilateur .
- Deux batteries rechargeables.
- Interrupteur à bascule.
- Fils de connexion (fils Dupont).
- Câble USB pour programmer l'ESP32.
-batterie externe.
- Multimètre pour contrôler les tensions électriques.
## 2. Matériel nécessaire

### ESP32

![ESP32](les%20images%20du%20materiel%20electoniques/ESP32.jpeg)

### Capteur DHT11

![Capteur DHT11](les%20images%20du%20materiel%20electoniques/capteur%20DHT11.jpeg)

### Relais

![Module relais](les%20images%20du%20materiel%20electoniques/Relais.jpeg)

### Ventilateur

![Ventilateur](les%20images%20du%20materiel%20electoniques/ventilateur.jpeg)
## 3. Préparation de l'alimentation électrique
Schéma final de l'assemblage 

![schéma final](les%images%du%materiel%electoniques\image-29ed8797-1024x510.jpeg)
Le système utilise deux batteries rechargeables montées en série pour alimenter le ventilateur.

### Étape 1 : Assemblage des batteries

1. Identifier les bornes positives (+) et négatives (-) des deux batteries.
2. Relier la borne positive de la première batterie à la borne négative de la deuxième batterie.
3. Les deux bornes restantes constituent les sorties positive et négative du bloc d'alimentation.


![Batteries montées en série](les%20images%20du%20materiel%20electoniques/Les%202%20batteries%20en%20serie.jpeg)

### Étape 2 : Vérification avec un multimètre

Avant de connecter les batteries au circuit :

1. Régler le multimètre sur la mesure de tension continue (V DC).
2. Placer la pointe rouge sur la sortie positive du bloc de batteries.
3. Placer la pointe noire sur la sortie négative.
4. Lire et noter la tension mesurée.
5. Vérifier que cette tension est compatible avec les composants alimentés.

**Attention :** ne jamais placer le multimètre en mode mesure de courant directement entre les bornes de la batterie. Cela provoquerait un court-circuit.

## 4. Câblage du ventilateur et du relais

Le relais permet de commander l'alimentation du ventilateur.

Le montage décrit utilise le relais pour interrompre ou établir la connexion sur le circuit négatif du ventilateur.

### Étape 1 : Connexion du circuit négatif

1. Relier la sortie négative du bloc de batteries à la borne COM du relais.
2. Relier la borne NO (Normally Open) du relais au fil négatif du ventilateur.

La borne NO permet de maintenir le circuit ouvert lorsque le relais n'est pas activé.

### Étape 2 : Connexion du circuit positif

1. Relier la sortie positive du bloc de batteries à une borne de l'interrupteur.
2. Relier l'autre borne de l'interrupteur au fil positif du ventilateur.

L'interrupteur permet ainsi de commander manuellement l'alimentation positive du ventilateur.

## 5. Connexion de l'ESP32

L'ESP32 constitue l'unité de commande du système électronique.

### Étape 1 : Préparation

1. Connecter l'ESP32 à un ordinateur à l'aide d'un câble USB.
2. Installer et ouvrir Arduino IDE.
3. Sélectionner la carte ESP32 correspondant au matériel utilisé.
4. Vérifier que le port de communication correspondant à la carte est disponible.

### Étape 2 : Connexion du relais à l'ESP32

Connecter la broche de commande du module relais au GPIO 26 défini dans le programme Arduino ./Algorithme/ .

Les connexions d'alimentation et de masse du module relais doivent également respecter les spécifications de son modèle et du montage utilisé.

### Étape 3 : Connexion du capteur DHT11

Le capteur DHT11 possède trois connexions principales :

- VCC : alimentation du capteur.
- GND : masse.
- DATA : transmission des données.

Relier :
- VCC au 3,3 V de l'ESP32 si le module utilisé accepte cette alimentation.
- GND au GND de l'ESP32.
- DATA au GPIO 25 comme défini dans le programme Arduino /Algorithme/ .

Connecter l'ESP32 à l'ordinateur à l'aide d'un câble USB.



![Capteur DHT11](les%20images%20du%20materiel%20electoniques/capteur%20DHT11.jpeg)


![Relais](les%20images%20du%20materiel%20electoniques/Relais.jpeg)
## 6. Programmation de l'ESP32

### Étape 1 : Ouverture du programme

1. Ouvrir Arduino IDE.
2. Ouvrir le fichier contenant le programme de commande du système.
3. Vérifier les broches GPIO définies dans le programme.
4. Vérifier que la bibliothèque  DHT11 sensor library by adafruit est installée.

### Étape 2 : Configuration de la carte

Dans Arduino IDE :

1. Sélectionner la carte ESP32 utilisée.
2. Sélectionner le port USB correspondant à l'ESP32.
3. Vérifier les paramètres de téléversement.

### Étape 3 : Téléversement

1. Compiler le programme.
2. Vérifier l'absence d'erreurs de compilation.
3. Cliquer sur Téléverser.
4. Attendre la fin du téléversement.
5. Ouvrir le moniteur série si nécessaire pour observer les informations envoyées par l'ESP32.

## 7. Vérification et dépannage

En cas de problème lors du fonctionnement :

1. Vérifier les connexions électriques.
2. Contrôler la tension de sortie du bloc de batteries avec un multimètre.
3. Vérifier la polarité des connexions.
4. Vérifier les branchements du relais et du ventilateur.
5. Vérifier les GPIO() utilisés dans le programme.
6. Vérifier les connexions du capteur DHT11.
7. Comparer le montage physique avec le schéma de simulation disponible dans `./03_Simulation_Wokwi/`.
8. Vérifier les messages d'erreur dans Arduino IDE et dans le moniteur série.

## 8. Ressources disponibles

| Fichier | Description |
|---|---|
| `./Le matériel électronique utilisé.pdf` | Présentation du matériel électronique. |
| `./Schema Circuit.png` | Schéma électrique du montage. |
| `./les images du materiel electoniques/` | Photographies des composants et des connexions. |



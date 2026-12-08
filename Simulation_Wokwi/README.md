# 03 – Simulation du système SEAL avec Wokwi

## 1. Présentation

Dans le cadre du projet SEAL, une simulation électronique a été réalisée avec **Wokwi**, un simulateur en ligne permettant de concevoir et de tester des circuits électroniques sans avoir besoin du matériel physique.

Cette simulation permet de vérifier le fonctionnement du programme et les interactions entre les différents composants avant leur mise en œuvre réelle.

## 2. Outils utilisés

- **Wokwi :** plateforme de simulation électronique.
- **ESP32 :** microcontrôleur simulé.
- **Capteur de température et d'humidité :** permet de récupérer les données environnementales.
- **Relais :** permet de commander le ventilateur.
- **Ventilateur :** représente le dispositif de ventilation du sac.

## 3. Architecture de la simulation

La simulation repose sur une carte ESP32 connectée aux composants électroniques nécessaires au fonctionnement du système.

Le microcontrôleur récupère les informations du capteur et commande le relais selon les conditions définies dans le programme.

## 4. Organisation des fichiers

Le dossier contient les fichiers suivants :

| Fichier | Description |
|---|---|
| `diagram.json` | Décrit les composants et leurs connexions dans la simulation. |
| `libraries.txt` | Liste les bibliothèques nécessaires au programme. |
| `sketch/sketch.ino` | Contient le programme Arduino exécuté dans la simulation. |
| `wokwi-project.txt` | Contient les informations de configuration du projet Wokwi. |

## 5. Lancement de la simulation

Pour lancer la simulation :

1. Ouvrir le projet sur [Wokwi](https://wokwi.com/).
2. Importer ou ouvrir les fichiers du dossier `03_Simulation_Wokwi`.
3. Vérifier la présence des composants dans le circuit.
4. Ouvrir le fichier `sketch/sketch.ino` pour consulter le programme.
5. Cliquer sur le bouton **Start Simulation** pour démarrer la simulation.
6. Observer les valeurs du capteur et le comportement du relais.

## 6. Fonctionnement du programme

Le programme exécuté sur l'ESP32 permet de :

- Lire les données fournies par le capteur de température et d'humidité.
- Analyser les valeurs mesurées.
- Commander le relais en fonction des conditions programmées.
- Simuler le fonctionnement automatique du système de ventilation.

## 7. Résultat attendu

La simulation permet de vérifier les échanges entre l'ESP32, le capteur et le relais.

Elle constitue une étape de validation préalable au montage physique du système SEAL.

## 8. Limites de la simulation

La simulation Wokwi permet de tester le comportement logique du programme et les connexions virtuelles. Elle ne reproduit cependant pas parfaitement les conditions réelles du système, notamment :

- Les caractéristiques électriques réelles des batteries.
- Le débit d'air réel du ventilateur.
- Les conditions physiques de séchage des vêtements.
- Les contraintes liées à l'installation des composants dans le sac.

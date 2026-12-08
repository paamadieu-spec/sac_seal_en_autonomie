# SEAL – Système de ventilation et suivi expérimental

## 1. Présentation

Ce programme permet de gérer le système de ventilation du sac SEAL à partir d'un ESP32. Il utilise un capteur DHT11 pour mesurer la température et l'humidité, ainsi qu'un module relais pour commander le système de ventilation.

Une interface web hébergée directement par l'ESP32 permet de consulter les mesures, de choisir le mode de fonctionnement et de réaliser des tests expérimentaux afin de suivre l'évolution de la température et de l'humidité.

## 2. Matériel et connexions

Les composants sont connectés aux broches suivantes :

| Composant | Broche ESP32 |
|---|---|
| Capteur DHT11 | GPIO 25 |
| Module relais | GPIO 26 |

Le relais est configuré en commande active à l'état HIGH.

**Remarque :** le code utilise le DHT11 pour le montage réel. Le commentaire indique que le DHT22 peut être utilisé dans la simulation Wokwi.

## 3. Fonctionnement du programme

### 3.1 Acquisition des données

Le capteur DHT11 mesure :
- La température en degrés Celsius (°C).
- L'humidité relative en pourcentage (%).

Les mesures sont actualisées toutes les **3 secondes**. Elles sont ensuite affichées sur l'interface web.

### 3.2 Gestion de la ventilation

Le programme propose deux modes de fonctionnement :

- **Mode manuel :** le relais reste activé. La commande du ventilateur s'effectue à l'aide de l'interrupteur physique.
- **Mode automatique :** le relais est activé lorsque l'humidité dépasse 69 %. Il est désactivé lorsque l'humidité est inférieure ou égale à ce seuil.

Si le capteur devient indisponible en mode automatique, le relais est désactivé par sécurité.

## 4. Interface web

L'ESP32 crée un réseau Wi-Fi local afin de permettre l'accès à l'interface depuis un ordinateur ou un smartphone.

**Paramètres de connexion :**

| Paramètre | Valeur |
|---|---|
| Nom du réseau | `SEAL_WIFI` |
| Mot de passe | `seal12345` |
| Adresse IP | `192.168.4.1` |
| Port du serveur | `80` |

Après connexion au réseau Wi-Fi, il suffit d'ouvrir un navigateur et de saisir l'adresse IP pour accéder à l'interface.

L'interface permet de :
- Consulter la température et l'humidité en temps réel.
- Basculer entre le mode manuel et le mode automatique.
- Visualiser l'état du relais.
- Choisir une puissance expérimentale.
- Démarrer ou arrêter un test.
- Suivre la durée et le nombre de mesures enregistrées.
- Télécharger les résultats au format CSV.

## 5. Réalisation des tests expérimentaux

Cette partie permet de suivre le comportement du système dans différentes conditions de séchage.

Trois conditions expérimentales sont proposées :

| Puissance sélectionnée | Utilisation |
|---|---|
| 0 W | Test témoin |
| 9 W | Test à 9 W |
| 18 W | Test à 18 W |

Chaque test peut durer jusqu'à **30 minutes**. Il peut être arrêté manuellement à tout moment.

Pendant le test, le programme enregistre :
- Le temps écoulé depuis le début du test (minutes).
- Le taux d'humidité (%).
- La température (°C).

Les mesures sont effectuées à chaque lecture du capteur, soit toutes les 3 secondes environ. Le programme prévoit une capacité maximale de 602 mesures par test.

À la fin du test, le téléchargement du fichier CSV est automatiquement déclenché si des mesures ont été enregistrées.

## 6. Exportation et exploitation des données

Les résultats sont exportés dans un fichier CSV dont le nom dépend de la puissance sélectionnée :

- `seal_0W.csv`
- `seal_9W.csv`
- `seal_18W.csv`

Le fichier contient trois colonnes :

| Colonne | Description |
|---|---|
| `temps_min` | Temps écoulé en minutes |
| `humidite_pct` | Humidité relative en % |
| `temperature_C` | Température en °C |

Les données sont séparées par des points-virgules. Elles peuvent être exploitées dans Excel ou MATLAB afin de tracer les courbes d'évolution de la température et de l'humidité et de comparer les différents tests.

## 7. Bibliothèques utilisées

Le programme utilise les bibliothèques suivantes :

- `WiFi.h` : création du réseau Wi-Fi local de l'ESP32.
- `WebServer.h` : hébergement de l'interface web et gestion des requêtes HTTP.
- `DHT.h` : communication avec le capteur de température et d'humidité DHT11.

## 8. Lancement du programme

1. Connecter le DHT11 au GPIO 25 et le relais au GPIO 26.
2. Connecter l'ESP32 à l'ordinateur à l'aide d'un câble USB.
3. Ouvrir le programme dans Arduino IDE.
4. Sélectionner la carte ESP32 et le port série correspondant.
5. Compiler puis téléverser le programme.
6. Connecter un smartphone ou un ordinateur au réseau `SEAL_WIFI`.
7. Accéder à l'adresse `192.168.4.1` depuis un navigateur.

Le système est alors prêt à mesurer les conditions ambiantes, gérer la ventilation et enregistrer les données expérimentales.
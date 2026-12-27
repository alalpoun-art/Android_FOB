# FOB — prototype Unreal Engine 5

Ce dossier est un **socle technique séparé** du projet FOB actuel (Three.js).
Il ne remplace ni ne modifie l'ancien projet.

## Ce qui est déjà préparé
- Projet Unreal Engine 5.4 en C++.
- GameMode FOB.
- Personnage de test `AFOBCharacter`.
- Caméra troisième personne (spring arm + caméra).
- Déplacements clavier/souris et saut pour tester sur PC.
- Réglages Android de départ (ARM64, Vulkan/ES 3.1, nom de paquet `com.fob.game`).
- Workflow GitHub Actions prévu pour un runner Windows auto-hébergé avec Unreal Engine installé.

## Ce qui n'est PAS encore dans cette archive
Ce n'est pas encore un GTA-like complet ni un APK prêt à installer. Il manque notamment :
- les modèles 3D du héros, des bâtiments, véhicules et motos ;
- la ville, les routes, les collisions et les éclairages ;
- les animations, sons, interfaces, missions, sauvegardes et systèmes de police ;
- les contrôles tactiles et l'optimisation finale Android.

Ces éléments doivent être créés/importés et testés dans l'éditeur Unreal Engine.

## Version Unreal ciblée
Le fichier `.uproject` cible Unreal Engine **5.4**. Ouvre-le avec cette version pour éviter les conversions automatiques. Si tu utilises une autre version UE5, fais une copie du dossier avant toute conversion.

## Ouvrir le projet
1. Extrais entièrement `FOB_UnrealEngine5.zip`.
2. Ouvre `FOB_UnrealEngine5.uproject` avec Unreal Engine 5.4.
3. Accepte la compilation des modules C++ si Unreal le demande.
4. Crée un niveau `FOB_Prototype` dans `Content/Maps/` et définis-le comme carte par défaut (ou remplace les chemins dans `Config/DefaultEngine.ini`).
5. Place un `PlayerStart` dans le niveau, ajoute un sol avec collision, puis lance Play.

Le dépôt contient le squelette C++ mais pas de contenu `.uasset` : un niveau doit être créé dans l'éditeur.

## Compilation Android
La compilation Android nécessite une installation Unreal Engine configurée avec les outils Android (SDK, NDK et JDK compatibles avec la version UE). Dans Unreal, configure Android SDK et teste d'abord un build Development ARM64.

Le workflow `.github/workflows/ue5-android.yml` utilise un runner **Windows auto-hébergé** portant les labels `self-hosted`, `Windows`, `X64`, `UE5-Android`. Ce runner doit avoir :
- Unreal Engine 5.4 installé ;
- Android SDK/NDK/JDK configurés pour cette version ;
- variables d'environnement `UE_ROOT` (dossier racine UE, par exemple `C:\\Program Files\\Epic Games\\UE_5.4`) ;
- assez d'espace disque et de mémoire.

Les runners GitHub standards ne contiennent pas Unreal Engine et ne peuvent pas compiler ce projet tel quel. Le workflow est donc manuel et ne démarrera pas sur un runner standard.

## Structure
- `Config/` : configuration du jeu et d'Android.
- `Source/` : code C++ du module.
- `.github/workflows/` : workflow de build Android conditionnel.

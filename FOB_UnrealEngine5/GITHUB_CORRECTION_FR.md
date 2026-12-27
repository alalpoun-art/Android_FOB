# Correction GitHub — FOB Unreal Engine 5

Cette archive doit être extraite en conservant les dossiers.

## Emplacement attendu dans le dépôt
Dans la branche `feature/fob-unreal-engine-5`, le projet doit se trouver dans le dossier `FOB_UnrealEngine5/` :

- `FOB_UnrealEngine5/FOB_UnrealEngine5.uproject`
- `FOB_UnrealEngine5/Config/`
- `FOB_UnrealEngine5/Source/FOB_UnrealEngine5/`
- `FOB_UnrealEngine5/Source/FOB_UnrealEngine5.Target.cs`
- `FOB_UnrealEngine5/Source/FOB_UnrealEngine5Editor.Target.cs`
- `FOB_UnrealEngine5/.github/workflows/ue5-android.yml`

Ne sélectionnez pas tous les fichiers contenus dans les sous-dossiers séparément : cela aplatit leur chemin dans GitHub.

## Important
Les fichiers C++ actuellement déposés à la racine du dépôt sont mal placés. Après avoir ajouté le dossier `FOB_UnrealEngine5/` correctement, vous pourrez supprimer les copies isolées à la racine (FOBCharacter.*, FOBGameMode.*, FOB_UnrealEngine5.* et les deux fichiers Target.cs), sans supprimer `FOB_Android_Studio.zip` ni le workflow Android `.github/workflows/android.yml`.

Le projet vise Unreal Engine 5.4. Il s'agit d'un socle C++ de départ, pas encore du jeu complet ni d'un APK Android compilé.

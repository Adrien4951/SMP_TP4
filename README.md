# SMP_TP4 — Génération de noms, prénoms et téléphones

TP4 de Spécification et modélisation de programme (Centrale) : tire au hasard un nom et un prénom dans des fichiers texte, puis génère un numéro de téléphone fictif.

## Structure

```
src/   main.cpp, utilitaire_generation.cpp/.h
data/  Noms_TP4.txt, Prenoms_TP4.txt  (1re ligne = nombre d'éléments)
```

## Compiler

**Visual Studio** : *Fichier → Ouvrir → Dossier* sur ce dossier, il détecte `CMakeLists.txt`. Choisir `tp4.exe` comme cible de démarrage puis F5.

**VS Code** : `Ctrl+Shift+B` (tâche g++ via `build.bat`), puis F5 pour lancer ou déboguer. Avec l'extension CMake Tools, le `CMakeLists.txt` fonctionne aussi.

**Terminal** :

```
build.bat
cd build
tp4.exe
```

ou avec CMake :

```
cmake -S . -B build-cmake
cmake --build build-cmake
```

Le programme lit les fichiers `.txt` dans le dossier courant. La compilation les copie à côté de l'exécutable, il faut donc le lancer depuis ce dossier.

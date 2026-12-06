# Arrera Post-it

Application de prise de notes rapides (post-it) en C++ / Qt 6, conçue pour s'intégrer dans l'écosystème **Arrera Software**.

## Prérequis

- Qt 6 (`Core`, `Gui`, `Widgets`, `Network`, `WebSockets`)
- CMake >= 3.16
- Compilateur C++17 (GCC, Clang ou MSVC)
- `Arrera_qt` (détecté automatiquement dans `../Arrera_qt` ou téléchargé via `FetchContent`)

## Compilation

```bash
cmake -S . -B build
cmake --build build
```

## Exécution

```bash
./build/arrera_postit
```

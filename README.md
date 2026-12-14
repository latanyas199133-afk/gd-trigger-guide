# Trigger Guide v0.1.0

Trigger Guide adds an **INFO** help button to the editor popup for common Geometry Dash triggers. Tap it to read a plain-language explanation of the trigger and its main settings.

The first version covers Color, Move, Pulse, Alpha, Toggle, Spawn, Rotate, Follow, Shake, and Scale triggers. Unsupported triggers are left unchanged.

## Install

Open the latest successful **Build Android64 Geode mod** run under **Actions**, download its `android64-geode-mod` artifact, and install the `.geode` file from that ZIP with Geode. Do not rename a source ZIP to `.geode`.

## Build

This project targets Geometry Dash 2.2081 and Geode 5.11.2:

```sh
geode build -p android64
```

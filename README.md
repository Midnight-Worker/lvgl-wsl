# LVGL Bootstrap (PlatformIO)

Ein kleines LVGL-9-Projekt mit demselben Workflow auf PC und ESP32-S3.
Der UI-Code in `src/ui.cpp` ist fuer beide Targets identisch.

## Native unter Windows / MSYS2

Einmalig installieren:

```bash
pacman -S --needed \
  mingw-w64-x86_64-gcc \
  mingw-w64-x86_64-pkgconf \
  mingw-w64-x86_64-SDL2

python -m pip install platformio
```

Bauen und direkt starten:

```bash
pio run -e native -t exec
```

PlatformIO laedt LVGL beim ersten Build automatisch. CMake wird nicht benutzt.

## ESP32-S3 + ILI9341

1. In `include/app_config.h` die SPI-Pins und gegebenenfalls die Rotation
   an deine Hardware anpassen.
2. USB-Port pruefen:

```bash
pio device list
```

3. Bauen und hochladen:

```bash
pio run -e esp32s3 -t upload
```

Serielle Ausgabe:

```bash
pio device monitor
```

Falls PlatformIO den falschen Port waehlt, in `platformio.ini` im
`[env:esp32s3]`-Abschnitt ergaenzen:

```ini
upload_port = COM19
monitor_port = COM19
```

## Neues Projekt aus dem Template

```bash
git clone DEINE-REPO-URL mein-projekt
cd mein-projekt
rm -rf .git
git init
git add .
git commit -m "Initial project"
```

Danach liegt dein Anwendungs-Code hauptsaechlich hier:

```text
src/ui.cpp
```

Die Trennung ist bewusst klein:

```text
src/ui.cpp                 gemeinsamer LVGL-Code
src/platform_native.cpp    SDL2-Fenster und Maus
src/platform_esp32s3.cpp   ILI9341-Flush und LVGL-Tick
include/app_config.h       Aufloesung und Hardware-Pins
```

## Linux / WSL

```bash
sudo apt install build-essential pkg-config libsdl2-dev
python3 -m pip install platformio
pio run -e native -t exec
```

## Git-Repository erzeugen

Das heruntergeladene Template enthaelt bereits ein initialisiertes Repository.
Zum eigenen Remote-Repository:

```bash
git remote add origin DEINE-REPO-URL
git push -u origin main
```

# lvgl-wsl

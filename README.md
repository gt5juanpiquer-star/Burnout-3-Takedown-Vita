# Burnout 3: Takedown Vita

Port no oficial de **Burnout 3: Takedown** (Xbox PAL) a PS Vita, basado en la decompilación del juego.
Unofficial PS Vita port of **Burnout 3: Takedown** (Xbox PAL), built from a decompilation. *(English below.)*

> ⚠️ **No incluye datos del juego.** Necesitas tu propia **ISO PAL de Xbox**. Proyecto no afiliado a Electronic Arts ni a Criterion Games.

Descarga: [Releases](../../releases) — versión **0.9.5**.

[![Buy Me a Coffee](https://img.shields.io/badge/Buy%20Me%20a%20Coffee-Support%20%2F%20Ap%C3%B3yame-FFDD00?style=for-the-badge&logo=buy-me-a-coffee&logoColor=black)](https://buymeacoffee.com/gt5juanpiqu) [![YouTube](https://img.shields.io/badge/YouTube-@Paikercito-FF0000?style=for-the-badge&logo=youtube&logoColor=white)](https://www.youtube.com/@Paikercito)

<p><img src="screenshots/carrera_tunel.jpg" width="32%"> <img src="screenshots/carrera_montana.jpg" width="32%"> <img src="screenshots/pausa.jpg" width="32%"></p>

*Capturas de una PS Vita real (captura del sistema). / Screenshots taken on a real PS Vita (system screenshot).*

## Español

### Requisitos
- PS Vita / PS TV con HENkaku / Ensō.
- *(Opcional)* `libshacccg.suprx` en `ur0:data/`: los shaders ya vienen compilados en el VPK; solo se usa si alguna pista pide uno que no esté en el paquete.
- ISO **PAL** de Xbox de Burnout 3: Takedown y unos 4 GB libres en `ux0:`. Por ahora solo es compatible la edición **Europe (En,Es,Nl,Sv)**, con `default.xbe` de SHA-1 `0c1a7e6fa5b8ab75178c428cbe3443903715836d`; trabajaremos para admitir otras ediciones.
- En el PC: [extract-xiso](https://github.com/XboxDev/extract-xiso) y [ffmpeg](https://ffmpeg.org/).
- *(Opcional)* plugin **NoTrpDrm** para los trofeos del sistema.

### Instalación
1. Extrae la ISO: `extract-xiso -x "Burnout 3 Takedown (PAL).iso"`
2. Convierte los vídeos XMV a MP4 (dentro de la carpeta extraída; en Windows usa Git Bash o WSL):
   ```bash
   for f in ovid/*.xmv tracks/*.xmv; do
     w=$(ffprobe -v error -select_streams v:0 -show_entries stream=width -of csv=p=0 "$f"); s=""
     [ "${w:-640}" -lt 320 ] && s="scale=iw*2:ih*2:flags=lanczos,"
     ffmpeg -v error -nostdin -y -i "$f" -an -vf "${s}fps=30,format=yuv420p" -c:v libx264 -profile:v main -level 3.1 \
            -crf 20 -preset medium -movflags +faststart "${f%.*}.mp4"
   done
   ```
3. Copia `default.xbe`, `Data`, `Graphics`, `Sound`, `ovid`, `pveh` y `tracks` a `ux0:data/burnout3/`.
4. Instala el VPK con VitaShell y lanza el juego.

Incluye manual digital (LiveArea), vídeo de apertura y trofeos.

### Código fuente y compilación
El código completo del port está en este repositorio (`src/`, `CMakeLists.txt`, `scripts/`, `tools/`). Para compilar `eboot.bin`:
1. [VitaSDK](https://vitasdk.org/) y Python 3 con `capstone`.
2. Tu `default.xbe` PAL en `assets_extracted/xbox/default.xbe` (los datos del juego se generan desde él al compilar).
3. FFmpeg 9.0.2 en `third_party/ffmpeg-9.0.2` y `scripts/compilar_ffmpeg_wma.sh`.
4. `cmake -S . -B build/vita -DCMAKE_TOOLCHAIN_FILE=$VITASDK/share/vita.toolchain.cmake && cmake --build build/vita --target b3boot.self-self`, y `scripts/empaquetar_vpk.py` para el VPK.

### Créditos y licencias
- El motor gráfico (`b3gxm.c`) y la compilación de shaders (`b3shacc.c`) son código propio del port, sobre las librerías del sistema.
- [FFmpeg](https://ffmpeg.org/) 9.0.2 (solo el decodificador WMA v2) — LGPL-2.1 o posterior, sin modificar.
- math-neon (libmathneon de VitaSDK) — MIT.
- Avisos completos en [`THIRD_PARTY_NOTICES.txt`](THIRD_PARTY_NOTICES.txt) y textos de las licencias en [`LICENSES/`](LICENSES/) (también dentro del VPK, en `licenses/`). Puedes recompilar y volver a enlazar el juego con otra versión de FFmpeg siguiendo los pasos anteriores.

### Estado
Versión de prueba: los modos principales funcionan. En carrera, 30 fps estables en el modo Fidelidad y de 45 a 55 fps en Rendimiento (menú OPCIONES GRÁFICAS). Sin Xbox Live.

## English

### Requirements
- PS Vita / PS TV with HENkaku / Ensō.
- *(Optional)* `libshacccg.suprx` in `ur0:data/`: shaders come precompiled in the VPK; it is only used if a track needs one that is not in the pack.
- Your own **PAL Xbox ISO** of Burnout 3: Takedown and ~4 GB free on `ux0:`. For now only the **Europe (En,Es,Nl,Sv)** edition is supported, with a `default.xbe` whose SHA-1 is `0c1a7e6fa5b8ab75178c428cbe3443903715836d`; we will work on supporting other editions.
- On PC: [extract-xiso](https://github.com/XboxDev/extract-xiso) and [ffmpeg](https://ffmpeg.org/).
- *(Optional)* **NoTrpDrm** plugin for system trophies.

### Installation
1. Extract the ISO with `extract-xiso -x`.
2. Convert the XMV videos to MP4 with the `ffmpeg` loop above, run inside the extracted folder.
3. Copy `default.xbe`, `Data`, `Graphics`, `Sound`, `ovid`, `pveh` and `tracks` to `ux0:data/burnout3/`.
4. Install the VPK with VitaShell and launch.

Includes the digital manual (LiveArea), opening video and trophies.

### Source code and building
The full source of the port is in this repository (`src/`, `CMakeLists.txt`, `scripts/`, `tools/`). To build `eboot.bin`:
1. [VitaSDK](https://vitasdk.org/) and Python 3 with `capstone`.
2. Your PAL `default.xbe` at `assets_extracted/xbox/default.xbe` (game data is generated from it at build time).
3. FFmpeg 9.0.2 in `third_party/ffmpeg-9.0.2` and `scripts/compilar_ffmpeg_wma.sh`.
4. `cmake -S . -B build/vita -DCMAKE_TOOLCHAIN_FILE=$VITASDK/share/vita.toolchain.cmake && cmake --build build/vita --target b3boot.self-self`, then `scripts/empaquetar_vpk.py` for the VPK.

### Credits and licenses
- The graphics engine (`b3gxm.c`) and shader compilation (`b3shacc.c`) are the port's own code, on top of the system libraries.
- [FFmpeg](https://ffmpeg.org/) 9.0.2 (WMA v2 decoder only) — LGPL-2.1 or later, unmodified.
- math-neon (VitaSDK's libmathneon) — MIT.
- Full notices in [`THIRD_PARTY_NOTICES.txt`](THIRD_PARTY_NOTICES.txt) and license texts in [`LICENSES/`](LICENSES/) (also inside the VPK under `licenses/`). You can rebuild and relink the game against a modified FFmpeg with the steps above.

### Status
Preview release: main modes work. Races run at a steady 30 fps in Fidelity mode and 45-55 fps in Performance mode (GRAPHICS OPTIONS menu). No Xbox Live.

### Support / Apoya el proyecto
If you enjoy this port and want to support ongoing development, feel free to buy me a coffee!  
*Si disfrutas de este port y quieres apoyar su desarrollo, ¡puedes invitarme a un café!*

<a href="https://buymeacoffee.com/gt5juanpiqu"><img src="https://cdn.buymeacoffee.com/buttons/v2/default-yellow.png" alt="Buy Me A Coffee" height="44"></a>

---
*Burnout and Burnout 3: Takedown are trademarks of Electronic Arts Inc. No game data is distributed here.*

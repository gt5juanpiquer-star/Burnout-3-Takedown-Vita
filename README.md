# Burnout 3: Takedown Vita

Port no oficial de **Burnout 3: Takedown** (Xbox PAL) a PS Vita, basado en la decompilación del juego.
Unofficial PS Vita port of **Burnout 3: Takedown** (Xbox PAL), built from a decompilation. *(English below.)*

> ⚠️ **No incluye datos del juego.** Necesitas tu propia **ISO PAL de Xbox**. Proyecto no afiliado a Electronic Arts ni a Criterion Games.

Descarga: [Releases](../../releases) — versión **0.8.3**.

<p><img src="screenshots/carrera_tunel.jpg" width="32%"> <img src="screenshots/carrera_montana.jpg" width="32%"> <img src="screenshots/pausa.jpg" width="32%"></p>

*Capturas de una PS Vita real (captura del sistema). / Screenshots taken on a real PS Vita (system screenshot).*

## Español

### Requisitos
- PS Vita / PS TV con HENkaku / Ensō.
- `libshacccg.suprx` en `ur0:data/` (instálalo con [ShaRKBR33D](https://github.com/Rinnegatamante/ShaRKBR33D)).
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
El código completo del port está en este repositorio (`src/`, `CMakeLists.txt`, `scripts/`, `tools/`, `patches/`). Para compilar `eboot.bin`:
1. [VitaSDK](https://vitasdk.org/) y Python 3 con `capstone`.
2. Tu `default.xbe` PAL en `assets_extracted/xbox/default.xbe` (los datos del juego se generan desde él al compilar).
3. vitaGL con nuestro parche: clona [vitaGL](https://github.com/Rinnegatamante/vitaGL) (commit `464876a`) en `third_party/vitaGL`, aplica `patches/vitaGL-burnout3.patch` y ejecuta `scripts/compilar_vitagl.sh`.
4. FFmpeg 9.0.2 en `third_party/ffmpeg-9.0.2` y `scripts/compilar_ffmpeg_wma.sh`.
5. `cmake -S . -B build/vita -DCMAKE_TOOLCHAIN_FILE=$VITASDK/share/vita.toolchain.cmake && cmake --build build/vita --target b3boot.self-self`, y `scripts/empaquetar_vpk.py` para el VPK.

### Créditos y licencias
- [vitaGL](https://github.com/Rinnegatamante/vitaGL) y [vitaShaRK](https://github.com/Rinnegatamante/vitaShaRK), de **Rinnegatamante** — LGPL-3.0. Usamos vitaGL **modificado**: los cambios están en `patches/vitaGL-burnout3.patch`.
- [FFmpeg](https://ffmpeg.org/) 9.0.2 (solo el decodificador WMA v2) — LGPL-2.1 o posterior, sin modificar.
- math-neon (libmathneon de VitaSDK) — MIT.
- Avisos completos en [`THIRD_PARTY_NOTICES.txt`](THIRD_PARTY_NOTICES.txt) y textos de las licencias en [`LICENSES/`](LICENSES/) (también dentro del VPK, en `licenses/`). Puedes recompilar y volver a enlazar el juego con otra versión de estas librerías siguiendo los pasos anteriores.

### Estado
Versión de prueba: los modos principales funcionan; el rendimiento aún no es estable en todas las pistas. Sin Xbox Live.

## English

### Requirements
- PS Vita / PS TV with HENkaku / Ensō.
- `libshacccg.suprx` in `ur0:data/` (install with [ShaRKBR33D](https://github.com/Rinnegatamante/ShaRKBR33D)).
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
The full source of the port is in this repository (`src/`, `CMakeLists.txt`, `scripts/`, `tools/`, `patches/`). To build `eboot.bin`:
1. [VitaSDK](https://vitasdk.org/) and Python 3 with `capstone`.
2. Your PAL `default.xbe` at `assets_extracted/xbox/default.xbe` (game data is generated from it at build time).
3. vitaGL with our patch: clone [vitaGL](https://github.com/Rinnegatamante/vitaGL) (commit `464876a`) into `third_party/vitaGL`, apply `patches/vitaGL-burnout3.patch` and run `scripts/compilar_vitagl.sh`.
4. FFmpeg 9.0.2 in `third_party/ffmpeg-9.0.2` and `scripts/compilar_ffmpeg_wma.sh`.
5. `cmake -S . -B build/vita -DCMAKE_TOOLCHAIN_FILE=$VITASDK/share/vita.toolchain.cmake && cmake --build build/vita --target b3boot.self-self`, then `scripts/empaquetar_vpk.py` for the VPK.

### Credits and licenses
- [vitaGL](https://github.com/Rinnegatamante/vitaGL) and [vitaShaRK](https://github.com/Rinnegatamante/vitaShaRK) by **Rinnegatamante** — LGPL-3.0. This port uses a **modified** vitaGL; the changes are in `patches/vitaGL-burnout3.patch`.
- [FFmpeg](https://ffmpeg.org/) 9.0.2 (WMA v2 decoder only) — LGPL-2.1 or later, unmodified.
- math-neon (VitaSDK's libmathneon) — MIT.
- Full notices in [`THIRD_PARTY_NOTICES.txt`](THIRD_PARTY_NOTICES.txt) and license texts in [`LICENSES/`](LICENSES/) (also inside the VPK under `licenses/`). You can rebuild and relink the game against modified versions of these libraries with the steps above.

### Status
Preview release: main modes work; performance is not yet stable on every track. No Xbox Live.

---
*Burnout and Burnout 3: Takedown are trademarks of Electronic Arts Inc. No game data is distributed here.*

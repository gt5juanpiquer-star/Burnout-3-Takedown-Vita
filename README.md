# Burnout 3: Takedown Vita

Port no oficial de **Burnout 3: Takedown** (Xbox PAL) a PS Vita, basado en la decompilación del juego.
Unofficial PS Vita port of **Burnout 3: Takedown** (Xbox PAL), built from a decompilation. *(English below.)*

> ⚠️ **No incluye datos del juego.** Necesitas tu propia **ISO PAL de Xbox**. Proyecto no afiliado a Electronic Arts ni a Criterion Games.

Descarga: [Releases](../../releases) — versión **0.8.1**.

## Español

### Requisitos
- PS Vita / PS TV con HENkaku / Ensō.
- `libshacccg.suprx` en `ur0:data/` (instálalo con [ShaRKBR33D](https://github.com/Rinnegatamante/ShaRKBR33D)).
- ISO **PAL** de Xbox de Burnout 3: Takedown y unos 4 GB libres en `ux0:`.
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

### Estado
Versión de prueba: los modos principales funcionan; el rendimiento aún no es estable en todas las pistas. Sin Xbox Live.

## English

### Requirements
- PS Vita / PS TV with HENkaku / Ensō.
- `libshacccg.suprx` in `ur0:data/` (install with [ShaRKBR33D](https://github.com/Rinnegatamante/ShaRKBR33D)).
- Your own **PAL Xbox ISO** of Burnout 3: Takedown and ~4 GB free on `ux0:`.
- On PC: [extract-xiso](https://github.com/XboxDev/extract-xiso) and [ffmpeg](https://ffmpeg.org/).
- *(Optional)* **NoTrpDrm** plugin for system trophies.

### Installation
1. Extract the ISO with `extract-xiso -x`.
2. Convert the XMV videos to MP4 with the `ffmpeg` loop above, run inside the extracted folder.
3. Copy `default.xbe`, `Data`, `Graphics`, `Sound`, `ovid`, `pveh` and `tracks` to `ux0:data/burnout3/`.
4. Install the VPK with VitaShell and launch.

Includes the digital manual (LiveArea), opening video and trophies.

### Status
Preview release: main modes work; performance is not yet stable on every track. No Xbox Live.

---
*Burnout and Burnout 3: Takedown are trademarks of Electronic Arts Inc. No game data is distributed here.*

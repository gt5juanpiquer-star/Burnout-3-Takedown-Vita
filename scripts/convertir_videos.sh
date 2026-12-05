#!/bin/bash
# Convierte los vídeos XMV del juego (WMV2) a H.264 (.mp4, sin audio, 30 fps constantes) para que la Vita los reproduzca por hardware
# (sceAvPlayer). Se ejecuta sobre TUS ficheros del disco; no se distribuye nada del juego.
#   scripts/convertir_videos.sh [carpeta_con_ovid_y_tracks] [carpeta_destino]
# Deja X.mp4 junto a cada X.xmv de la carpeta destino (por defecto, la misma carpeta de origen).
set -euo pipefail
ORIGEN="${1:-$(cd "$(dirname "$0")/.." && pwd)/assets_extracted/B3TAKED0WN}"
DESTINO="${2:-$ORIGEN}"
for sub in ovid tracks; do
    [ -d "$ORIGEN/$sub" ] || continue
    mkdir -p "$DESTINO/$sub"
    for f in "$ORIGEN/$sub"/*.xmv; do
        [ -f "$f" ] || continue
        out="$DESTINO/$sub/$(basename "${f%.*}").mp4"
        [ -f "$out" ] && [ "$out" -nt "$f" ] && continue
        echo "convirtiendo $(basename "$f")"
        # (3-dic) sceAvPlayer no decodifica 192x144 (vistas previas de pruebas: 0 fotogramas y el juego se queda esperando):
        # los vídeos de menos de 320 de ancho se amplían al doble (el juego los dibuja como textura, el tamaño no importa)
        ancho=$(ffprobe -v error -select_streams v:0 -show_entries stream=width -of csv=p=0 "$f" || echo 640)
        escala=""; [ "${ancho:-640}" -lt 320 ] && escala="scale=iw*2:ih*2:flags=lanczos,"
        ffmpeg -v error -nostdin -y -i "$f" -an -vf "${escala}fps=30,format=yuv420p" -c:v libx264 -profile:v main -level 3.1 -crf 20 -preset medium -movflags +faststart "$out"
    done
done

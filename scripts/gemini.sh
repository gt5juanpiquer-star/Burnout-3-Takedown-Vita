#!/bin/bash
# gemini.sh "prompt" [fichero_contexto ...] — consulta a Gemini mediante el CLI de Antigravity (agy -p), sin intervención.
# Va en modo de solo planificación y desde un directorio temporal vacío: no puede editar ni leer el repositorio; solo recibe el texto de los ficheros que se le pasan
# (se anexan al prompt). Pausa de 7 s entre peticiones (límite de frecuencia). La respuesta sale por la salida estándar y se guarda en /tmp/gemini_ultima.txt.
# Variables: GEMINI_TIEMPO (por defecto 300s), GEMINI_MODELO (por defecto gemini-4-argon-medium), GEMINI_ESFUERZO (por defecto medium).
set -u
P="${1:?falta el prompt}"; shift
P="INSTRUCCIÓN FIJA: responde únicamente con texto (y bloques de código en el propio texto). No uses herramientas ni ejecutes comandos ni leas ficheros: todo el contexto necesario va incluido abajo.

$P"
for f in "$@"; do P="$P

=== FICHERO: $f ===
$(cat "$f")"; done
if [ ${#P} -gt 200000 ]; then echo "ERROR: el contexto pasa de 200 KB (${#P})" >&2; exit 2; fi
sleep 7
T=$(mktemp -d); cd "$T" || exit 1
# Modelo por defecto: el Gemini más capaz de los disponibles en agy (ver `agy models`): 3.8 Flash en nivel alto, con esfuerzo de razonamiento medio.
~/.local/bin/agy -p "$P" --mode plan --print-timeout "${GEMINI_TIEMPO:-300s}" --model "${GEMINI_MODELO:-gemini-4-argon-medium}" --effort "${GEMINI_ESFUERZO:-medium}" 2>&1 | tee /tmp/gemini_ultima.txt
rm -rf "$T"

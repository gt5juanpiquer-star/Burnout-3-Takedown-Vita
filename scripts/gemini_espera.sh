#!/bin/bash
# gemini_espera.sh "<prompt>" [fichero_de_contexto] — una llamada a Gemini CLI con pausa obligatoria de 7 s (límite ~10 peticiones/min)
cd "$(dirname "$0")/.."
sleep 7
export GEMINI_CLI_TRUST_WORKSPACE=true
if [ -n "$2" ]; then
  gemini -p "$1" < "$2"
else
  gemini -p "$1"
fi

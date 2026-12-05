#!/bin/bash
# gemini_uso.sh — límites de uso de Antigravity/agy (Gemini, Argon, Claude/GPT): ejecuta el comando interno /usage en modo impresión.
# Lee "Remaining" = porcentaje que queda; las horas están en UTC. No consume cuota de modelo.
T=$(mktemp -d); cd "$T" || exit 1
echo "# $(date '+%F %H:%M:%S')"
~/.local/bin/agy -p "/usage" --mode plan --print-timeout 60s 2>&1 | grep -v "^$"
rm -rf "$T"

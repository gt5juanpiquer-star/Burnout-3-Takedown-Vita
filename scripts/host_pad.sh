#!/bin/bash
# host_pad.sh "palabras" [ms] — mando virtual para la versión de Mac (b3host): escribe /tmp/b3_pad.txt un rato y lo vacía
printf '%s' "$1" > /tmp/b3_pad.txt; python3 -c "import time; time.sleep(${2:-600}/1000.0)"; : > /tmp/b3_pad.txt

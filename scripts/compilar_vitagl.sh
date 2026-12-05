#!/bin/bash
# IMPORTANTE: third_party/vitaGL debe llevar aplicado patches/vitaGL-burnout3.patch (git -C third_party/vitaGL apply ../../patches/vitaGL-burnout3.patch): sin él, nativo_arl.on cuelga la GPU (atributos fuera de la zancada empaquetada, 29-nov).
# compilar_vitagl.sh — compila vitaGL (third_party/vitaGL) con caché de shaders en disco (HAVE_SHADER_CACHE), sin comprobaciones de error de GL (NO_DEBUG=1) y con caché de la disposición de vértices (HAVE_VERTEX_LAYOUT_CACHE=1): -4 % por fotograma en carrera, imagen idéntica (3-nov). NO usar NO_SPLASHSCREEN=1: con él el juego se queda sin arrancar (HSM=0, pantalla negra).
# (VGL_FLAGS="" compila con los valores por defecto, para aislar fallos) y deja el resultado en third_party/vitaGL_cache/libvitaGL.a (CMake lo prefiere a la libvitaGL del SDK si existe).
set -e
R=$(cd "$(dirname "$0")/.." && pwd); T=$R/third_party/vitaGL_cache
rm -rf "$T"; mkdir -p "$T"; cp -R "$R/third_party/vitaGL/." "$T/"
cd "$T"; make clean >/dev/null 2>&1 || true
make ${VGL_FLAGS-HAVE_SHADER_CACHE=1 NO_DEBUG=1 HAVE_VERTEX_LAYOUT_CACHE=1} -j8 >/tmp/vitagl_cache_build.log 2>&1 || { tail -20 /tmp/vitagl_cache_build.log; exit 1; }
ls -la libvitaGL.a; nm libvitaGL.a | grep -c "vgl_shader_cache_path" | sed 's/^/símbolos de caché: /'

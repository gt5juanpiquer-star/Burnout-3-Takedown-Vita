#!/usr/bin/env python3
"""Regenera src/platform/vita/boot_shims_dsound.c desde docs/decomp/dsound_entradas.json (HLE de DirectSound: cada entrada se anota con sus argumentos de pila y devuelve 0)."""
import json, os
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
d = json.load(open(os.path.join(R, "docs", "decomp", "dsound_entradas.json")))
out = ['/* boot_shims_dsound.c — GENERADO por tools/decomp/gen_dsound_shims.py: HLE de DirectSound. Los puntos de entrada de la biblioteca\n * (0x2F0000-0x300000) que llama el juego se anotan (ds_traza) y devuelven 0 (éxito) sin tocar el hardware (APU/AC97). Ver docs/decomp/dsound_entradas.json. */\n#include <stdint.h>\nuint32_t ds_traza(uint32_t dir, uint32_t n, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);\n']
PROPIAS = {0x2F77D2, 0x2F74C8}      # definidas a mano en boot_shims_dsound_hle.c (crean objetos)
for k in sorted(d):
    if int(k, 16) in PROPIAS: continue
    n = d[k] // 4
    ps = ", ".join("uint32_t a%d" % i for i in range(n)) or "void"
    args = [("a%d" % i) if i < n else "0" for i in range(6)]
    out.append("uint32_t fn_%08X(%s) { return ds_traza(0x%X, %d, %s); }    /* ret 0x%X */" % (int(k, 16), ps, int(k, 16), n, ", ".join(args), d[k]))
open(os.path.join(R, "src", "platform", "vita", "boot_shims_dsound.c"), "w").write("\n".join(out) + "\n")

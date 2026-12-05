#!/usr/bin/env python3
"""Genera xb_defsyms.S (ELF/ARM): define xb_espacio (64 MB en .bss) y los alias D_XXXXXXXX = xb_espacio + dirección Xbox EN EL MISMO
fichero, para que sean símbolos relativos a la sección (reubicables). Con --defsym salían como símbolos absolutos (ABS) y en la
consola, que carga el módulo en otra dirección que la del enlazado, apuntaban a un sitio equivocado.
Uso: gen_defsyms_s.py xb_defsyms.rsp salida.S"""
import re, sys
rsp, salida = sys.argv[1], sys.argv[2]
l = [".section .bss", ".balign 0x10000", ".globl xb_espacio", ".type xb_espacio, %object", ".size xb_espacio, 0x4000000", "xb_espacio:", ".skip 0x4000000"]
for linea in open(rsp):
    m = re.match(r"--defsym=(D_[0-9A-F]+)=xb_espacio\+(0x[0-9A-Fa-f]+)", linea.strip())
    if m: l += [".globl %s" % m.group(1), ".set %s, xb_espacio + %s" % (m.group(1), m.group(2))]
nuevo = "\n".join(l) + "\n"
try:
    if open(salida).read() == nuevo: sys.exit(0)
except OSError:
    pass
open(salida, "w").write(nuevo)

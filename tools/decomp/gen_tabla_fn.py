#!/usr/bin/env python3
"""Genera build/generated/tabla_fn.c: tabla ordenada dirección Xbox → función C para cada
fn_XXXXXXXX decompilada. La usa xb_fn() (src/decomp/tabla_fn.h) para traducir los punteros a
función del juego (vtables, callbacks) en el port. Se regenera en cada compilación."""
import glob, os, re, sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def main(out):
    fns = set()
    for f in glob.glob(os.path.join(REPO, "src", "decomp", "**", "fn_*.c"), recursive=True):
        m = re.match(r"fn_([0-9A-F]{8})\.c$", os.path.basename(f))
        if m:
            fns.add(m.group(1))
    fns = sorted(fns)
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, "w") as f:
        f.write("/* GENERADO por tools/decomp/gen_tabla_fn.py: dirección Xbox -> función decompilada. */\n")
        f.write('#include "decomp/tabla_fn.h"\n\n')
        for a in fns:
            f.write("void fn_%s(void);\n" % a)       # la firma real no importa para guardar la dirección
        f.write("\nconst xb_fn_entrada xb_tabla_fn[] = {\n")
        for a in fns:
            f.write("    { 0x%su, (void (*)(void))fn_%s },\n" % (a, a))
        f.write("};\nconst uint32_t xb_tabla_fn_n = %d;\n" % len(fns))
    print("%d funciones en %s" % (len(fns), os.path.relpath(out, REPO)))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "build", "generated", "tabla_fn.c"))

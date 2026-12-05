#!/usr/bin/env python3
"""Genera build/generated/faltan.c (un tope por cada fn_XXXXXXXX que el código decompilado llama pero
aún no está decompilada: al ejecutarse avisa y para) y build/generated/xb_defsyms.txt (un
--defsym por cada global D_XXXXXXXX que usa la decomp: su dirección es xb_espacio + la del XBE)."""
import glob, os, re, struct, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "..", "tools", "difftest"))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "difftest"))
from difftest import load_xbe_sections  # noqa: E402
SECS = load_xbe_sections()


def bytes_en(va, n):
    for s, vs, d in SECS:
        if s <= va < s + len(d):
            return d[va - s: va - s + n]
    return b""

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def main(outdir):
    definidas, usadas, globales = set(), set(), set()
    for f in glob.glob(os.path.join(REPO, "src", "decomp", "**", "fn_*.c"), recursive=True):
        m = re.match(r"fn_([0-9A-F]{8})\.c$", os.path.basename(f))
        if m:
            definidas.add(m.group(1))
        t = open(f).read()
        usadas |= set(re.findall(r"\bfn_([0-9A-F]{8})\b", t))
        globales |= set(re.findall(r"\bD_([0-9A-F]{8})\b", t))
    # funciones sustituidas por la capa de plataforma (src/platform/vita/boot_shims*.c)
    for f in glob.glob(os.path.join(REPO, "src", "platform", "vita", "boot_shims*.c")) + \
             glob.glob(os.path.join(REPO, "src", "platform", "vita", "boot_lift", "fn_*.c")):
        definidas |= set(re.findall(r"^(?!extern)[\w \*]+?\bfn_([0-9A-F]{8})\s*\(", open(f).read(), re.M))
    for f in glob.glob(os.path.join(REPO, "src", "platform", "vita", "boot_lift", "fn_*.c")):
        t = open(f).read()
        usadas |= set(re.findall(r"\bfn_([0-9A-F]{8})\b", t))
        globales |= set(re.findall(r"\bD_([0-9A-F]{8})\b", t))
    ex = os.path.join(REPO, "docs", "decomp", "boot_extra.csv")
    if os.path.exists(ex):
        import csv
        for r in csv.DictReader(open(ex)):
            usadas.add("%08X" % int(r["direccion"], 16))
    # constructores estáticos (tabla 0x3B2768): ctors.c
    import gen_ctors
    gen_ctors.main(os.path.join(outdir, "ctors.c"))
    ctors = set(re.findall(r"^void fn_([0-9A-F]{8})\(void\)", open(os.path.join(outdir, "ctors.c")).read(), re.M))
    for a in ctors:                      # el generador manda: se quita la versión elevada suelta
        f = os.path.join(REPO, "src", "platform", "vita", "boot_lift", "fn_%s.c" % a)
        if os.path.exists(f):
            os.remove(f)
    definidas = {d for d in definidas if d not in ctors} | ctors
    faltan = sorted(a for a in (usadas - definidas) if int(a, 16) < 0x80000000)
    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, "faltan.c"), "w") as f:
        f.write("/* GENERADO por tools/decomp/gen_faltan.py: funciones aún sin decompilar. */\n")
        f.write("void xb_falta(unsigned dir);\nextern void *xb_falta_ra;\n")
        f.write("unsigned xb_llamar_importacion(unsigned thunk, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f, unsigned g, unsigned h, unsigned i, unsigned j);\n")
        for a in faltan:
            b = bytes_en(int(a, 16), 6)
            if len(b) == 6 and b[0] == 0xFF and b[1] == 0x25:      # jmp [thunk]: tope de importación del núcleo
                th = struct.unpack("<I", b[2:6])[0]
                f.write("unsigned fn_%s(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f, unsigned g, unsigned h, unsigned i, unsigned j)"
                        " { return xb_llamar_importacion(0x%08Xu, a, b, c, d, e, f, g, h, i, j); }\n" % (a, th))
            else:
                if a == "00000000":      # llamada a un puntero nulo: el CRT original salta las entradas nulas de sus tablas; aquí se ignora (con aviso)
                    f.write("void xb_nulo(void *ra);\nvoid fn_00000000(void) { xb_nulo(__builtin_return_address(0)); }\n")
                else:
                    f.write("void fn_%s(void) { xb_falta_ra = __builtin_return_address(0); xb_falta(0x%su); }\n" % (a, a))
    with open(os.path.join(outdir, "xb_defsyms.rsp"), "w") as f:
        for g in sorted(globales):
            f.write("--defsym=D_%s=xb_espacio+0x%s\n" % (g, g))
    # tabla dirección → función (llamadas indirectas): todo lo definido (decomp, elevadas, sustitutos) y los topes
    todas = sorted(definidas | set(faltan))
    with open(os.path.join(outdir, "tabla_fn.c"), "w") as f:
        f.write("/* GENERADO por tools/decomp/gen_faltan.py: dirección Xbox -> función (C decompilado, elevado, sustituto o tope). */\n")
        f.write('#include "decomp/tabla_fn.h"\n\n')
        for a in todas:
            f.write("void fn_%s(void);\n" % a)
        f.write("\nconst xb_fn_entrada xb_tabla_fn[] = {\n")
        for a in todas:
            f.write("    { 0x%su, (void (*)(void))fn_%s },\n" % (a, a))
        f.write("};\nconst uint32_t xb_tabla_fn_n = %d;\n" % len(todas))
    print("%d funciones ausentes, %d globales, %d en la tabla" % (len(faltan), len(globales), len(todas)))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "build", "generated"))

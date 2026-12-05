#!/usr/bin/env python3
"""
integrar_d3d_nat — integra las funciones D3D decompiladas y verificadas (src/decomp/sin_modulo/fn_X.c,
salidas de auto_decomp con AUTO_BIBLIOTECA=1) como alternativa nativa conmutable de su versión elevada:

  - mueve src/decomp/sin_modulo/fn_X.c a src/decomp/d3d_nat/fn_X.c con la definición renombrada fn_X_nat;
  - en src/platform/vita/boot_lift/fn_X.c añade al principio del cuerpo
        if (xk_d3d_nat_fn(0xX)) return fn_X_nat(args...);
    (con d3d_nativo.on en la Vita salta a la nativa; sin él se ejecuta la elevada como siempre).

Solo integra si la firma (tipo de retorno y número de argumentos) coincide; si no, lo dice y la deja.
Uso: python3 tools/decomp/integrar_d3d_nat.py 0x00352020 [...]   (sin argumentos: las de docs/decomp/d3d_inventario.csv)
"""
import os
import re
import sys

REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
SIN = os.path.join(REPO, "src", "decomp", "sin_modulo")
NAT = os.path.join(REPO, "src", "decomp", "d3d_nat")
LIFT = os.path.join(REPO, "src", "platform", "vita", "boot_lift")
MARCA = "/* D3DNAT */"


def firma(txt, nombre):
    m = re.search(r"^([A-Za-z_][\w \*]*?)\s+" + nombre + r"\s*\(([^)]*)\)\s*\n?\s*\{", txt, re.M)
    if not m:
        return None
    ret = m.group(1).strip()
    ps = [p.strip() for p in m.group(2).split(",") if p.strip() and p.strip() != "void"]
    return ret, ps, m


def nombre_param(p):
    return re.findall(r"\w+", p)[-1]


def integrar(a):
    n = "fn_%08X" % a
    fs, fl = os.path.join(SIN, n + ".c"), os.path.join(LIFT, n + ".c")
    if not os.path.exists(fs):
        return "sin nativa"
    if not os.path.exists(fl):
        return "sin elevada"
    nat, lif = open(fs).read(), open(fl).read()
    if MARCA in lif:
        return "ya integrada"
    fn_, fe = firma(nat, n), firma(lif, n)
    if not fn_ or not fe:
        return "no encuentro la firma"
    rn, pn, mn = fn_
    re_, pe, me = fe
    tipo = lambda r: "void" if r.endswith("void") else ("float" if "float" in r else ("u64" if "64" in r else "u32"))
    vacia = tipo(rn) == "void" and tipo(re_) == "u32"      # la nativa no devuelve nada; la elevada deja EAX por costumbre: se devuelve 0
    if (tipo(rn) != tipo(re_) and not vacia) or len(pn) != len(pe):
        return "FIRMA DISTINTA: nativa %s(%s) / elevada %s(%s)" % (rn, ", ".join(pn), re_, ", ".join(pe))
    for x, y in zip(pn, pe):
        if ("float" in x) != ("float" in y):
            return "FIRMA DISTINTA (float): %s / %s" % (x, y)
    # nativa: renombrar la definición
    nat2 = nat[:mn.start()] + nat[mn.start():mn.end()].replace(n + "(", n + "_nat(", 1) + nat[mn.end():]
    os.makedirs(NAT, exist_ok=True)
    open(os.path.join(NAT, n + ".c"), "w").write(nat2)
    os.remove(fs)
    # elevada: prototipo + salto
    args = ", ".join(nombre_param(p) for p in pe)
    proto = "%s %s_nat(%s);\n" % (rn, n, ", ".join(pn) if pn else "void")
    llamada = ("{ %s_nat(%s); return; }" % (n, args)) if tipo(re_) == "void" else ("{ %s_nat(%s); return 0; }" % (n, args)) if vacia else ("return %s_nat(%s);" % (n, args))
    salto = "\n    %s if (__builtin_expect(xk_d3d_nat_fn(0x%08XU), 0)) %s" % (MARCA, a, llamada)
    cab = "int xk_d3d_nat_fn(uint32_t a);\n" + proto
    lif2 = lif[:me.start()] + cab + lif[me.start():me.end()] + salto + lif[me.end():]
    open(fl, "w").write(lif2)
    return "OK"


def main():
    if len(sys.argv) > 1:
        dirs = [int(x, 0) for x in sys.argv[1:]]
    else:
        dirs = [int(l.split(",")[0], 16) for l in open(os.path.join(REPO, "docs", "decomp", "d3d_inventario.csv")) if ",elevada," in l]
    for a in dirs:
        print("fn_%08X %s" % (a, integrar(a)))


if __name__ == "__main__":
    main()

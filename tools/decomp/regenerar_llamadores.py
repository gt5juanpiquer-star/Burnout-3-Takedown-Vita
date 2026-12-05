#!/usr/bin/env python3
"""regenerar_llamadores.py [--escribir] FN_HEX… — regenera ficheros de boot_lift con lift.py (misma receta que elevar_lib.py) para que los llamadores
usen la convención de las funciones nativas de sin_modulo (su etiqueta @difftest manda), y reaplica la conversión P_* de los accesos a la pila.
Sin --escribir deja el resultado en /tmp/regen2/ y cuenta las diferencias con el fichero actual."""
import difflib, os, re, subprocess, sys
REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
OUT = os.path.join(REPO, "src", "platform", "vita", "boot_lift")
RG = re.compile(r"\b(U8|S8|U16|S16|S32|U32|F32|PTR)\(((?:esp)|(?:\(esp \+ 0x[0-9A-Fa-f]+u\)))\b")
def p_esp(t): return RG.sub(lambda m: "P_%s(%s" % (m.group(1), m.group(2)), t)
def regenerar(a):
    r = subprocess.run([sys.executable, os.path.join(REPO, "tools", "decomp", "lift.py"), a, "--sin-tag"], capture_output=True, text=True,
                       env=dict(os.environ, LIFT_RET_CONSERVADOR="1"))
    if r.returncode != 0 or not r.stdout.strip():
        return None, (r.stderr.strip().splitlines() or ["?"])[-1][:100]
    n = "fn_%08X" % int(a, 16); c = r.stdout
    refs = sorted(set(re.findall(r"\bfn_[0-9A-F]{8}(?:_impl)?\b", c)) - {n, n + "_impl"})
    c = c.replace('#include "decomp/protos.h"\n', "".join("extern void %s(void);\n" % f for f in refs), 1)
    return p_esp(c), None
if __name__ == "__main__":
    esc = "--escribir" in sys.argv
    os.makedirs("/tmp/regen2", exist_ok=True)
    tot = 0; nd = 0
    for a in [x for x in sys.argv[1:] if not x.startswith("--")]:
        c, err = regenerar(a)
        if c is None:
            print("NO ELEVA", a, err); continue
        dst = os.path.join(OUT, "fn_%08X.c" % int(a, 16))
        cur = open(dst, errors="replace").read() if os.path.exists(dst) else ""
        d = [x for x in difflib.unified_diff(cur.split("\n"), c.split("\n"), lineterm="", n=0) if x[:1] in "+-" and x[:3] not in ("+++", "---")]
        tot += len(d); nd += (len(d) > 0)
        open("/tmp/regen2/fn_%08X.c" % int(a, 16), "w").write(c)
        if esc: open(dst, "w").write(c)
    print("diferencias: %d líneas en %d ficheros" % (tot, nd))

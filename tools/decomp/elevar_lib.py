#!/usr/bin/env python3
"""Eleva con lift.py funciones de biblioteca/CRT (sin verificar: solo para arrancar) a
src/platform/vita/boot_lift/fn_XXXXXXXX.c. Uso: elevar_lib.py ADDR_HEX…"""
import os, re, subprocess, sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
OUT = os.path.join(REPO, "src", "platform", "vita", "boot_lift")
protos = open(os.path.join(REPO, "src", "decomp", "protos.h")).read()


def main(addrs):
    import glob
    shims = set()
    for f in glob.glob(os.path.join(REPO, "src", "platform", "vita", "boot_shims*.c")):
        shims |= set(re.findall(r"^(?!extern)[\w \*]+?\bfn_([0-9A-F]{8})\s*\(", open(f).read(), re.M))
    sys.path.insert(0, os.path.dirname(__file__))
    import lift as L
    for a in addrs:
        if "%08X" % int(a, 16) in shims:
            continue
        if L.read_bytes(int(a, 16), 2) == b"\xff\x25":       # tope de importación del núcleo: lo genera gen_faltan.py
            continue
        n = "fn_%08X" % int(a, 16)
        for _ in range(3):
            r = subprocess.run([sys.executable, os.path.join(REPO, "tools", "decomp", "lift.py"), a, "--sin-tag"],
                               capture_output=True, text=True, env=dict(os.environ, LIFT_RET_CONSERVADOR="1"))
            m = re.search(r"(?:jmp fuera de la función \(cola\) a|salto condicional fuera de la función a) 0x([0-9A-F]+)", r.stderr)
            if r.returncode != 0 and m:      # cola a una función que el inventario no recoge: se añade y se reintenta
                subprocess.run([sys.executable, os.path.join(REPO, "tools", "decomp", "extra_fn.py"), m.group(1)], capture_output=True)
                continue
            break
        if r.returncode != 0 or not r.stdout.strip():
            print("%s NO ELEVA: %s" % (n, (r.stderr.strip().splitlines() or ["?"])[-1][:100]))
            continue
        c = r.stdout
        refs = sorted(set(re.findall(r"\bfn_[0-9A-F]{8}(?:_impl)?\b", c)) - {n, n + "_impl"})
        decl = "".join("extern void %s(void);\n" % f for f in refs)      # solo se llaman por typedef: basta la dirección
        c = c.replace('#include "decomp/protos.h"\n', decl, 1)
        # el prototipo propio del lifter puede chocar con protos.h: se quita la inclusión si ya está declarada con otro tipo
        dst = os.path.join(OUT, n + ".c")
        open(dst, "w").write(c)
        chk = subprocess.run([os.path.expanduser("~/vitasdk/bin/arm-vita-eabi-gcc"), "-mcpu=cortex-a9", "-marm", "-mfloat-abi=hard", "-mfpu=neon",
                              "-O2", "-ffp-contract=off", "-fno-strict-aliasing", "-ffreestanding", "-fno-builtin", "-DXB_EN_VITA",
                              "-I", os.path.join(REPO, "src"), "-fsyntax-only", dst], capture_output=True, text=True)
        errs = [l for l in chk.stderr.splitlines() if "error" in l]
        if errs:
            os.remove(dst)
            print("%s NO ELEVA: no compila: %s" % (n, errs[0][-70:]))
            continue
        print("%s ok" % n)


if __name__ == "__main__":
    main(sys.argv[1:])

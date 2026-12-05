#!/usr/bin/env python3
"""Tras añadir o re-elevar funciones de boot_lift, los llamantes elevados antes tienen el prototipo viejo del llamado
(p. ej. sin argumentos). Busca las llamadas cuyo número de argumentos no coincide con la firma actual del llamado y
re-eleva esos llamantes; repite hasta que no quede ninguno. Uso: rec_protos.py [--solo-listar]"""
import glob, os, re, subprocess, sys
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
D = os.path.join(REPO, "src", "platform", "vita", "boot_lift")


def nargs(s):
    s = s.strip()
    if not s or s == "void":
        return 0
    d = n = 0
    n = 1
    for c in s:
        if c in "([": d += 1
        elif c in ")]": d -= 1
        elif c == "," and d == 0: n += 1
    return n


def revisar():
    sig = {}
    for f in glob.glob(os.path.join(D, "fn_*.c")):
        m = re.search(r"^[\w ]+? (fn_[0-9A-F]{8})\(([^)]*)\)\n\{", open(f).read(), re.M)
        if m: sig[m.group(1)] = nargs(m.group(2))
    mal = {}
    pat = re.compile(r"\(\(lfs_\w+\)(fn_[0-9A-F]{8})\)\(")
    for f in glob.glob(os.path.join(D, "fn_*.c")):
        s = open(f).read()
        for m in pat.finditer(s):
            i = m.end(); d = 1; j = i
            while d and j < len(s):
                d += (s[j] == "(") - (s[j] == ")"); j += 1
            a = nargs(s[i:j - 1]); t = m.group(1)
            if t in sig and sig[t] != a:
                mal.setdefault(os.path.basename(f)[3:11], set()).add((t, a, sig[t]))
    return mal


if __name__ == "__main__":
    for it in range(8):
        mal = revisar()
        print("ronda %d: %d llamantes con prototipo viejo" % (it, len(mal)))
        for k, v in list(mal.items())[:5]: print("  ", k, sorted(v)[:3])
        if not mal or "--solo-listar" in sys.argv: break
        subprocess.run([sys.executable, os.path.join(REPO, "tools", "decomp", "elevar_lib.py")] + sorted(mal), capture_output=True)

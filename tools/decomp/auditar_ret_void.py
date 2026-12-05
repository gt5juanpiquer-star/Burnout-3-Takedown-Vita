#!/usr/bin/env python3
"""auditar_ret_void.py — para cada nativa con ret=void (sin_modulo y natives_pendientes) mira los puntos de llamada directos del ejecutable y marca
las nativas cuyo valor de retorno (EAX/AL) es leído por algún llamador antes de ser sobrescrito: esas deben devolver el valor, no void."""
import sys, re, os, glob
sys.path.insert(0, os.path.dirname(__file__))
import auto_decomp as ad
R = os.path.join(os.path.dirname(__file__), "..", "..")
TEXT_INI, TEXT_FIN = 0x11000, 0x11000 + 2864528
def void_natives():
    out = {}
    for d in ("src/decomp/sin_modulo", "src/decomp/natives_pendientes/biblioteca", "src/decomp/natives_pendientes/juego"):
        for f in glob.glob(os.path.join(R, d, "fn_*.c")):
            t = open(f, errors="replace").read(400)
            if re.search(r"ret=void", t.split("\n", 1)[0]):
                out[int(os.path.basename(f)[3:11], 16)] = f
    return out
V = void_natives()
usos = {}
EAX_RD = re.compile(r"\b(eax|ax|al|ah)\b")
def lee_eax(i):
    m, o = i.mnemonic, i.op_str
    if m in ("test", "cmp", "push", "ret"): return bool(EAX_RD.search(o)) or m == "ret" and False
    if m.startswith("j") or m.startswith("set") or m in ("call", "nop", "int3"): return False
    ops = [x.strip() for x in o.split(",")]
    if len(ops) == 2:
        dst, src = ops
        if m in ("mov", "movzx", "movsx", "lea"):
            return bool(EAX_RD.search(src)) or (("[" in dst) and bool(EAX_RD.search(dst)))
        if m in ("xor", "sub", "and", "or", "add", "adc", "sbb"):
            if dst in ("eax", "ax", "al") and src == dst and m in ("xor", "sub"): return False
            return bool(EAX_RD.search(o))
        return bool(EAX_RD.search(o))
    if len(ops) == 1: return bool(EAX_RD.search(o)) and m in ("inc", "dec", "neg", "not", "push", "mul", "imul", "idiv", "div")
    return bool(EAX_RD.search(o))
def escribe_eax(i):
    m, o = i.mnemonic, i.op_str
    ops = [x.strip() for x in o.split(",")]
    if m in ("mov", "movzx", "movsx", "lea", "xor", "sub", "pop") and ops and ops[0] in ("eax", "ax", "al"):
        return not (m in ("xor", "sub") and len(ops) == 2 and ops[1] != ops[0])
    return m in ("call", "ret", "jmp")
code = ad.leer(TEXT_INI, TEXT_FIN - TEXT_INI)
n = 0
def barrido():
    off = 0
    while off < len(code):
        visto = False
        for i in ad.MD.disasm(code[off:], TEXT_INI + off):
            visto = True
            yield i
            off = i.address + i.size - TEXT_INI
        if not visto: off += 1
        else: off += 0 if off >= len(code) else 1
for i in barrido():
    if i.mnemonic == "call":
        try: tgt = int(i.op_str, 0)
        except ValueError: continue
        if tgt in V:
            n += 1
            sig = list(ad.MD.disasm(ad.leer(i.address + i.size, 40), i.address + i.size))
            for j in sig[:8]:
                if lee_eax(j):
                    usos.setdefault(tgt, []).append((i.address, j.address, j.mnemonic + " " + j.op_str)); break
                if escribe_eax(j): break
print("nativas ret=void:", len(V), "llamadas directas analizadas:", n)
for tgt in sorted(usos):
    print("USA EAX: fn_%08X  (%d llamadores, p.ej. %05X: %s)  %s" % (tgt, len(usos[tgt]), usos[tgt][0][0], usos[tgt][0][2], os.path.relpath(V[tgt], R)))
print("TOTAL sospechosas:", len(usos))

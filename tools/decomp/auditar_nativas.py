#!/usr/bin/env python3
"""auditar_nativas.py [DIR…] — heurísticas baratas sobre las nativas (por defecto natives_pendientes/biblioteca y juego) para cazar los fallos que el banco no ve:
 A. ARIDAD: el desensamblado lee más argumentos de pila ([esp+N] / [ebp+8+N]) de los que declara args= de la etiqueta.
 B. RETORNO ESTRECHO: la nativa devuelve u8/u16 pero la función original carga una constante o registro completo en EAX.
 C. IMPORTACIÓN: llama por nombre a una dirección fuera de .text (importaciones/datos): debe ser una llamada indirecta.
 D. STDCALL: `ret N` del original con N/4 distinto del número de argumentos declarados."""
import sys, re, os, glob
sys.path.insert(0, os.path.dirname(__file__))
import auto_decomp as ad
R = os.path.join(os.path.dirname(__file__), "..", "..")
dirs = sys.argv[1:] or [os.path.join(R, "src/decomp/natives_pendientes/biblioteca"), os.path.join(R, "src/decomp/natives_pendientes/juego")]
TEXT_FIN = 0x36BB60

def args_reales(va, tam):
    prof = 0; maxarg = -1; ret_n = None; usa_ebp = False
    for i in ad.MD.disasm(ad.leer(va, tam), va):
        m, o = i.mnemonic, i.op_str
        if m == "push": prof += 4
        elif m == "pop": prof -= 4
        elif m in ("sub", "add") and o.startswith("esp, "):
            try: v = int(o.split(", ")[1], 0); prof += v if m == "sub" else -v
            except ValueError: pass
        elif m == "ret": ret_n = int(o, 0) if o else 0
        elif m == "mov" and o == "ebp, esp": usa_ebp = True
        for mm in re.finditer(r"\[esp(?: \+ (0x[0-9a-f]+))?\]", o):
            d = int(mm.group(1), 16) if mm.group(1) else 0
            k = d - prof - 4
            if k >= 0 and k < 64: maxarg = max(maxarg, k // 4)
        if usa_ebp:
            for mm in re.finditer(r"\[ebp \+ (0x[0-9a-f]+)\]", o):
                k = int(mm.group(1), 16) - 8
                if 0 <= k < 64: maxarg = max(maxarg, k // 4)
    return maxarg + 1, ret_n

mal = 0
for d in dirs:
    for f in sorted(glob.glob(d + "/fn_*.c")):
        n = os.path.basename(f)[:-2]; va = int(n[3:], 16); s = open(f, errors="replace").read(); tag = s.split("\n", 1)[0]
        try:
            t = ad.inv_desde_elevada(va); tam = int(t['tamano']) if t else 64
        except Exception: tam = 64
        decl = re.search(r"args=(\S+)", tag); nd = len([x for x in decl.group(1).split(",") if x.startswith("s")]) if decl else 0
        aviso = []
        reales, ret_n = args_reales(va, min(tam, 600))
        if reales > nd: aviso.append("A aridad: el original lee %d args de pila, la etiqueta declara %d" % (reales, nd))
        if ret_n is not None and ret_n // 4 != nd and ret_n > 0: aviso.append("D stdcall ret %d (=%d args) vs declarados %d" % (ret_n, ret_n // 4, nd))
        rt = re.search(r"ret=(u8|u16)", tag)
        if rt:
            code = ad.leer(va, min(tam, 64)); 
            for i in ad.MD.disasm(code, va):
                if i.mnemonic == "mov" and i.op_str.startswith("eax, 0x") and int(i.op_str.split(", ")[1], 16) > 0xFF: aviso.append("B retorno %s pero el original carga EAX=%s" % (rt.group(1), i.op_str.split(", ")[1])); break
        for c in re.findall(r"\bfn_([0-9A-F]{8})\(", re.sub(r"\bfn_%s\b" % n[3:], "", s)):
            if int(c, 16) >= TEXT_FIN and int(c, 16) < 0x400000 and re.search(r"calls=\S*fn_%s" % c, tag): aviso.append("C llamada directa a 0x%s (fuera de .text: importación/dato)" % c)
        if aviso:
            mal += 1; print(n, "|", " | ".join(aviso))
print("sospechosas:", mal)

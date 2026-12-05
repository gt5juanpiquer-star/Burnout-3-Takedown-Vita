#!/usr/bin/env python3
"""promover_pila.py — convierte los huecos de la pila simulada de las funciones elevadas (boot_lift/fn_*.c) en una matriz LOCAL nativa.

El código elevado guarda cada `push`, argumento y local en la pila Xbox simulada (memoria del juego) y los relee. GCC no puede
optimizar esos accesos (pasan por un puntero a XB que puede solaparse con todo). Aquí se sigue el desplazamiento de esp/ebp
con análisis de flujo (etiquetas y saltos), sentencia a sentencia; si en TODA la función esp/ebp solo se usan en formas
reconocidas (push/pop/acceso [esp+N]/[ebp+N]/add/sub/call/leave) y ninguna dirección del marco escapa (lea, copia a registro,
paso a otra función), cada acceso a la pila pasa a ser `(*(T *)(fr + OFF))`, una matriz local que GCC reparte en registros.
Si algo no se reconoce, la función NO se toca (el motivo sale en la estadística).

Uso:
  python3 tools/decomp/promover_pila.py --seco [ficheros…]       estadística (no escribe nada)
  python3 tools/decomp/promover_pila.py --escribir [ficheros…]   reescribe los promovibles (copia el original a build/decomp/pila_orig/)
Sin ficheros: todos los de src/platform/vita/boot_lift/. La verificación final es A/B en la Vita + captura idéntica."""
import collections, glob, os, re, shutil, sys

REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
LIFT = os.path.join(REPO, "src", "platform", "vita", "boot_lift")
TIPO = {"U8": "uint8_t", "S8": "int8_t", "U16": "xb_u16", "S16": "xb_s16", "S32": "xb_s32", "U32": "xb_u32", "F32": "xb_f32"}
ANCHO = {"U8": 1, "S8": 1, "U16": 2, "S16": 2, "S32": 4, "U32": 4, "F32": 4}
NUM = r"(?:0x[0-9A-Fa-f]+u?|\d+)"
ACC = re.compile(r"\b(P_)?(U8|S8|U16|S16|S32|U32|F32)\(\(?(esp|ebp)(?: \+ (%s))?\)?, ?(-?%s)\)" % (NUM, NUM))
PS_ST = re.compile(r"lf_store_ps\(\((esp|ebp)(?: \+ (%s))?\), ?(&xm\d)\)" % NUM)
PS_LD = re.compile(r"lf_load_ps\((&xm\d), ?\((esp|ebp)(?: \+ (%s))?\)\)" % NUM)
CABECERA = re.compile(r"uint32_t lf_base = xb_local\(\d+\), esp;")


class Bail(Exception):
    pass


def num(s):
    s = s.rstrip("u")
    v = int(s, 16) if s.lower().startswith("0x") else int(s)
    return v - (1 << 32) if v >= (1 << 31) and s.lower().startswith("0x") else v       # 0xFFFFFFF8 = -8


def sentencias(s):
    """Divide una línea en sentencias de primer nivel (las llaves y paréntesis no se parten)."""
    res, prof, ini = [], 0, 0
    for i, ch in enumerate(s):
        if ch in "({":
            prof += 1
        elif ch in ")}":
            prof -= 1
        elif ch == ";" and prof == 0:
            res.append(s[ini:i + 1])
            ini = i + 1
    resto = s[ini:]
    if resto.strip():
        res.append(resto)
    return res


def efecto(st, c, eb):
    """Estado (c, eb) tras la sentencia `st`. c = esp - lf_base; eb = ebp - lf_base o None."""
    s = st.strip()
    m = re.fullmatch(r"esp = lf_base \+ (%s) - (%s);" % (NUM, NUM), s)
    if m:
        return num(m.group(1)) - num(m.group(2)), eb
    m = re.fullmatch(r"esp -= (%s);" % NUM, s)
    if m:
        return c - num(m.group(1)), eb
    m = re.fullmatch(r"esp \+= (%s);" % NUM, s)
    if m:
        return c + num(m.group(1)), eb
    m = re.match(r"esp = lf_add\(&fl, esp, (%s)," % NUM, s)
    if m:
        return c + num(m.group(1)), eb
    m = re.match(r"esp = lf_sub\(&fl, esp, (%s)," % NUM, s)
    if m:
        return c - num(m.group(1)), eb
    m = re.match(r"esp = lf_logic\(&fl, esp & (%s)," % NUM, s)       # and esp, -16 (lf_base está alineado a 16)
    if m:
        mask = num(m.group(1)) & 0xFFFFFFFF
        if mask & 0xF != 0 and mask != 0xFFFFFFF0:
            pass
        if mask in (0xFFFFFFF0, 0xFFFFFFF8, 0xFFFFFFFC, 0xFFFFFFE0):
            return c & (mask - (1 << 32)), eb
        raise Bail("máscara de esp rara %X" % mask)
    if s in ("esp = (esp);", "(void)esp;"):
        return c, eb
    m = re.fullmatch(r"\{ uint32_t lf_v = .*; esp -= (%s); (?:P_)?U32\(esp, 0\) = lf_v; \}" % NUM, s)
    if m:
        return c - num(m.group(1)), eb
    m = re.fullmatch(r"\{ uint32_t lf_v = .*; esp \+= (%s); (\w+) = lf_v; \}" % NUM, s)
    if m:
        return c + num(m.group(1)), (None if m.group(2) == "ebp" else eb)
    if s == "ebp = esp;":
        return c, c
    if s == "esp = ebp;":
        if eb is None:
            raise Bail("esp = ebp sin ebp de marco")
        return eb, eb
    if re.match(r"ebp = ", s):                    # ebp recibe otro valor (pop, carga): deja de ser el marco
        return c, None
    return c, eb


def analizar(lineas):
    n = len(lineas)
    ini = next((i for i, l in enumerate(lineas) if CABECERA.search(l)), None)
    if ini is None:
        raise Bail("sin xb_local")
    pend = {}
    est = [None] * n          # estado antes de cada línea
    for pasada in range(5):
        cambio = False
        cur = (0, None)
        for i in range(ini, n):
            l = re.sub(r"/\*.*?\*/", "", lineas[i]).rstrip()
            m = re.match(r"\s*(L[A-Za-z_0-9]*):\s*;?", l)
            if m:
                e = pend.get(m.group(1))
                if cur is not None and e is not None and cur != e:
                    raise Bail("etiqueta con estados distintos")
                if cur is None:
                    cur = e
                if cur is not None and pend.get(m.group(1)) != cur:
                    pend[m.group(1)] = cur
                    cambio = True
                l = l[m.end():]
            est[i] = cur
            if cur is None:
                continue
            for st in sentencias(l):
                for g in re.findall(r"goto (L[A-Za-z_0-9]*);", st):
                    if g == "Lret":
                        continue
                    if pend.get(g) is None:
                        pend[g] = cur
                        cambio = True
                    elif pend[g] != cur:
                        raise Bail("salto con estado distinto")
                cur = efecto(st, *cur)
                if re.fullmatch(r"\s*goto L[A-Za-z_0-9]*;", st) or re.match(r"\s*return\b", st.strip()):
                    cur = None
                    break
        if not cambio and pasada > 0:
            break
    return est, ini


def transformar(lineas):
    est, ini = analizar(lineas)
    minimo, maximo, accesos = 10 ** 9, -10 ** 9, 0
    nuevas = list(lineas[:ini + 1])

    def procesar(st, c, eb):
        nonlocal minimo, maximo, accesos
        def reemplazo(m):
            nonlocal minimo, maximo, accesos
            _p, tipo, base, add, off = m.groups()
            if base == "esp":
                b = c
            elif eb is None:
                return m.group(0)
            else:
                b = eb
            o = b + (num(add) if add else 0) + num(off)
            minimo, maximo = min(minimo, o), max(maximo, o + ANCHO[tipo])
            accesos += 1
            return "(*(%s *)(fr + %d))" % (TIPO[tipo], o)

        def _ps(base, add, xm, op):
            nonlocal minimo, maximo, accesos
            if base == "esp":
                b = c
            elif eb is None:
                return None
            else:
                b = eb
            o = b + (num(add) if add else 0)
            minimo, maximo = min(minimo, o), max(maximo, o + 16)
            accesos += 1
            return "lf_%s_ps_l(fr + %d, %s)" % (op, o, xm)

        def reemplazo_st(m):
            base, add, xm = m.groups()
            return _ps(base, add, xm, "store") or m.group(0)

        def reemplazo_ld(m):
            xm, base, add = m.groups()
            return _ps(base, add, xm, "load") or m.group(0)

        s2 = PS_LD.sub(reemplazo_ld, PS_ST.sub(reemplazo_st, ACC.sub(reemplazo, st)))
        resto = s2
        resto = re.sub(r"\bxb_pila_sp = esp - %s;" % NUM, "", resto)
        resto = re.sub(r"^\s*esp = lf_base \+ %s - %s;" % (NUM, NUM), "", resto)
        resto = re.sub(r"^\s*esp (?:-=|\+=) %s;" % NUM, "", resto)
        resto = re.sub(r"^\s*esp = lf_(?:add|sub)\(&fl, esp, %s, [^;]*;" % NUM, "", resto)
        resto = re.sub(r"^\s*esp = lf_logic\(&fl, esp & %s, [^;]*;" % NUM, "", resto)
        resto = re.sub(r"uint32_t lf_v = [^;]*; esp (?:-=|\+=) %s;" % NUM, "", resto)
        resto = re.sub(r"\(void\)esp;|^\s*esp = \(esp\);|^\s*ebp = esp;|^\s*esp = ebp;", "", resto)
        resto = re.sub(r"^\s*ebp = ", "", resto)
        resto = re.sub(r"\{\s*ebp = lf_v;\s*\}", "", resto)
        resto = re.sub(r"\buint32_t ebp = %s;" % NUM, "", resto)
        if re.search(r"\b(esp|lf_base)\b", resto):
            raise Bail("esp/lf_base sin reconocer: %s" % st.strip()[:60])
        if eb is not None and re.search(r"\bebp\b", resto) and not re.match(r"\s*ebp = ", s2):
            raise Bail("ebp de marco usado como valor: %s" % st.strip()[:60])
        return s2

    for i in range(ini + 1, len(lineas)):
        l0 = lineas[i]
        cuerpo = re.sub(r"/\*.*?\*/", "", l0)
        if not re.search(r"\b(esp|ebp|lf_base)\b", cuerpo):
            nuevas.append(l0)
            continue
        cur = est[i]
        if cur is None:
            # tras un `goto`/`return`, sin etiqueta: solo se admiten los restos inocuos
            if re.sub(r"\(void\)esp;|\s", "", cuerpo) == "":
                nuevas.append(l0)
                continue
            raise Bail("pila en código inalcanzable")
        etiqueta = re.match(r"(\s*L[A-Za-z_0-9]*:\s*;?)(.*)", cuerpo, re.S)
        pref = ""
        if etiqueta:
            pref, cuerpo = etiqueta.group(1), etiqueta.group(2)
        c, eb = cur
        partes = []
        for st in sentencias(cuerpo):
            c0, eb0 = c, eb
            sb = st.strip()
            if sb.startswith("{") and sb.endswith("}") and sb.count(";") > 1:
                # { uint32_t lf_v = X; esp -= 4; P_U32(esp, 0) = lf_v; }: el desplazamiento cambia DENTRO de la llave
                interior = sb[1:-1]
                trozos = []
                cc, ee = c, eb
                for sub in sentencias(interior):
                    trozos.append(procesar(sub, cc, ee))
                    cc, ee = efecto(sub, cc, ee)
                partes.append("{ " + " ".join(t.strip() for t in trozos) + " }")
            else:
                partes.append(procesar(st, c, eb))
            c, eb = efecto(st, c0, eb0)
        nuevas.append(pref + "".join(partes) + ("\n" if l0.endswith("\n") else ""))
    if accesos == 0:
        raise Bail("sin accesos a la pila")
    if minimo < 0:
        raise Bail("acceso por debajo del marco")
    if maximo > 2048:
        raise Bail("marco mayor de 2 KB")            # los hilos del juego tienen pilas de 192 KB
    return nuevas, (maximo + 15) // 16 * 16, accesos


def ebp_directo(lineas):
    """Para funciones NO promovibles: los accesos [ebp+N] con ebp = puntero de marco conocido pasan a P_* (acceso directo con máscara, sin la
    comprobación de rango de xb_ea). No cambia nada más. Devuelve (líneas nuevas, nº de accesos) o lanza Bail si el flujo no es analizable."""
    est, ini = analizar(lineas)
    nuevas = list(lineas[:ini + 1])
    cuenta = 0
    pat = re.compile(r"\b(?<![A-Za-z_])(U8|S8|U16|S16|S32|U32|F32)\((\(ebp(?: \+ %s)?\)), ?(-?%s)\)" % (NUM, NUM))
    for i in range(ini + 1, len(lineas)):
        l0 = lineas[i]
        cuerpo = re.sub(r"/\*.*?\*/", "", l0)
        cur = est[i]
        if cur is None or "ebp" not in cuerpo:
            nuevas.append(l0)
            continue
        et = re.match(r"(\s*L[A-Za-z_0-9]*:\s*;?)(.*)", cuerpo, re.S)
        pref = ""
        if et:
            pref, cuerpo = et.group(1), et.group(2)
        c, eb = cur
        partes = []
        for st in sentencias(cuerpo):
            if eb is not None:
                def rep(m):
                    nonlocal cuenta
                    cuenta += 1
                    return "P_%s(%s, %s)" % (m.group(1), m.group(2), m.group(3))
                st = pat.sub(rep, st)
            partes.append(st)
            c, eb = efecto(st, c, eb)
        nuevas.append(pref + "".join(partes) + ("\n" if l0.endswith("\n") else ""))
    return nuevas, cuenta


def reescribir(nuevas, tam):
    res = []
    for l in nuevas:
        res.append(l)
        if re.match(r'#include "decomp/lift.h"', l):
            res.append('#include "decomp/promovida.h"\n')
        if CABECERA.search(l):
            res.append("    uint8_t fr[%d] __attribute__((aligned(16))) = {0};   /* marco de pila PROMOVIDO (tools/decomp/promover_pila.py): accesos locales; a cero como la pila simulada limpia */\n" % tam)
    return res


def main():
    a = [x for x in sys.argv[1:] if not x.startswith("--")]
    escribir = "--escribir" in sys.argv
    if "--ebp" in sys.argv:          # solo accesos [ebp+N] directos, en los ficheros NO promovidos
        ficheros = a or sorted(glob.glob(os.path.join(LIFT, "fn_*.c")))
        nf = na = 0
        for f in ficheros:
            t = open(f, errors="replace").read()
            if "PROMOVIDO" in t:
                continue
            try:
                nuevas, k = ebp_directo(t.splitlines(True))
            except Bail:
                continue
            if k:
                nf += 1
                na += k
                if escribir:
                    open(f, "w").write("".join(nuevas))
        print("accesos [ebp+N] pasados a directo: %d en %d ficheros%s" % (na, nf, "" if escribir else " (seco)"))
        return
    ficheros = a or sorted(glob.glob(os.path.join(LIFT, "fn_*.c")))
    ok, acc_ok, acc_total = 0, 0, 0
    motivos = collections.Counter()
    for f in ficheros:
        t = open(f, errors="replace").read()
        acc_total += len(ACC.findall(t))
        if "PROMOVIDO" in t:
            continue
        try:
            nuevas, tam, acc = transformar(t.splitlines(True))
        except Bail as e:
            motivos[re.sub(r"[0-9A-Fa-fx]{3,}", "N", str(e))[:64]] += 1
            continue
        ok += 1
        acc_ok += acc
        if escribir:
            os.makedirs(os.path.join(REPO, "build", "decomp", "pila_orig"), exist_ok=True)
            shutil.copy(f, os.path.join(REPO, "build", "decomp", "pila_orig", os.path.basename(f)))
            open(f, "w").write("".join(reescribir(nuevas, tam)))
    print("ficheros %d | promovibles %d (%.1f %%) | accesos a pila promovidos %d de %d (%.1f %%)" %
          (len(ficheros), ok, 100.0 * ok / max(1, len(ficheros)), acc_ok, acc_total, 100.0 * acc_ok / max(1, acc_total)))
    for k, v in motivos.most_common(14):
        print("%6d  no promovible: %s" % (v, k))


if __name__ == "__main__":
    main()

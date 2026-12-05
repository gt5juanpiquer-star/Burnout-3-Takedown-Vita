#!/usr/bin/env python3
"""aplicar_parches.py [--escribir|--revertir] — aplica a nuestro código elevado los parches de opciones de Takedawn (docs/referencia_takedawn/patches_pal_ensv.json, licencia MIT).

Cada parche nombra la dirección de una instrucción que carga o compara un valor; en nuestro C esa instrucción lleva un comentario `/* VA: insn */` y la sentencia que sigue lee
la memoria con U32(...)/F32(...)/U8(...). Se envuelve esa lectura con xb_pu32/xb_pf/xb_pu8(id, valor): con la opción en su valor original devuelve el valor sin cambios
(src/platform/vita/boot_opciones.c). Genera src/platform/vita/parches_tab.c con la regla de cada sitio. Copia de los originales en build/decomp/parches_orig/ (--revertir los restaura).
Opciones soportadas: bloom, motion_blur, vehicle_detail, scenery_detail, rival_marker, speed_units. (race_clock va a mano en fn_0001A110; hud_fix/widescreen quedan para otra fase.)"""
import glob, json, os, re, shutil, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
JSON = os.path.join(R, "docs", "referencia_takedawn", "patches_pal_ensv.json")
ORIG = os.path.join(R, "build", "decomp", "parches_orig")
REGLAS = ["BLOOM_OFF", "BLOOM_MUL", "BLUR_OFF", "BLUR_MUL", "VEHICLE_MUL", "SCENERY_MUL", "RIVAL_NEAR", "RIVAL_FAR", "RIVAL_UNO", "KMH"]


def regla(x):
    s, k = x.get("setting"), x.get("kind")
    if s == "graphics.bloom": return "BLOOM_MUL" if k == "load_f32" else "BLOOM_OFF"
    if s == "graphics.motion_blur": return "BLUR_MUL" if k == "load_f32" else "BLUR_OFF"
    if s == "graphics.vehicle_detail": return "VEHICLE_MUL"
    if s == "graphics.scenery_detail": return "SCENERY_MUL"
    if s == "display.rival_marker": return {"load_f32": "RIVAL_NEAR", "cmp_f32": "RIVAL_FAR", "cmp_u32": "RIVAL_UNO"}.get(k)
    if s == "game.speed_units": return "KMH"
    return None


def llamada(t, i):
    """índice del paréntesis de cierre de la llamada cuyo '(' está en la posición i"""
    p = 0
    for j in range(i, len(t)):
        if t[j] == "(": p += 1
        elif t[j] == ")":
            p -= 1
            if p == 0: return j
    return -1


def envolver(texto, rg, ident):
    """Devuelve el texto con la primera lectura de memoria envuelta, o None."""
    flt = rg in ("BLOOM_MUL", "BLUR_MUL", "VEHICLE_MUL", "SCENERY_MUL", "RIVAL_NEAR", "RIVAL_FAR")
    u8 = rg == "BLUR_OFF"
    m = re.search(r"\b(U8|U32|F32)\(", texto)
    if not m: return None
    mac = m.group(1); a = m.start(); c = llamada(texto, m.end() - 1)
    if c < 0: return None
    lec = texto[a:c + 1]
    if flt:
        if texto[max(0, a - 8):a] == "xb_u2f(":                    # x87_ld(xb_u2f(U32(...)))
            return texto[:a - 7] + "xb_pf(%d, xb_u2f(%s))" % (ident, lec) + texto[c + 2:]
        if mac == "U32":                                            # xmN.u[0] = U32(...): bits de un float
            return texto[:a] + "lf_f2u(xb_pf(%d, xb_u2f(%s)))" % (ident, lec) + texto[c + 1:]
        if mac == "F32":
            return texto[:a] + "xb_pf(%d, %s)" % (ident, lec) + texto[c + 1:]
        return None
    if u8:
        return texto[:a] + "xb_pu8(%d, %s)" % (ident, lec) + texto[c + 1:] if mac == "U8" else None
    return texto[:a] + "xb_pu32(%d, %s)" % (ident, lec) + texto[c + 1:] if mac == "U32" else None


def main():
    rev = "--revertir" in sys.argv; esc = "--escribir" in sys.argv
    if rev:
        for f in glob.glob(os.path.join(ORIG, "*.c")):
            shutil.copy(f, [p for p in glob.glob(os.path.join(R, "src", "**", os.path.basename(f)), recursive=True)][0])
        print("restaurados los originales de", ORIG); return
    idx = {}
    for f in glob.glob(os.path.join(R, "src", "platform", "vita", "boot_lift", "fn_*.c")) + glob.glob(os.path.join(R, "src", "decomp", "sin_modulo", "fn_*.c")):
        if " " in os.path.basename(f): continue
        for i, l in enumerate(open(f, errors="replace")):
            m = re.match(r"\s*/\* ([0-9A-F]+): ", l)
            if m: idx.setdefault(int(m.group(1), 16), []).append((f, i))
    parches = json.load(open(JSON))["patches"]
    por_fichero = {}; tabla = []; sin_sitio = []; sin_forma = []
    for x in parches:
        rg = regla(x)
        if not rg: continue
        va = int(x["va"], 16); h = idx.get(va)
        if not h: sin_sitio.append((x["va"], x["setting"])); continue
        f, i = h[0]; ident = len(tabla); tabla.append(REGLAS.index(rg))
        por_fichero.setdefault(f, []).append((i, rg, ident, x["va"]))
    # sitios en funciones escritas a mano (sin comentarios de dirección): (fichero, regla, lectura a envolver)
    for nombre, rg, lectura in (("fn_00059A50.c", "KMH", "U32(0x0045BD7C, 0)"),):       # NTSC 0x598F9: la etiqueta de unidades del velocímetro
        f = os.path.join(R, "src", "decomp", "sin_modulo", nombre); ident = len(tabla); tabla.append(REGLAS.index(rg)); por_fichero.setdefault(f, []).append((-1, rg, ident, lectura))
    aplicados = 0
    for f, lst in por_fichero.items():
        L = open(f, errors="replace").read().split("\n")
        for i, rg, ident, va in lst:
            if i < 0:                                                  # sitio manual: se envuelve la lectura literal
                if va in "\n".join(L) and "xb_pu32" not in "\n".join(L): L = "\n".join(L).replace(va, "xb_pu32(%d, %s)/*PARCHE*/" % (ident, va), 1).split("\n"); aplicados += 1
                continue
            j = i + 1
            while j < len(L) and not re.match(r"\s*/\* [0-9A-F]+: ", L[j]) and j < i + 8:
                if "xb_p" in L[j] and "/*PARCHE*/" in L[j]: break
                nuevo = envolver(L[j], rg, ident)
                if nuevo is not None and nuevo != L[j]:
                    L[j] = nuevo + "  /*PARCHE*/"; aplicados += 1; break
                j += 1
            else:
                sin_forma.append((va, rg, os.path.basename(f)))
        txt = "\n".join(L)
        if '#include "decomp/parches.h"' not in txt:
            txt = txt.replace('#include "decomp/decomp.h"', '#include "decomp/decomp.h"\n#include "decomp/parches.h"', 1)
        if esc:
            os.makedirs(ORIG, exist_ok=True)
            b = os.path.join(ORIG, os.path.basename(f))
            if not os.path.exists(b): shutil.copy(f, b)
            open(f, "w").write(txt)
    if esc:
        with open(os.path.join(R, "src", "platform", "vita", "parches_tab.c"), "w") as o:
            o.write("/* generado por tools/decomp/aplicar_parches.py: regla de cada sitio parcheado (índice en REGLAS) */\nconst unsigned char xb_regla_sitio[] = { %s };\n" % ", ".join(str(t) for t in tabla))
    print("sitios: %d | líneas envueltas: %d | sin sitio: %s | sin forma reconocida: %s%s" % (len(tabla), aplicados, sin_sitio, sin_forma[:6], "" if esc else "  (seco: no se ha escrito nada)"))


if __name__ == "__main__":
    main()

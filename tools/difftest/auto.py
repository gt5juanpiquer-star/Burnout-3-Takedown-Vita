#!/usr/bin/env python3
"""
auto — Pruebas diferenciales automáticas a partir de la firma escrita en cada fichero C.

Cada src/decomp/**/fn_XXXXXXXX.c puede llevar una línea:

    // @difftest args=eax:ptr,ecx:u32,s0:u8 ret=u32 [calls=fn_AAAAAAAA:ecx:s0|fn_BBBBBBBB:s0,s1] [cases=N]

  args  : argumentos en el ORDEN DE C, cada uno "ubicación:tipo".
          ubicación x86: eax ebx ecx edx esi edi ebp al | s0 s1 ... (huecos de pila) | xmm0 xmm1
          tipo: ptr (puntero a memoria aleatoria) u8 s8 u16 u32 s32 f32 idx (entero pequeño 0..64) idxN (0..N-1)
                kHEX (dirección fija, p. ej. k400000: un objeto demasiado grande para el montón, en el BSS
                del XBE, que está mapeado en los dos mundos; sus campos se varían con 'campos')
                vfn (puntero a un doble de llamada indirecta, de los de 'virtuales')
                vobj (puntero a un objeto falso cuya vtable es de dobles; requiere 'virtuales')
  ret   : void | u32 | s32 | ptr | u8 | s8 | u16 | s16 | u64 (EDX:EAX) | f32 (XMM0) | st0 (float en la x87)
  calls : funciones llamadas directamente (se sustituyen por dobles en los dos mundos):
          fn_XXXXXXXX:loc,loc[:pop] ("fsN": float en el hueco de pila N, en ARM en S0..) con la ubicación x86 de sus argumentos en orden de C y
          ":pop" si la llamada limpia su propia pila (stdcall/thiscall); ":f32"/":u8"/":u64"/":vobj"/":ptr" tipo del
          resultado; ":retN" su resultado está en 0..N-1 (switches sobre el resultado,
          contadores de bucles); ":leeN.LEN" el doble anota (y se comparan) los LEN bytes a los que apunta su
          arg. N, para locales de la pila pasados por dirección; ":escN.LEN" el doble escribe LEN bytes deterministas en la dirección de su arg. N (":cadN.LEN":
          una cadena C de LEN − 1 caracteres no nulos y su 0 final; ":ixN.LEN.M": palabras pequeñas (semilla+k) % M, índices;
          ":fxN.LEN.M": floats (semilla+k) % M + 1; ":pxN.LEN.M": punteros válidos a la memoria generada, y 0 una de cada M). Devuelven un valor
          pseudoaleatorio (el mismo en los dos mundos).
  virtuales: [=t1,c0,s1,…] (tN thiscall, cN cdecl, sN stdcall/COM con this en la pila) la memoria incluye (a menudo) punteros a los dobles de llamadas indirectas de
          difftest (VMOCKS): se comparan las llamadas por vtable/puntero y sus argumentos
  globales: D_XXXXXXXX:tipo[,…] globales que se rellenan al azar en cada caso (igual en los dos
          mundos), para punteros globales que en el XBE están a 0 (BSS); "vobj@OFF": el global + OFF es
          un objeto con vtable de dobles (el global apunta a un contenedor con el objeto incrustado en OFF);
          "fN" (también con *n): float uniforme en [0, N)
  ignorar: aN+OFF:LEN[,…] bytes escritos con basura de pila por el original: no se comparan
  vfloat: N[,…] argumentos float de las llamadas indirectas (0 = this/primero): en ARM van en S0..
  vtabla: M:tN|cN[,…] doble fijo para el método M de la vtable falsa (métodos de aridades distintas)
  x87   : la función calcula en la x87: no se generan floats denormales (Unicorn los pone a cero en
          la x87 por el DAZ del MXCSR, la CPU real no)
  mascara: N:M[,…] (o fn_XXXXXXXX.N:M, solo en las llamadas a esa función) compara el argumento N de las llamadas (0 = this/primero) solo en los bits M (p. ej.
          un bool en AL con basura de pila en los bytes altos)
  campos: aN+OFF:tipo[,…] (o D_XXXXXXXX+OFF: el objeto al que apunta ese global) fija el campo OFF del objeto del argumento N (tipos como en args, vobj, vtab (el
          campo es la vtable de dobles: objeto incrustado; fN: float uniforme en [0, N); frA_B: en [A, B), A y B enteros con signo),
          o "=aM[+OFF]": el valor del argumento M, más OFF, la mitad de las veces;
          sirve para montar listas enlazadas que apunten a campos del propio objeto)
  enlazar: fn_A[,…] funciones llamadas ya decompiladas que NO se sustituyen por dobles: x86 ejecuta el
          original y ARM enlaza su fichero C (para llamados que devuelven en ST0 u otros casos sin doble)
  finitos=1 : los floats generados no son NaN ni infinitos (para funciones que reciben tiempos/posiciones reales)
  zonas : zonas de 4 KB de memoria generada (8 por defecto); más para objetos grandes
  vst0  : los dobles de las llamadas indirectas devuelven además su valor como float en ST0 (x86) y
          S0 (ARM), para métodos que devuelven un float por la x87
  vret  : vobj2 = las llamadas indirectas pares devuelven un objeto falso y las impares 0/1; idxN = los dobles de las llamadas indirectas devuelven 0..N-1; ptr = los dobles de las llamadas indirectas devuelven punteros a memoria generada (para
          métodos que devuelven un objeto en el que luego se escribe)
  insn  : máximo de instrucciones por caso (2000000 por defecto); menos para funciones con bucles
          sobre listas que, con memoria aleatoria, no terminan (el caso se descarta antes)
  minv  : con virtuales, mínimo de casos válidos que han hecho alguna llamada indirecta (20)
  min   : mínimo de casos válidos exigidos (por defecto, un tercio de 'cases')
  pops  : el original limpia sus propios argumentos de pila (stdcall/thiscall): se deduce del RET.

Se generan casos con memoria "rica en punteros" (los punteros apuntan a otras zonas
válidas), y se comparan el retorno y TODAS las escrituras en memoria fuera de la pila.
Los casos en que el ORIGINAL falla (acceso inválido por datos imposibles) se descartan;
si falla solo el nuestro, es un FALLO.
"""
import glob
import os
import random
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from difftest import (HEAP, HEAP_SIZE, REPO, VMOCKS, VMOCK_N, STACK_TOP, ArmWorld, X86World, build_arm, denormal_vs_zero, same_nan,  # noqa: E402
                      load_xbe_sections)
from unicorn import UC_HOOK_MEM_WRITE, UcError  # noqa: E402
from unicorn.arm_const import UC_ARM_REG_R0  # noqa: E402
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_FP0, UC_X86_REG_FPSW, UC_X86_REG_XMM0  # noqa: E402


def st0_as_f32(uc):
    """ST0 de la x87 (80 bits) convertido a float32, como lo guardaría un FSTP a memoria."""
    top = (uc.reg_read(UC_X86_REG_FPSW) >> 11) & 7
    mant, exp = uc.reg_read(UC_X86_REG_FP0 + top)
    sign = -1.0 if exp & 0x8000 else 1.0
    e = exp & 0x7FFF
    if e == 0x7FFF:
        return float("nan") if mant & ((1 << 63) - 1) else sign * float("inf")
    if e == 0 and mant == 0:
        return sign * 0.0
    val = sign * (mant / (1 << 63)) * 2.0 ** (e - 16383)
    try:
        return struct.unpack("<f", struct.pack("<f", val))[0]
    except OverflowError:
        return sign * float("inf")

XB_PRUEBA = 0x20000000    # base del espacio Xbox en el mundo ARM (docs/decomp/README.md, "Direcciones")
REGIONS = 8               # zonas de memoria aleatoria para los punteros (zonas=N en la etiqueta)
REGION_SIZE = 0x1000
TAG = re.compile(r"@difftest\s+(.*)")


def parse_tag(src):
    m = TAG.search(src)
    if not m:
        return None
    spec = {"args": [], "ret": "void", "calls": [], "cases": 1500}
    for part in m.group(1).split():
        k, _, v = part.partition("=")
        if k == "args" and v:
            spec["args"] = [tuple(a.split(":")) for a in v.split(",")]
        elif k == "ret":
            spec["ret"] = v
        elif k == "cases":
            spec["cases"] = int(v)
        elif k == "min":
            spec["min"] = int(v)
        elif k == "finitos":          # entradas float sin NaN ni infinitos (irreales para el juego)
            spec["finitos"] = bool(int(v))
        elif k == "zonas":            # zonas de 4 KB de memoria generada (por defecto 8)
            spec["zonas"] = int(v)
        elif k == "minv":
            spec["minv"] = int(v)
        elif k == "insn":
            spec["insn"] = int(v, 0)
        elif k == "vst0":
            spec["vst0"] = True
        elif k == "vret":
            spec["vret"] = v
        elif k == "virtuales":         # virtuales=t1,c0: entradas thiscall/cdecl con n argumentos
            spec["virtuales"] = [{"c": 8, "s": 16}.get(x[0], 0) + int(x[1:]) for x in v.split(",")] if v else list(range(16))
        elif k == "vtabla":
            spec["vtabla"] = {int(a): {"c": 8, "s": 16}.get(b[0], 0) + int(b[1:])
                              for a, b in (g.split(":") for g in v.split(","))}
        elif k == "x87":
            spec["x87"] = True
        elif k == "ignorar":
            spec["ignorar"] = [tuple(g.split(":")) for g in v.split(",")]
        elif k == "vfloat":
            spec["vfloat"] = {int(x) for x in v.split(",")}
        elif k == "mascara":
            # N:M para todas las llamadas o fn_XXXXXXXX.N:M solo para las de esa función
            spec["mascara"] = {(tuple(a.split(".")) if "." in a else int(a)): int(m, 0)
                               for a, m in (g.split(":") for g in v.split(","))}
        elif k == "campos":
            spec["campos"] = [tuple(g.split(":")) for g in v.split(",")]
        elif k == "globales":
            spec["globales"] = [tuple(g.split(":")) for g in v.split(",")]
        elif k == "enlazar":           # enlazar=fn_A[,fn_B]: llamadas que no se sustituyen: en ARM se enlaza su C
            spec["enlazar"] = v.split(",")
        elif k == "calls" and v:
            for c in v.split("|"):          # fn_XXXXXXXX:loc,loc[:pop]
                parts = c.split(":")
                name, locs = parts[0], parts[1] if len(parts) > 1 else ""
                pops = "pop" in parts[2:]
                fret = "f32" in parts[2:]          # devuelve un float (XMM0 en x86, S0 en ARM)
                if "u8" in parts[2:]:              # devuelve AL: en ARM, el byte ya extendido (AAPCS)
                    fret = "u8"
                if "u64" in parts[2:]:             # devuelve EDX:EAX (en ARM, R1:R0)
                    fret = "u64"
                esc = [tuple(int(x) for x in q[3:].split(".")) + ((q[:3] == "cad"),) for q in parts[2:] if q[:3] in ("esc", "cad")]
                esc += [(lambda n: (n[0], n[1], ("ix", n[2])))(tuple(int(x) for x in q[2:].split("."))) for q in parts[2:] if q[:2] == "ix"]   # ixN.LEN.M: palabras (semilla+k) % M
                esc += [(lambda n: (n[0], n[1], ("px", n[2])))(tuple(int(x) for x in q[2:].split("."))) for q in parts[2:] if q[:2] == "px"]   # pxN.LEN.M: punteros válidos (0 cada M)
                esc += [(lambda n: (n[0], n[1], ("fx", n[2])))(tuple(int(x) for x in q[2:].split("."))) for q in parts[2:] if q[:2] == "fx"]   # fxN.LEN.M: floats (semilla+k) % M + 1
                lee = [tuple(int(x) for x in q[3:].split(".")) for q in parts[2:] if q[:3] == "lee"]
                if "st0" in parts[2:]:             # devuelve un float en ST0 (x86; en ARM, S0)
                    fret = "st0"
                if "ret0" in parts[2:]:            # devuelve su primer argumento (conserva EAX)
                    fret = "ret0"
                if "vobj" in parts[2:]:            # devuelve un objeto con vtable de dobles (o 0)
                    fret = "vobj"
                if "ptr" in parts[2:]:             # devuelve un puntero a memoria generada
                    fret = "ptr"
                args = [int(l[1:]) if l.startswith("s") and l[1:].isdigit() else l for l in locs.split(",") if l]
                rpeq = [int(q[3:]) for q in parts[2:] if q.startswith("ret") and q[3:].isdigit()]
                spec["calls"].append((name, args, pops, fret, esc, rpeq[0] if rpeq else 0, lee))
    return spec


def llamadas_iguales(cx, ca):
    """Mismas llamadas y argumentos; un float NaN (el indefinido de x86 0xFFC00000 frente al 0x7FC00000
    de ARM) o un denormal frente a cero cuentan como iguales, igual que en la memoria y los retornos."""
    if len(cx) != len(ca):
        return False
    for (nx, ax), (na, aa) in zip(cx, ca):
        if nx != na or len(ax) != len(aa):
            return False
        if any(x != a and not same_nan(x, a) and not denormal_vs_zero(x, a) for x, a in zip(ax, aa)):
            return False
    return True


def no_tiny_float(v):
    """Evita patrones que, leídos como float, sean denormales o tan pequeños/grandes que sus
    productos caigan en el rango denormal (ver tests/difftest/README.md)."""
    exp = (v >> 23) & 0xFF
    if exp == 0 and v & 0x7FFFFF:
        return v & 0x807FFFFF | (100 << 23)
    if 0 < exp < 64:
        return (v & 0x807FFFFF) | ((exp + 64) << 23)
    if 190 < exp < 255:
        return (v & 0x807FFFFF) | ((exp - 64) << 23)
    return v


ZONAS = [REGIONS]          # zonas en uso en la prueba actual
VOBJ = HEAP + (REGIONS - 1) * REGION_SIZE + 0x100   # objetos falsos con vtable de dobles


def rich_memory(rng, n, special=(), vmocks=()):
    """Memoria aleatoria donde la mitad de las palabras son punteros válidos a otras zonas; si hay
    direcciones 'special' (los D_XXXXXXXX de la función), algunas palabras valen eso."""
    out = bytearray()
    special = list(special)
    # (con vmocks, la última zona se sobrescribe al final con la vtable y los objetos falsos)
    for _ in range(n // 4):
        k = rng.randrange(20)
        if vmocks and rng.random() < 0.5:
            q = rng.random()                   # 70 % objeto falso, 10 % la vtable falsa, 20 % un doble
            v = VOBJ + 0x40 * rng.randrange(32) if q < 0.7 else HEAP + (REGIONS - 1) * REGION_SIZE if q < 0.8 \
                else VMOCKS + 16 * rng.choice(vmocks)
        elif special and k == 19:
            v = rng.choice(special)
        elif k < 10:
            v = HEAP + rng.randrange(ZONAS[0]) * REGION_SIZE + rng.randrange(0, REGION_SIZE - 0x100, 16)
        elif k < 13:
            v = 0
        elif k < 15:
            v = rng.randrange(1, 17)
        elif k < 17:
            v = struct.unpack("<I", struct.pack("<f", rng.uniform(-1000, 1000)))[0]
        elif k < 18:
            v = 0xBF800000 if SOLO_FINITOS else 0xFFFFFFFF      # finitos=1: -1.0f en vez de un NaN
        else:
            v = no_tiny_float(rng.getrandbits(32))
        if SOLO_FINITOS and (v & 0x7F800000) == 0x7F800000:     # finitos=1: sin NaN ni infinitos en la memoria
            v &= ~0x00800000
        out += struct.pack("<I", v)
    if vmocks:
        # Última zona: vtable falsa (64 entradas, todas dobles) y 32 objetos cuyo campo 0 apunta a ella
        z = (REGIONS - 1) * REGION_SIZE
        for i in range(64):
            k = VTABLA.get(i, rng.choice(vmocks))
            out[z + 4 * i: z + 4 * i + 4] = struct.pack("<I", VMOCKS + 16 * k)
        for j in range(32):
            o = VOBJ - HEAP + 0x40 * j
            out[o: o + 4] = struct.pack("<I", HEAP + z)
    return bytes(out)


# Unicorn aplica el DAZ/FTZ del MXCSR también a la x87 (la CPU real no): en las funciones marcadas
# con la etiqueta "x87" no se generan floats denormales
SIN_DENORMALES = False
SOLO_FINITOS = False        # finitos=1 en la etiqueta: los f32 generados no son NaN ni infinitos (sí denormales)
# vtabla=M:tN|cN,…: doble fijo para el método M de la vtable falsa (para métodos de aridad distinta)
VTABLA = {}


def rango_f(kind):
    """frA_B: float uniforme en [A, B) (A y B enteros, con signo); None si no es de ese tipo."""
    m = re.fullmatch(r"fr(-?\d+)_(-?\d+)", kind)
    return (int(m.group(1)), int(m.group(2))) if m else None


def rand_arg(rng, kind):
    if rango_f(kind):                       # frA_B: bits de un float uniforme en [A, B) (argumento entero)
        return struct.unpack("<I", struct.pack("<f", rng.uniform(*rango_f(kind))))[0]
    if kind[:1] == "k" and len(kind) > 1:   # kHEX: dirección fija (objetos de más de 1 MB en el BSS del XBE)
        return int(kind[1:], 16)
    if kind == "ptr":
        return HEAP + rng.randrange(ZONAS[0]) * REGION_SIZE + rng.randrange(0, 0x800, 16)
    if kind == "u8":
        return rng.choice([0, 1, 2, 0x0C, 0xFF, rng.getrandbits(8)])
    if kind == "s8":
        return rng.choice([0, 1, -1, 127, -128, rng.randrange(-128, 128)]) & 0xFF
    if kind == "u16":
        return rng.choice([0, 1, 0xFFFF, rng.getrandbits(16)])
    if kind == "idx":
        return rng.randrange(0, 65)
    if kind.startswith("idx") and kind[3:].isdigit():   # idxN: entero 0..N-1 (índice de una tabla)
        return rng.randrange(0, int(kind[3:]))
    if kind.startswith("idxm") and kind[4:].isdigit():  # idxmN: −1 (vacío) o 0..N-1
        return rng.randrange(-1, int(kind[4:])) & 0xFFFFFFFF
    if kind.startswith("idxp") and kind[4:].isdigit():  # idxpN: 1..N (contadores que no pueden ser 0)
        return rng.randrange(1, int(kind[4:]) + 1)
    if kind == "f32":
        k = rng.randrange(8)
        if k == 0:
            return rng.choice([0.0, -0.0, 1.0, -1.0, 0.5])
        if k == 1 and rng.random() < 0.5:   # especiales: NaN, infinitos, denormales
            return rng.choice(([] if SOLO_FINITOS else [float("nan"), -float("nan"), float("inf"), -float("inf")])
                              + ([] if SIN_DENORMALES else [1e-40, -1e-40]) + [0.0])
        return rng.uniform(-1000.0, 1000.0)
    return rng.choice([0, 1, 2, 0xFFFFFFFF, 0x7FFFFFFF, 0x80000000, rng.randrange(0, 64), rng.getrandbits(32)])


class WriteLog:
    def __init__(self, world):
        self.w = world
        self.off = getattr(world, "xb", 0)
        self.bytes = {}
        self.flag = []                   # 1 si la escritura fue por el espejo 0x80000000 (solo x86), en el mismo orden que pending
        world.uc.hook_add(UC_HOOK_MEM_WRITE, self._hook)

    def _hook(self, uc, access, addr, size, value, _):
        if self.off:                     # ARM con base: solo cuenta la memoria del juego
            if addr < self.off:
                return
            addr -= self.off
        esp = 0
        if not self.off and addr >= 0x80000000:         # espejo 0x80000000 / alias 0xF0000000: se cuenta como la dirección real
            if 0xF0000000 <= addr < 0xF4000000:
                esp = 2; addr &= 0x03FFFFFF
            else:
                esp = 1; addr &= 0x7FFFFFFF
        if STACK_TOP - 0x100000 <= addr < STACK_TOP:   # la pila no cuenta
            return
        self.pending.append((addr, size))
        self.flag.append(esp)
        if esp and size <= 8:                            # alias/espejo coherente con la RAM real: la escritura también se hace en la dirección real
            try: self.w.uc.mem_write(addr, (value & ((1 << (8 * size)) - 1)).to_bytes(size, "little"))
            except Exception: pass

    def start(self):
        self.pending = []
        self.flag = []

    def addresses(self):
        out = set()
        for addr, size in self.pending:
            out.update(range(addr, addr + size))
        return out


def undo_x86(x86, arm, lx):
    """Copia a x86, desde ARM, lo que escribió el original en un caso descartado."""
    run = None
    for a in sorted(lx.addresses()) + [None]:
        if run and a == run[1]:
            run[1] += 1
            continue
        if run:
            try:
                x86.uc.mem_write(run[0], bytes(arm.uc.mem_read(run[0] + arm.xb, run[1] - run[0])))
            except UcError:           # la escritura que hizo fallar al original: no llegó a hacerse
                pass
        run = [a, a + 1] if a is not None else None


def run_one(cpath, sections):
    src = open(cpath).read()
    spec = parse_tag(src)
    global SIN_DENORMALES, VTABLA, SOLO_FINITOS
    SIN_DENORMALES = bool(spec.get("x87"))
    SOLO_FINITOS = bool(spec.get("finitos"))
    VTABLA = spec.get("vtabla", {})
    if spec is None:
        return None
    name = os.path.basename(cpath)[:-2]
    addr = int(name[3:], 16)
    glb = {"D_" + h: int(h, 16) for h in set(re.findall(r"\bD_([0-9A-F]{8})\b", src))}
    mocks = [{"name": n, "args": a, "x86": int(n[3:], 16), "callee_pops": pops, "ret": 0, "fret": fr, "escribe": es, "rpeq": rp,
              "lee": le}
             for n, a, pops, fr, es, rp, le in spec["calls"]]
    fuentes = [os.path.relpath(cpath, REPO)]
    for f in spec.get("enlazar", []):   # decompiladas que se ejecutan de verdad en los dos mundos
        hall = glob.glob(os.path.join(REPO, "src", "decomp", "**", f + ".c"), recursive=True)
        if not hall:
            return False, "enlazar: no encuentro %s.c" % f
        fuentes.append(os.path.relpath(hall[0], REPO))
        glb.update({"D_" + h: int(h, 16) for h in set(re.findall(r"\bD_([0-9A-F]{8})\b", open(hall[0]).read()))})
    elf, syms = build_arm("auto_" + name, fuentes, glb, [m["name"] for m in mocks], xb=XB_PRUEBA)
    x86 = X86World(sections, mocks)
    arm = ArmWorld(sections, elf, syms, mocks, xb=XB_PRUEBA)
    arm.vfloat = spec.get("vfloat", set())
    lx, la = WriteLog(x86), WriteLog(arm)
    # La tolerancia «denormal frente a cero» solo vale si la función calcula con floats: cualquier valor < 0x00800000 (direcciones del juego, enteros pequeños) es un float denormal y,
    # con la tolerancia siempre activa, una escritura que la nativa se salta pasaba por equivalente (descubierto el 6-nov-2026 con fn_00015850).
    _fuente = open(cpath, errors="replace").read()
    tol_fp = bool(re.search(r"\bF32\(|\bF64\(|\bfloat\b|\bdouble\b|x87_|\bxm\d|_mm_", _fuente)) or bool(spec.get("x87")) or bool(spec.get("vst0")) or bool(spec.get("vfloat"))
    rng = random.Random(0xB3B3 ^ addr)
    ZONAS[0] = spec.get("zonas", REGIONS)
    ok_cases = discarded = vcases = 0
    resync = True
    for k in range(spec["cases"]):
        mem = rich_memory(rng, ZONAS[0] * REGION_SIZE, glb.values(), spec.get("virtuales", ()))
        vr = [rng.getrandbits(32) if rng.random() < 0.6 else rng.randrange(0, 8) for _ in range(8)]
        if spec.get("vret") == "ptr":
            vr = [rand_arg(rng, "ptr") for _ in range(8)]
        elif spec.get("vret") == "vobj2":      # vret=vobj2: las llamadas pares devuelven un objeto falso y las impares 0/1 (obtener y consultar)
            vr = [VOBJ + 0x40 * rng.randrange(32) if i % 2 == 0 else rng.choice((0, 1, 1)) for i in range(8)]
        elif str(spec.get("vret", "")).startswith("idx"):   # vret=idxN: resultados en 0..N-1
            vr = [rand_arg(rng, spec["vret"]) for _ in range(8)]
        if spec.get("vst0"):               # los valores también se leen como float (ST0/S0): sin denormales
            vr = [no_tiny_float(v) for v in vr]
        x86.vst0 = arm.vst0 = bool(spec.get("vst0"))
        x86.vrets = arm.vrets = vr
        # Todo el montón igual en los dos mundos: un caso descartado deja escrituras a medias
        # solo en x86, y un caso posterior que lea más allá de las zonas vería memoria distinta.
        # Todo el montón debe ser igual en los dos mundos. Tras un caso válido ya lo es (se han
        # comparado sus escrituras); al empezar se pone a cero entero, y tras un descarte se
        # deshacen en x86 las escrituras a medias del original (ARM no llegó a ejecutarse).
        if resync:
            mem = mem + bytes(HEAP_SIZE - len(mem))
            resync = False
        for w in (x86, arm):
            w.uc.mem_write(HEAP + getattr(w, "xb", 0), mem)
        vfn0 = lambda: VMOCKS + 16 * rng.choice(spec.get("virtuales") or [8])
        # "vfnK": el doble K concreto (tN = N, cN = 8 + N), para punteros de aridad conocida
        vfn = lambda kind="vfn": VMOCKS + 16 * int(kind[3:]) if kind[3:].isdigit() else vfn0()
        gl = {}
        for g, kind in spec.get("globales", []):
            kind, _, cuenta = kind.partition("*")      # nombre:tipo*n rellena n palabras seguidas
            if cuenta:
                for i in range(int(cuenta, 0)):
                    if rango_f(kind):                            # frA_B: float uniforme en [A, B)
                        gv = struct.pack("<f", rng.uniform(*rango_f(kind)))
                    elif kind[:1] == "f" and kind[1:].isdigit():   # fN: float uniforme en [0, N)
                        gv = struct.pack("<f", rng.uniform(0, int(kind[1:])))
                    else:
                        gv = struct.pack("<I", (VOBJ + 0x40 * rng.randrange(32) if kind == "vobj" else rand_arg(rng, kind)) & 0xFFFFFFFF)
                    for w in (x86, arm):
                        w.uc.mem_write(int(g[2:], 16) + 4 * i + getattr(w, "xb", 0), gv)
                continue
            if kind == "f32":
                gv = struct.pack("<f", rand_arg(rng, kind))
            elif rango_f(kind):                            # frA_B: float uniforme en [A, B)
                gv = struct.pack("<f", rng.uniform(*rango_f(kind)))
            elif kind[:1] == "f" and kind[1:].isdigit():   # fN: float uniforme en [0, N)
                gv = struct.pack("<f", rng.uniform(0, int(kind[1:])))
            elif kind.startswith("vobj@"):     # vobj@OFF: el global + OFF es un objeto falso (objeto incrustado)
                gv = struct.pack("<I", (VOBJ + 0x40 * rng.randrange(32) - int(kind[5:], 0)) & 0xFFFFFFFF)
            elif kind == "vtab":               # la primera palabra del global es la vtable falsa (el global es un objeto incrustado)
                gv = bytes(mem[VOBJ - HEAP: VOBJ - HEAP + 4])
            else:
                gv = struct.pack("<I", (vfn(kind) if kind.startswith("vfn") else VOBJ + 0x40 * rng.randrange(32) if kind == "vobj"
                                        else rand_arg(rng, kind)) & 0xFFFFFFFF)
            for w in (x86, arm):
                w.uc.mem_write(int(g[2:], 16) + getattr(w, "xb", 0), gv)
            gl[g] = struct.unpack("<I", gv[:4].ljust(4, b"\0"))[0]
        vals = [vfn(kind) if kind.startswith("vfn") else VOBJ + 0x40 * rng.randrange(32) if kind == "vobj" else rand_arg(rng, kind)
                for _, kind in spec["args"]]
        # campos=aN+OFF:tipo[,…]: fija campos del objeto apuntado por el argumento N (0 = primero),
        # p. ej. un índice pequeño o un objeto con vtable; "=aM" copia el valor del argumento M
        for c, kind in spec.get("campos", []):
            if c.startswith("D_"):          # D_XXXXXXXX+OFF: campo del objeto al que apunta el global
                gn, _, off = c.partition("+")
                dst = gl.get(gn, 0) + int(off or "0", 0)
            else:
                an, _, off = c[1:].partition("+")
                dst = vals[int(an)] + int(off or "0", 0)
            if kind.startswith("=a"):
                an2, _, off2 = kind[2:].partition("+")     # "=aM+OFF": el argumento M más OFF
                cv = vals[int(an2)] + int(off2 or "0", 0)
            elif rango_f(kind):                            # frA_B: float uniforme en [A, B)
                cv = struct.unpack("<I", struct.pack("<f", rng.uniform(*rango_f(kind))))[0]
            elif kind[:1] == "f" and kind[1:].isdigit():   # fN: float uniforme en [0, N) (umbrales)
                cv = struct.unpack("<I", struct.pack("<f", rng.uniform(0, int(kind[1:]))))[0]
            elif kind == "vobj":
                cv = VOBJ + 0x40 * rng.randrange(32)
            elif kind == "vtab":            # objeto incrustado: el campo es ya la vtable de dobles
                o = VOBJ - HEAP + 0x40 * rng.randrange(32)
                cv = struct.unpack("<I", bytes(mem[o:o + 4]))[0]
            elif kind.startswith("vfn"):
                cv = vfn(kind)
            else:
                cv = rand_arg(rng, kind)
            if rng.random() < 0.5 or not kind.startswith("=a"):
                for w in (x86, arm):
                    w.uc.mem_write(dst + getattr(w, "xb", 0), struct.pack("<I", cv & 0xFFFFFFFF))
        for m in mocks:
            m["ret"] = rng.getrandbits(32) if rng.random() < 0.7 else rng.randrange(0, 4)
            if m.get("rpeq"):
                m["ret"] = rng.randrange(0, m["rpeq"])
            m["semilla"] = m["ret"]              # bytes de las salidas que escribe el doble (escN.LEN)
            if m.get("fret") == "vobj":
                m["ret"] = VOBJ + 0x40 * rng.randrange(32) if rng.random() < 0.85 else 0
            elif m.get("fret") == "ptr":
                m["ret"] = rand_arg(rng, "ptr")
        stack, regs, fregs = {}, {}, {}
        for (loc, kind), v in zip(spec["args"], vals):
            if loc.startswith("s") and loc[1:].isdigit():
                stack[int(loc[1:])] = struct.unpack("<I", struct.pack("<f", v))[0] if kind == "f32" else v
            elif loc.startswith("xmm"):
                fregs[loc] = v
            else:
                regs[loc] = v
        stack_args = [stack.get(i, 0) for i in range(max(stack) + 1)] if stack else []
        if os.environ.get("AUTO_PRE"):   # depuración: expresión sobre la memoria inicial del caso (se imprime en el fallo)
            _rd = lambda a, f="<I": struct.unpack(f, bytes(x86.uc.mem_read(a, struct.calcsize(f))))[0]
            _rda = lambda a, f="<I": struct.unpack(f, bytes(arm.uc.mem_read(a + arm.xb, struct.calcsize(f))))[0]
            try: pre_eval = eval(os.environ["AUTO_PRE"], {"rd": _rd, "rda": _rda, "vals": vals, "hex": hex})
            except Exception as e: pre_eval = "error: %s" % e
        lx.start(); la.start()
        try:
            x86.call(addr, stack_args=stack_args, regs=regs, fregs=fregs, max_insn=spec.get("insn", 2_000_000))
            if False and any(lx.flag):             # (sustituido por la escritura coherente en el gancho) vuelca lo escrito por el espejo 0x80000000 a la dirección real, salvo lo que se reescribió después por la dirección directa
                own = bytearray(HEAP_SIZE)
                for (_a, _s), _f in zip(lx.pending, lx.flag):
                    _o = _a - HEAP
                    if 0 <= _o < HEAP_SIZE:
                        _n = min(_s, HEAP_SIZE - _o)
                        own[_o:_o + _n] = bytes([_f]) * _n
                for _val, _base in ((1, 0x80000000), (2, 0xF0000000)):
                    _i = own.find(_val)
                    while _i >= 0:
                        _j = _i
                        while _j < HEAP_SIZE and own[_j] == _val:
                            _j += 1
                        x86.uc.mem_write(HEAP + _i, bytes(x86.uc.mem_read(_base + HEAP + _i, _j - _i)))
                        _i = own.find(_val, _j)
        except UcError as e:
            discarded += 1
            if os.environ.get("AUTO_DEBUG") and discarded <= 3:
                print("descartado x86:", e, "EIP=%X" % x86.uc.reg_read(__import__("unicorn.x86_const", fromlist=["x"]).UC_X86_REG_EIP), [hex(v) if isinstance(v, int) else v for v in vals])
            undo_x86(x86, arm, lx)
            continue
        if not x86.finished or getattr(x86, "ran_data", False):   # no termina, o ejecutó datos
            discarded += 1
            undo_x86(x86, arm, lx)
            continue
        iargs = [v for (loc, kind), v in zip(spec["args"], vals) if kind != "f32"]
        fargs = [v for (loc, kind), v in zip(spec["args"], vals) if kind == "f32"]
        # u8/s8/u16: nuestro C recibe el valor ya truncado (el original solo mira AL/el byte)
        # s8: extendido con signo (la ABI de ARM supone que quien llama ya lo ha extendido)
        iargs = [(v & 0xFF) if kind == "u8" else ((v & 0xFF) ^ 0x80) - 0x80 & 0xFFFFFFFF if kind == "s8"
                 else (v & 0xFFFF) if kind == "u16" else v
                 for (loc, kind), v in zip([a for a in spec["args"] if a[1] != "f32"], iargs)]
        try:
            arm.call(name, iargs, fargs=fargs, max_insn=spec.get("insn", 2_000_000))
        except UcError as e:
            d = arm.fallo_dir
            return False, "caso %d: el original termina pero el nuestro falla (%s%s)" % (
                k, e, "" if d is None else ", dirección ARM 0x%08X = Xbox 0x%08X" % (d, (d - XB_PRUEBA) & 0xFFFFFFFF))
        if not arm.finished:
            return False, "caso %d: el original termina pero el nuestro no (límite de instrucciones)" % k
        r = spec["ret"]
        if r in ("u32", "s32", "ptr"):
            a, b = x86.uc.reg_read(UC_X86_REG_EAX), arm.uc.reg_read(UC_ARM_REG_R0)
            if a != b:
                return False, "caso %d: retorno x86=0x%08X ARM=0x%08X args=%s" % (k, a, b, [hex(int(v)) if not isinstance(v, float) else v for v in vals])
        elif r in ("u8", "s8"):
            a, b = x86.uc.reg_read(UC_X86_REG_EAX) & 0xFF, arm.uc.reg_read(UC_ARM_REG_R0) & 0xFF
            if a != b:
                if os.environ.get("AUTO_EVAL"):
                    rd = lambda a, f="<I": struct.unpack(f, bytes(x86.uc.mem_read(a, struct.calcsize(f))))[0]
                    rda = lambda a, f="<I": struct.unpack(f, bytes(arm.uc.mem_read(a + arm.xb, struct.calcsize(f))))[0]
                    print("AUTO_EVAL:", eval(os.environ["AUTO_EVAL"], {"rd": rd, "rda": rda, "vals": vals, "hex": hex, "x86": x86, "arm": arm}))
                return False, "caso %d: retorno x86=0x%02X ARM=0x%02X args=%s" % (k, a, b, [hex(int(v)) if not isinstance(v, float) else v for v in vals])
        elif r == "u64":
            if x86.ret64() != arm.ret64():
                return False, "caso %d: retorno x86=0x%016X ARM=0x%016X" % (k, x86.ret64(), arm.ret64())
        elif r == "st0":
            fx = st0_as_f32(x86.uc)
            a = struct.unpack("<I", struct.pack("<f", fx))[0]
            b = struct.unpack("<I", struct.pack("<f", arm.ret_float()))[0]
            isnan = lambda u: (u & 0x7F800000) == 0x7F800000 and (u & 0x7FFFFF)
            if a != b and not (isnan(a) and isnan(b)):
                return False, "caso %d: retorno float (ST0) x86=0x%08X ARM=0x%08X" % (k, a, b)
        elif r in ("u16", "s16"):
            a, b = x86.uc.reg_read(UC_X86_REG_EAX) & 0xFFFF, arm.uc.reg_read(UC_ARM_REG_R0) & 0xFFFF
            if a != b:
                return False, "caso %d: retorno x86=0x%04X ARM=0x%04X" % (k, a, b)
        elif r == "f32":
            a = x86.uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF
            b = struct.unpack("<I", struct.pack("<f", arm.ret_float()))[0]
            isnan = lambda u: (u & 0x7F800000) == 0x7F800000 and (u & 0x7FFFFF)
            if a != b and not (isnan(a) and isnan(b)) and not denormal_vs_zero(a, b):
                if os.environ.get("AUTO_EVAL"):
                    rd = lambda a, f="<I": struct.unpack(f, bytes(x86.uc.mem_read(a, struct.calcsize(f))))[0]
                    rda = lambda a, f="<I": struct.unpack(f, bytes(arm.uc.mem_read(a + arm.xb, struct.calcsize(f))))[0]
                    print("AUTO_EVAL:", eval(os.environ["AUTO_EVAL"], {"rd": rd, "rda": rda, "vals": vals, "hex": hex, "x86": x86, "arm": arm}))
                return False, "caso %d: retorno float x86=0x%08X ARM=0x%08X" % (k, a, b)
        if spec.get("mascara"):   # mascara=N:M: el argumento N de cada llamada se compara con la máscara M
            mk = spec["mascara"]
            msk = lambda cs: [(n, tuple(v & mk.get((n, str(i)), mk.get(i, 0xFFFFFFFF)) for i, v in enumerate(a))) for n, a in cs]
            x86.calls, arm.calls = msk(x86.calls), msk(arm.calls)
        if not llamadas_iguales(x86.calls, arm.calls):
            n1 = next((i for i, (u, v) in enumerate(zip(x86.calls, arm.calls)) if u != v), min(len(x86.calls), len(arm.calls)))
            if os.environ.get("AUTO_EVAL"):
                rd = lambda a, f="<I": struct.unpack(f, bytes(x86.uc.mem_read(a, struct.calcsize(f))))[0]
                rda = lambda a, f="<I": struct.unpack(f, bytes(arm.uc.mem_read(a + arm.xb, struct.calcsize(f))))[0]
                print("AUTO_EVAL:", eval(os.environ["AUTO_EVAL"], {"rd": rd, "rda": rda, "vals": vals, "hex": hex, "x86": x86, "arm": arm, "R0": UC_ARM_REG_R0}))
                if os.environ.get("AUTO_PRE"): print("AUTO_PRE:", pre_eval)
            dif = ""
            if n1 < min(len(x86.calls), len(arm.calls)) and x86.calls[n1][0] == arm.calls[n1][0]:
                dif = "\n  DIF: %s %s" % (x86.calls[n1][0], " ".join(
                    "%d:%d:%d" % (i, u & 0xFFFFFFFF, v & 0xFFFFFFFF) for i, (u, v) in enumerate(zip(x86.calls[n1][1], arm.calls[n1][1])) if u != v))
            return False, "caso %d: llamadas distintas (primera diferencia en la llamada %d de %d x86 / %d ARM)\n  x86: %s\n  ARM: %s\n  args=%s" % (
                k, n1, len(x86.calls), len(arm.calls), x86.calls[max(0, n1 - 1):n1 + 2], arm.calls[max(0, n1 - 1):n1 + 2],
                [hex(v) if isinstance(v, int) else v for v in vals]) + dif
        written = lx.addresses() | la.addresses()
        # ignorar=aN+OFF:LEN: bytes que el original rellena con basura de su pila; se copian del
        # mundo x86 al ARM (para que el montón siga igual) y no se comparan
        for c, ln in spec.get("ignorar", []):
            if c.startswith("0x"):       # dirección absoluta del juego (un global que guarda la dirección de un local)
                d0 = int(c, 16)
            else:
                an, _, off = c[1:].partition("+")
                d0 = vals[int(an)] + int(off or "0", 0)
            arm.uc.mem_write(d0 + arm.xb, bytes(x86.uc.mem_read(d0, int(ln, 0))))
        for w0 in sorted({a & ~3 for a in written}):
            bx, ba = bytes(x86.uc.mem_read(w0, 4)), bytes(arm.uc.mem_read(w0 + arm.xb, 4))
            ux, ua = struct.unpack("<I", bx)[0], struct.unpack("<I", ba)[0]
            if bx == ba:
                continue
            if tol_fp and (denormal_vs_zero(ux, ua) or same_nan(ux, ua)):
                arm.uc.mem_write(w0 + arm.xb, bx)   # tolerado: se resincroniza para que el montón siga igual en los dos mundos
                continue
            a0 = w0 + next(i for i in range(4) if bx[i] != ba[i])
            vx, va = bx[a0 - w0], ba[a0 - w0]
            if vx != va:
                if os.environ.get("AUTO_EVAL"):   # depuración: expresión sobre la memoria x86 del caso
                    rd = lambda a, f="<I": struct.unpack(f, bytes(x86.uc.mem_read(a, struct.calcsize(f))))[0]
                    rda = lambda a, f="<I": struct.unpack(f, bytes(arm.uc.mem_read(a + arm.xb, struct.calcsize(f))))[0]
                    print("AUTO_EVAL:", eval(os.environ["AUTO_EVAL"], {"rd": rd, "rda": rda, "vals": vals, "hex": hex, "x86": x86, "arm": arm, "R0": UC_ARM_REG_R0}))
                if os.environ.get("AUTO_PRE"): print("AUTO_PRE:", pre_eval)
                return False, "caso %d: memoria distinta en 0x%08X tras la llamada (x86=%02X ARM=%02X; %d bytes escritos) args=%s" % (
                    k, a0, vx, va, len(written), [hex(v) if isinstance(v, int) else v for v in vals])
        ok_cases += 1
        if any(c[0].startswith("v") for c in arm.calls):
            vcases += 1
    if ok_cases < spec.get("min", spec["cases"] // 3):
        return False, "solo %d casos válidos de %d (el original falla con los datos generados)" % (ok_cases, spec["cases"])
    if spec.get("virtuales") and vcases < spec.get("minv", 20):
        return False, "solo %d casos con llamadas indirectas (se piden %d)" % (vcases, spec.get("minv", 20))
    extra = ", %d con llamadas indirectas" % vcases if spec.get("virtuales") else ""
    return True, "%d casos idénticos (%d descartados%s)" % (ok_cases, discarded, extra)


def guardar_resultados(results):
    """docs/decomp/verificadas.csv: estado de cada función probada (se acumula entre ejecuciones)."""
    path = os.path.join(REPO, "docs", "decomp", "verificadas.csv")
    prev = {}
    if os.path.exists(path):
        for line in open(path).read().splitlines()[1:]:
            n, st = line.split(",")
            prev[n] = st
    for n, ok in results.items():
        prev[n] = "ok" if ok else "falla"
    with open(path, "w") as f:
        f.write("funcion,estado\n")
        for n in sorted(prev):
            f.write("%s,%s\n" % (n, prev[n]))


def main():
    files = sorted(glob.glob(os.path.join(REPO, "src", "decomp", "**", "fn_*.c"), recursive=True))
    only = set(sys.argv[1:])
    sections = load_xbe_sections()
    ok = fail = 0
    results = {}
    for f in files:
        n = os.path.basename(f)[:-2]
        if only and n not in only:
            continue
        try:
            r = run_one(f, sections)
        except Exception as e:  # noqa: BLE001
            import traceback; traceback.print_exc() if os.environ.get("AUTO_TRACE") else None
            r = (False, "%s: %s" % (type(e).__name__, e))
        if r is None:
            continue
        print("%s %-14s %s" % ("OK   " if r[0] else "FALLO", n, r[1]))
        results[n] = r[0]
        ok += r[0]
        fail += not r[0]
    print("\n%d/%d verificadas 1:1 (automáticas)" % (ok, ok + fail))
    if not os.environ.get("AUTO_SIN_CSV"):     # auto_decomp.py lo escribe él, con cerrojo
        guardar_resultados(results)
    return 1 if fail else 0


if __name__ == "__main__":
    sys.exit(main())

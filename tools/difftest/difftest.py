#!/usr/bin/env python3
"""
difftest — Verificación 1:1 por ejecución diferencial.

Para cada función decompilada se ejecuta:
  * la ORIGINAL, desde el default.xbe de referencia, en un emulador x86 (Unicorn), y
  * NUESTRO C, compilado con el compilador real de la Vita (arm-vita-eabi-gcc, Thumb-2,
    hard-float), en un emulador ARM (Unicorn),
con las mismas entradas, y se exige que el resultado sea idéntico: valor de retorno,
memoria escrita (bit a bit) y llamadas a otras funciones.

Ambos mundos son de 32 bits y comparten el mismo mapa de memoria: la imagen del XBE
(.data, .rdata, BSS) está en sus direcciones originales en los dos, y los globals de
nuestro C se enlazan en esas mismas direcciones (--defsym). Así los punteros valen lo
mismo en los dos lados y la memoria se compara directamente.

Uso: python3 tools/difftest/difftest.py [nombre_de_prueba ...]
Las pruebas están en tests/difftest/*.py (ver tests/difftest/README.md).
"""
import importlib.util
import os
import random
import struct
import subprocess
import sys

from unicorn import Uc, UcError, UC_ARCH_X86, UC_MODE_32, UC_ARCH_ARM, UC_MODE_THUMB, UC_HOOK_CODE
from unicorn import UC_PROT_ALL, UC_HOOK_MEM_UNMAPPED, UC_HOOK_MEM_READ, UC_HOOK_MEM_WRITE
from unicorn.x86_const import (UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX,
                               UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EBP, UC_X86_REG_ESP,
                               UC_X86_REG_EIP, UC_X86_REG_EFLAGS, UC_X86_REG_FPCW, UC_X86_REG_XMM0, UC_X86_REG_XMM1, UC_X86_REG_XMM2, UC_X86_REG_XMM3,
                               UC_X86_REG_XMM4, UC_X86_REG_XMM5, UC_X86_REG_XMM6, UC_X86_REG_XMM7,
                               UC_X86_REG_MXCSR)
from unicorn.arm_const import (UC_ARM_REG_CPSR, UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3,
                               UC_ARM_REG_SP, UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_S0,
                               UC_ARM_REG_C1_C0_2, UC_ARM_REG_FPEXC, UC_ARM_REG_FPSCR)

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
XBE = os.path.join(REPO, "assets_extracted", "xbox", "default.xbe")
VITASDK = os.environ.get("VITASDK", os.path.expanduser("~/vitasdk"))
BUILD = os.path.join(REPO, "build", "difftest")

PAGE = 0x1000
# El C se compila en modo ARM, no Thumb: Unicorn 2.1.4 deja "pegado" el estado de un bloque IT de
# Thumb que termina en un store (con ganchos activos) y se salta instrucciones posteriores; el
# modo ARM usa ejecución condicional sin IT. La semántica del C que se verifica es la misma.
ARM_MODO = "-marm"
SENTINEL = 0x00F00000        # dirección de retorno: al llegar aquí la llamada ha terminado
MAX_LLAMADAS = 5000         # llamadas a dobles por caso; más = caso sin terminar (se descarta si es el original)
STACK_TOP = 0x00E00000       # pila (1 MB por debajo)
HEAP = 0x00C00000            # memoria de trabajo de las pruebas (mismas direcciones en x86 y ARM)
HEAP_SIZE = 0x00100000
MOCKS = 0x00F10000           # funciones sustitutas en el mundo ARM (tabla de saltos)
X86_MOCKS = 0x00F20000       # funciones sustitutas en el mundo x86 (para punteros a función)
X86_TRAMPA = X86_MOCKS + 0xE00   # trampolín de vst0 (fld del valor del doble indirecto y vuelta)
X86_TRAMPA_DATOS = STACK_TOP - 0x20   # su valor y su vuelta: lo alto de la pila, que no se vigila
# Dobles para llamadas indirectas (vtables, callbacks), en la MISMA dirección en los dos mundos:
# entrada k = VMOCKS + 16·k. k < 8: thiscall con k argumentos de pila (this en ECX / r0; el
# llamado limpia la pila). 8 <= k < 16: cdecl con k-8 argumentos. 16 <= k < 24: stdcall (COM: this
# en la pila) con k-16 argumentos, que limpia el llamado. En x86 hay un hlt; en ARM, un
# "bx lr" en modo ARM (el puntero es par, así que blx cambia a ARM y vuelve a Thumb).
VMOCKS = 0x00F30000
VMOCK_N = 24


def vmock_info(addr):
    """(thiscall, n_args_pila) de la entrada, o None si addr no es una."""
    k, r = divmod(addr - VMOCKS, 16)
    if r or not 0 <= k < VMOCK_N:
        return None
    return (k < 8, k % 8)

# Entorno de coma flotante del juego (lo fija main en 0x00156740 con _controlfp):
X86_FPCW = 0x007F            # x87: precisión de 24 bits, excepciones enmascaradas
X86_MXCSR = 0x9FC0           # SSE: FTZ + DAZ (_DN_FLUSH), excepciones enmascaradas
ARM_FPSCR = 1 << 24          # VFP: flush-to-zero, como correrá el port (el SSE del juego usa FTZ)
if os.environ.get("AUTO_IEEE"):   # Unicorn x86 solo aplica DAZ (no FTZ): con FTZ/DAZ el x86 y el ARM difieren en los
    X86_MXCSR = 0x1F80            # denormales; en modo IEEE exacto (sin flush) los dos mundos calculan igual
    ARM_FPSCR = 0


def same_nan(a, b):
    """True si las dos palabras son NaN (x86 genera el NaN indefinido 0xFFC00000, ARM 0x7FC00000)."""
    nan = lambda u: (u & 0x7F800000) == 0x7F800000 and (u & 0x7FFFFF)
    return bool(nan(a) and nan(b))


def denormal_vs_zero(a, b):
    """True si dos palabras de 32 bits solo difieren en el rango denormal: una es ±0 y la otra un
    denormal del mismo signo. El emulador x86 aplica FTZ/DAZ de forma incoherente, así que ese
    rango no se verifica (ver tests/difftest/README.md)."""
    for x, y in ((a, b), (b, a)):
        if x & 0x7FFFFFFF == 0 and (y >> 23) & 0xFF == 0 and y & 0x7FFFFF and (x ^ y) & 0x80000000 == 0:
            return True
    return False
ARM_CODE = 0x10000000        # nuestro código ARM

X86_ARG_REGS = {"eax": UC_X86_REG_EAX, "ebx": UC_X86_REG_EBX, "ecx": UC_X86_REG_ECX, "edx": UC_X86_REG_EDX,
                "esi": UC_X86_REG_ESI, "edi": UC_X86_REG_EDI, "ebp": UC_X86_REG_EBP}


def align(x, a=PAGE):
    return (x + a - 1) & ~(a - 1)


# --------------------------------------------------------------------------- XBE

def load_xbe_sections(path=XBE):
    d = open(path, "rb").read()
    u32 = lambda o: struct.unpack_from("<I", d, o)[0]
    base = u32(0x104)
    nsec, sec = u32(0x11C), u32(0x120) - base
    out = []
    for i in range(nsec):
        flags, va, vsize, raw, rsize, _ = struct.unpack_from("<6I", d, sec + i * 56)
        out.append((va, vsize, d[raw:raw + rsize]))
    # la cabecera del XBE también se mapea (algunas rutinas la leen)
    out.append((base, u32(0x108), d[:u32(0x108)]))
    return out


def map_image(uc, sections, off=0):
    """Mapea las secciones del XBE en sus direcciones virtuales (con el BSS a cero)."""
    lo = min(va for va, _, _ in sections) & ~(PAGE - 1)
    hi = align(max(va + max(vs, len(data)) for va, vs, data in sections))
    uc.mem_map(lo + off, hi - lo, UC_PROT_ALL)
    for va, vsize, data in sections:
        uc.mem_write(va + off, data[:max(vsize, len(data))])
    return lo, hi


# --------------------------------------------------------------------------- mundo x86

def bytes_salida(semilla, ln, cad=()):
    """Bytes que escribe un doble ':escN.LEN' (o ':cadN.LEN': cadena de LEN − 1 caracteres no nulos y su 0)."""
    if cad and isinstance(cad[0], tuple):      # ":ixN.LEN.M": palabras pequeñas (semilla + k) % M (índices); ":fxN.LEN.M": floats (semilla + k) % M + 1
        if cad[0][0] == "px":      # ":pxN.LEN.M": punteros válidos a la memoria generada (o 0 una de cada M palabras)
            return b"".join(struct.pack("<I", 0 if (semilla + k) % cad[0][1] == 0 else HEAP + 0x100 * (1 + ((semilla >> 3) + 3 * k) % 64))
                            for k in range(ln // 4))
        if cad[0][0] == "fx":
            return b"".join(struct.pack("<f", float((semilla + k) % cad[0][1] + 1)) for k in range(ln // 4))
        return b"".join(struct.pack("<I", (semilla + k) % cad[0][1]) for k in range(ln // 4))
    d = bytes((semilla >> (8 * (k % 4)) & 0xFF) ^ (k & 0xFF) for k in range(ln))
    if cad and cad[0]:
        d = bytes(c or 0x41 for c in d[:-1]) + b"\0"
    return d


def mock_hi(ret):
    """Parte alta (EDX / R1) del resultado de 64 bits de un doble ':u64', derivada de la baja."""
    return ((ret & 0xFFFFFFFF) * 0x9E3779B1 ^ 0xA5A5A5A5) & 0xFFFFFFFF


class X86World:
    """Dobles (mocks): {"name", "args": [loc...] en el orden de C (str = registro x86,
    int = hueco de pila), "callee_pops": bool, "ret": valor, "x86": dirección original
    (opcional; si no, solo se usa como puntero a función con mock_ptr)}."""

    def __init__(self, sections, mock_specs=()):
        self.uc = Uc(UC_ARCH_X86, UC_MODE_32)
        self.lo, self.hi = map_image(self.uc, sections)
        self.uc.mem_map(STACK_TOP - 0x100000, 0x100000, UC_PROT_ALL)
        self.uc.mem_map(HEAP, HEAP_SIZE, UC_PROT_ALL)
        self.uc.mem_map(0xF0000000 + HEAP, HEAP_SIZE, UC_PROT_ALL)   # alias de escritura combinada 0xF0000000 (se vuelca como el espejo)
        self.uc.mem_map(0x80000000 + HEAP, HEAP_SIZE, UC_PROT_ALL)   # espejo 0x80000000 de la RAM (la Xbox lo usa para escribir sin caché); auto.py lo vuelca al montón tras la llamada
        self.uc.mem_map(SENTINEL, PAGE, UC_PROT_ALL)
        self.uc.mem_write(SENTINEL, b"\xf4")   # hlt
        self.uc.mem_map(X86_MOCKS, PAGE, UC_PROT_ALL)
        self.uc.mem_map(VMOCKS, PAGE, UC_PROT_ALL)
        # hlt en toda la página, igual que en ARM: si el gancho no llegara a interceptar, la
        # emulación se para (caso descartado) en vez de ejecutar basura
        self.uc.mem_write(VMOCKS, b"\xf4" * PAGE)
        # vst0: los dobles de las llamadas indirectas devuelven además un float en ST0. El gancho no puede
        # tocar la pila x87, así que salta a un trampolín al final de X86_MOCKS: fld dword [valor]; jmp [vuelta]
        self.vst0 = False
        self.uc.mem_write(X86_TRAMPA, b"\xd9\x05" + struct.pack("<I", X86_TRAMPA_DATOS)
                          + b"\xff\x25" + struct.pack("<I", X86_TRAMPA_DATOS + 4))
        self.vrets = []
        self.calls = []
        self.mocks = {}
        self.ptrs = {}
        for i, m in enumerate(mock_specs):
            addr = X86_MOCKS + 16 * i
            self.uc.mem_write(addr, b"\xf4")
            self.mocks[addr] = m
            self.ptrs[m["name"]] = addr
            if m.get("x86"):
                self.mocks[m["x86"]] = m
        self.uc.hook_add(UC_HOOK_CODE, self._hook)
        # Datos leídos o escritos con un puntero aleatorio que cae en el fondo de la pila x86 o en
        # las páginas de retorno/dobles: en el mundo ARM esas zonas no están en el espacio Xbox,
        # así que el caso no es comparable y se descarta (como ejecutar datos).
        def _fuera(uc, acc, addr, size, val, ud):
            self.ran_data = True
        for lo, hi in ((STACK_TOP - 0x100000, STACK_TOP - 0x10000), (SENTINEL, VMOCKS + PAGE)):
            self.uc.hook_add(UC_HOOK_MEM_READ | UC_HOOK_MEM_WRITE, _fuera, None, lo, hi - 1)

    def mock_ptr(self, name):
        return self.ptrs[name]

    def _hook(self, uc, addr, size, _):
        m = self.mocks.get(addr)
        if not m:
            if HEAP <= addr < HEAP + HEAP_SIZE:   # ejecutar datos (puntero a función aleatorio):
                self.ran_data = True             # no es un caso real, se descarta
                uc.emu_stop()
                return
            v = vmock_info(addr)
            if v is None:
                return
            thiscall, n = v
            esp = uc.reg_read(UC_X86_REG_ESP)
            ret = struct.unpack("<I", uc.mem_read(esp, 4))[0]
            vals = ([uc.reg_read(UC_X86_REG_ECX)] if thiscall else []) + \
                [struct.unpack("<I", uc.mem_read(esp + 4 + 4 * i, 4))[0] for i in range(n)]
            self.calls.append(("v%X" % addr, tuple(vals)))
            if len(self.calls) > MAX_LLAMADAS:   # bucle sin fin que llama a dobles: el límite de
                uc.emu_stop()                    # instrucciones no lo corta (cambiar el PC en el gancho lo reinicia)
                return
            uc.reg_write(UC_X86_REG_EAX, self.vrets[(len(self.calls) - 1) % len(self.vrets)] if self.vrets else 0)
            pops = thiscall or (addr - VMOCKS) // 16 >= 16      # thiscall y stdcall limpian su pila
            uc.reg_write(UC_X86_REG_ESP, esp + 4 + (4 * n if pops else 0))
            if self.vst0:
                uc.mem_write(X86_TRAMPA_DATOS, struct.pack("<I", uc.reg_read(UC_X86_REG_EAX) & 0xFFFFFFFF))
                uc.mem_write(X86_TRAMPA_DATOS + 4, struct.pack("<I", ret))
                uc.reg_write(UC_X86_REG_EIP, X86_TRAMPA)
                return
            uc.reg_write(UC_X86_REG_EIP, ret)
            return
        esp = uc.reg_read(UC_X86_REG_ESP)
        ret = struct.unpack("<I", uc.mem_read(esp, 4))[0]
        vals = []
        for loc in m.get("args", []):
            if isinstance(loc, int):
                vals.append(struct.unpack("<I", uc.mem_read(esp + 4 + 4 * loc, 4))[0])
            elif loc.startswith("fs"):     # float en el hueco de pila N (en ARM, en S0..)
                vals.append(struct.unpack("<I", uc.mem_read(esp + 4 + 4 * int(loc[2:]), 4))[0])
            else:
                vals.append(uc.reg_read(UC_X86_REG_EAX) & 0xFF if loc == "al" else
                            uc.reg_read({"xmm0": UC_X86_REG_XMM0, "xmm1": UC_X86_REG_XMM1, "xmm2": UC_X86_REG_XMM2,
                                         "xmm3": UC_X86_REG_XMM3, "xmm4": UC_X86_REG_XMM4, "xmm5": UC_X86_REG_XMM5,
                                         "xmm6": UC_X86_REG_XMM6, "xmm7": UC_X86_REG_XMM7}[loc]) & 0xFFFFFFFF if loc.startswith("xmm") else
                            uc.reg_read(X86_ARG_REGS[loc]))
        for ai, ln in m.get("lee", []):   # ":leeN.LEN": contenido apuntado por el argumento N
            vals = vals + list(struct.unpack("<%dI" % (ln // 4), bytes(uc.mem_read(vals[ai], ln // 4 * 4))))
        self.calls.append((m["name"], tuple(vals)))
        if len(self.calls) > MAX_LLAMADAS:   # bucle sin fin que llama a dobles: el límite de
            uc.emu_stop()                    # instrucciones no lo corta (cambiar el PC en el gancho lo reinicia)
            return
        if m.get("fret") == "ret0":
            m["ret"] = vals[0]
        for ai, ln, *cad in m.get("escribe", []):   # el doble rellena una salida (mismos bytes en los dos mundos)
            uc.mem_write(vals[ai], bytes_salida(m.get("semilla", 0), ln, cad))
        uc.reg_write(UC_X86_REG_EAX, m.get("ret", 0) & 0xFFFFFFFF)
        if m.get("fret") in ("f32", True):
            uc.reg_write(UC_X86_REG_XMM0, m.get("ret", 0) & 0xFFFFFFFF)
        if m.get("fret") == "u64":             # EDX:EAX: parte alta determinista (la misma en ARM, R1)
            uc.reg_write(UC_X86_REG_EDX, mock_hi(m.get("ret", 0)))
        nstack = sum(1 for loc in m.get("args", []) if isinstance(loc, int) or loc.startswith("fs"))
        uc.reg_write(UC_X86_REG_ESP, esp + 4 + (4 * nstack if m.get("callee_pops") else 0))
        if m.get("fret") == "st0":             # el valor entra en la pila x87 por el trampolín (fld) y vuelve
            uc.mem_write(X86_TRAMPA_DATOS, struct.pack("<I", m.get("ret", 0) & 0xFFFFFFFF))
            uc.mem_write(X86_TRAMPA_DATOS + 4, struct.pack("<I", ret))
            uc.reg_write(UC_X86_REG_EIP, X86_TRAMPA)
            return
        uc.reg_write(UC_X86_REG_EIP, ret)

    def call(self, addr, stack_args=(), regs=None, fregs=None, fpcw=X86_FPCW, max_insn=5_000_000):
        """Llama a addr. stack_args se apilan (cdecl/stdcall); regs = {"ecx": v, ...} (enteros,
        también "al" -> eax); fregs = {"xmm0": float, ...}. Devuelve EAX; ver ret64/ret_xmm0.
        fpcw: palabra de control x87 (0x007F = precisión 24 bits, como pone main)."""
        regs = dict(regs or {})
        if "al" in regs:
            regs["eax"] = regs.pop("al") & 0xFF
        self.ran_data = False
        # EFLAGS limpio (DF = 0, como exige la ABI al entrar): un caso descartado anterior pudo
        # dejar DF activo y "rep stos/movs" escribirían hacia atrás
        self.uc.reg_write(UC_X86_REG_EFLAGS, 0x2)
        esp = STACK_TOP - 0x100
        for a in reversed(stack_args):
            esp -= 4
            self.uc.mem_write(esp, struct.pack("<I", a & 0xFFFFFFFF))
        esp -= 4
        self.uc.mem_write(esp, struct.pack("<I", SENTINEL))
        for r in X86_ARG_REGS.values():
            self.uc.reg_write(r, 0)
        for r, v in (regs or {}).items():
            self.uc.reg_write(X86_ARG_REGS[r], v & 0xFFFFFFFF)
        self.uc.reg_write(UC_X86_REG_ESP, esp)
        self.uc.reg_write(UC_X86_REG_FPCW, fpcw)
        self.uc.reg_write(UC_X86_REG_MXCSR, X86_MXCSR)
        for r, f in (fregs or {}).items():
            reg = {"xmm0": UC_X86_REG_XMM0, "xmm1": UC_X86_REG_XMM1, "xmm2": UC_X86_REG_XMM2,
                   "xmm3": UC_X86_REG_XMM3, "xmm4": UC_X86_REG_XMM4, "xmm5": UC_X86_REG_XMM5,
                   "xmm6": UC_X86_REG_XMM6, "xmm7": UC_X86_REG_XMM7}[r]
            self.uc.reg_write(reg, struct.unpack("<I", struct.pack("<f", f))[0])
        self.calls = []
        self.uc.emu_start(addr, SENTINEL, count=max_insn)
        self.finished = self.uc.reg_read(UC_X86_REG_EIP) == SENTINEL   # False = límite de instrucciones
        return self.uc.reg_read(UC_X86_REG_EAX)

    def ret64(self):
        return self.uc.reg_read(UC_X86_REG_EAX) | (self.uc.reg_read(UC_X86_REG_EDX) << 32)

    def run_range(self, start, end, regs=None, max_insn=1_000_000):
        """Ejecuta un trozo de código [start, end) (p. ej. un bloque dentro de una función)."""
        for r, v in (regs or {}).items():
            self.uc.reg_write(X86_ARG_REGS[r], v & 0xFFFFFFFF)
        self.uc.reg_write(UC_X86_REG_ESP, STACK_TOP - 0x100)
        self.uc.emu_start(start, end, count=max_insn)
        return {r: self.uc.reg_read(X86_ARG_REGS[r]) for r in X86_ARG_REGS}


# --------------------------------------------------------------------------- mundo ARM

def build_arm(test_name, sources, globals_at, mock_names, extra_flags=(), xb=0):
    """Compila nuestras fuentes con el compilador de la Vita y las enlaza en ARM_CODE, con cada
    global en su dirección original y cada función sustituta en una entrada de MOCKS."""
    os.makedirs(BUILD, exist_ok=True)
    cc = os.path.join(VITASDK, "bin", "arm-vita-eabi-gcc")
    elf = os.path.join(BUILD, test_name + ".elf")
    # xb: base del espacio Xbox en el mundo ARM (los globales del juego viven en dirección + xb)
    defs = ["-Wl,--defsym=%s=0x%X" % (n, a + xb) for n, a in globals_at.items()]
    if xb:
        extra_flags = list(extra_flags) + ["-DXB_PRUEBA=0x%X" % xb]
    if os.environ.get("AUTO_NATIVA"):      # protos de las nativas ya integradas (protos_nativas.h), como en la compilación de la Vita
        extra_flags = list(extra_flags) + ["-DB3_NATIVA=1"]
    defs += ["-Wl,--defsym=%s=0x%X" % (n, MOCKS + 16 * i + 1) for i, n in enumerate(mock_names)]  # +1: Thumb
    cmd = [cc, "-mcpu=cortex-a9", ARM_MODO, "-mfloat-abi=hard", "-mfpu=neon", "-O2", "-ffp-contract=off", "-fno-strict-aliasing",
           "-ffreestanding", "-nostdlib", "-fno-builtin", "-fno-common", "-Wall", "-Wextra",
           "-I", os.path.join(REPO, "src"), "-Wl,-Ttext=0x%X" % ARM_CODE, "-Wl,-e,0", "-o", elf,
           *extra_flags, *[os.path.join(REPO, s) for s in sources], os.path.join(REPO, "tools", "difftest", "stubs_vita.c"), *defs, "-lm", "-lgcc"]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0:
        raise RuntimeError("error compilando para ARM:\n" + r.stderr)
    nm = subprocess.run([os.path.join(VITASDK, "bin", "arm-vita-eabi-nm"), elf], capture_output=True, text=True).stdout
    syms = {}
    for line in nm.splitlines():
        p = line.split()
        if len(p) == 3:
            syms[p[2]] = int(p[0], 16)
    return elf, syms


def load_elf(uc, path):
    d = open(path, "rb").read()
    phoff, = struct.unpack_from("<I", d, 0x1C)
    phentsize, phnum = struct.unpack_from("<HH", d, 0x2A)
    for i in range(phnum):
        ptype, off, vaddr, _, filesz, memsz, _, _ = struct.unpack_from("<8I", d, phoff + i * phentsize)
        if ptype != 1 or not memsz:
            continue
        lo = vaddr & ~(PAGE - 1)
        try:
            uc.mem_map(lo, align(vaddr + memsz) - lo, UC_PROT_ALL)
        except UcError:
            pass
        uc.mem_write(vaddr, d[off:off + filesz] + b"\0" * (memsz - filesz))


class ArmWorld:
    def __init__(self, sections, elf, syms, mock_specs, xb=0):
        self.uc = Uc(UC_ARCH_ARM, UC_MODE_THUMB)
        # VFP/NEON activos (CPACR y FPEXC) para el código hard-float
        self.uc.reg_write(UC_ARM_REG_C1_C0_2, self.uc.reg_read(UC_ARM_REG_C1_C0_2) | (0xF << 20))
        self.uc.reg_write(UC_ARM_REG_FPEXC, 0x40000000)
        # Memoria del juego (XBE y zona de pruebas) en dirección + xb, como en la Vita: un acceso que
        # no pase por las macros de decomp.h cae en memoria sin mapear. Pila y dobles, nativos.
        self.xb = xb
        self.lo, self.hi = map_image(self.uc, sections, xb)
        self.uc.mem_map(STACK_TOP - 0x100000, 0x100000, UC_PROT_ALL)
        self.uc.mem_map(HEAP + xb, HEAP_SIZE, UC_PROT_ALL)
        # pila Xbox de decomp.h (xb_local) en la zona de pila del espacio del juego: no se compara
        self.uc.mem_map(STACK_TOP - 0x100000 + xb, 0x100000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL, PAGE, UC_PROT_ALL)
        self.uc.mem_map(MOCKS, PAGE, UC_PROT_ALL)
        self.uc.mem_map(VMOCKS, PAGE, UC_PROT_ALL)
        self.uc.mem_write(VMOCKS, b"\xf4" * PAGE)   # mismos bytes que en x86; el gancho vuelve a LR
        self.vfloat = set()        # índices de argumentos float de las llamadas indirectas (vfloat=)
        self.vst0 = False
        self.fallo_dir = None      # última dirección sin mapear tocada (para el mensaje de fallo)

        def _sin_mapear(uc, acc, addr, size, val, ud):
            self.fallo_dir = addr
            return False
        self.uc.hook_add(UC_HOOK_MEM_UNMAPPED, _sin_mapear)
        self.vrets = []
        load_elf(self.uc, elf)
        self.syms = syms
        self.calls = []
        self.mocks = {}
        self.ptrs = {}
        for i, m in enumerate(mock_specs):
            addr = MOCKS + 16 * i
            self.uc.mem_write(addr, b"\x70\x47")   # bx lr (Thumb)
            self.mocks[addr] = m
            self.ptrs[m["name"]] = addr | 1
        self.uc.reg_write(UC_ARM_REG_FPSCR, ARM_FPSCR)
        self.uc.hook_add(UC_HOOK_CODE, self._hook)

    def mock_ptr(self, name):
        return self.ptrs[name]

    def _hook(self, uc, addr, size, _):
        m = self.mocks.get(addr)
        if not m:
            v = vmock_info(addr)
            if v is None:
                return
            thiscall, n = v
            n += 1 if thiscall else 0
            regs = [uc.reg_read(r) for r in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)]
            sp = uc.reg_read(UC_ARM_REG_SP)
            # AAPCS-VFP: los argumentos float (índices en self.vfloat) van en S0.., el resto en R0-R3 y pila
            vals, ni, nf = [], 0, 0
            for i in range(n):
                if i in self.vfloat:
                    vals.append(uc.reg_read(UC_ARM_REG_S0 + nf))
                    nf += 1
                else:
                    vals.append(regs[ni] if ni < 4 else struct.unpack("<I", uc.mem_read(sp + 4 * (ni - 4), 4))[0])
                    ni += 1
            self.calls.append(("v%X" % addr, tuple(vals)))
            if len(self.calls) > MAX_LLAMADAS:   # bucle sin fin que llama a dobles: el límite de
                uc.emu_stop()                    # instrucciones no lo corta (cambiar el PC en el gancho lo reinicia)
                return
            uc.reg_write(UC_ARM_REG_R0, self.vrets[(len(self.calls) - 1) % len(self.vrets)] if self.vrets else 0)
            if self.vst0:                        # el mismo valor como float en S0 (en x86 va en ST0)
                uc.reg_write(UC_ARM_REG_S0, uc.reg_read(UC_ARM_REG_R0))
            uc.reg_write(UC_ARM_REG_PC, uc.reg_read(UC_ARM_REG_LR))   # vuelve sin ejecutar la página
            return
        n = len(m.get("args", []))
        regs = [uc.reg_read(r) for r in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)]
        sp = uc.reg_read(UC_ARM_REG_SP)
        # argumentos "xmmN" (float): en ARM van en S0.., el resto en R0-R3 y pila (AAPCS-VFP)
        vals, ni, nf = [], 0, 0
        for loc in m.get("args", []):
            if isinstance(loc, str) and (loc.startswith("xmm") or loc.startswith("fs")):
                vals.append(uc.reg_read(UC_ARM_REG_S0 + nf))
                nf += 1
            else:
                vals.append(regs[ni] if ni < 4 else struct.unpack("<I", uc.mem_read(sp + 4 * (ni - 4), 4))[0])
                ni += 1
        for ai, ln in m.get("lee", []):
            vals = vals + list(struct.unpack("<%dI" % (ln // 4), bytes(uc.mem_read(vals[ai] + self.xb, ln // 4 * 4))))
        if os.environ.get("AUTO_DEBUG_S"):
            print("mock", m["name"], "args", m.get("args"), "S0..3", [hex(uc.reg_read(UC_ARM_REG_S0 + i)) for i in range(4)], "vals", vals)
        self.calls.append((m["name"], tuple(vals)))
        if len(self.calls) > MAX_LLAMADAS:   # bucle sin fin que llama a dobles: el límite de
            uc.emu_stop()                    # instrucciones no lo corta (cambiar el PC en el gancho lo reinicia)
            return
        if m.get("fret") == "ret0":
            m["ret"] = vals[0]
        for ai, ln, *cad in m.get("escribe", []):
            uc.mem_write(vals[ai] + self.xb, bytes_salida(m.get("semilla", 0), ln, cad))
        uc.reg_write(UC_ARM_REG_R0, m.get("ret", 0) & (0xFF if m.get("fret") == "u8" else 0xFFFFFFFF))
        if m.get("fret") == "u64":
            uc.reg_write(UC_ARM_REG_R1, mock_hi(m.get("ret", 0)))
        if m.get("fret") in ("f32", True, "st0"):
            uc.reg_write(UC_ARM_REG_S0, m.get("ret", 0) & 0xFFFFFFFF)

    def call(self, name, args=(), fargs=(), max_insn=5_000_000):
        """Llama a la función 'name' con AAPCS: enteros/punteros en R0-R3 (y pila), floats en S0-S15."""
        addr = self.syms[name]
        sp = STACK_TOP - 0x100
        ints = list(args)
        for i, v in enumerate(ints[:4]):
            self.uc.reg_write((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3)[i], v & 0xFFFFFFFF)
        extra = ints[4:]
        sp -= 4 * len(extra)
        for i, v in enumerate(extra):
            self.uc.mem_write(sp + 4 * i, struct.pack("<I", v & 0xFFFFFFFF))
        for i, f in enumerate(fargs):
            self.uc.reg_write(UC_ARM_REG_S0 + i, struct.unpack("<I", struct.pack("<f", f))[0])
        self.uc.reg_write(UC_ARM_REG_SP, sp)
        self.uc.reg_write(UC_ARM_REG_LR, SENTINEL | 1)
        # Sin estado IT residual: si la llamada anterior paró dentro de un bloque IT (p. ej. al
        # llegar al centinela tras un "bx lr" condicional), Unicorn saltaría instrucciones.
        self.uc.reg_write(UC_ARM_REG_CPSR, self.uc.reg_read(UC_ARM_REG_CPSR) & ~0x0600FC00)
        self.calls = []
        self.uc.emu_start(addr | (ARM_MODO == "-mthumb"), SENTINEL, count=max_insn)
        self.finished = (self.uc.reg_read(UC_ARM_REG_PC) & ~1) == SENTINEL
        return self.uc.reg_read(UC_ARM_REG_R0)

    def ret64(self):
        return self.uc.reg_read(UC_ARM_REG_R0) | (self.uc.reg_read(UC_ARM_REG_R1) << 32)

    def ret_float(self):
        return struct.unpack("<f", struct.pack("<I", self.uc.reg_read(UC_ARM_REG_S0)))[0]


# --------------------------------------------------------------------------- comparación

def diff_memory(a, b, ranges):
    """Devuelve la primera diferencia entre las dos memorias en los rangos dados, o None."""
    for lo, hi in ranges:
        ma, mb = bytes(a.uc.mem_read(lo, hi - lo)), bytes(b.uc.mem_read(lo, hi - lo))
        if ma != mb:
            i = next(k for k in range(len(ma)) if ma[k] != mb[k])
            return lo + i, ma[i:i + 16].hex(), mb[i:i + 16].hex()
    return None


def diff_floats(a, b, ranges):
    """Como diff_memory, pero interpretando los rangos como float32: dos NaN cuentan como
    iguales (x86 genera el NaN indefinido 0xFFC00000 y ARM 0x7FC00000; ver README)."""
    for lo, hi in ranges:
        ma, mb = bytes(a.uc.mem_read(lo, hi - lo)), bytes(b.uc.mem_read(lo, hi - lo))
        for i in range(0, hi - lo, 4):
            x, y = ma[i:i + 4], mb[i:i + 4]
            if x == y:
                continue
            ux, uy = struct.unpack("<I", x)[0], struct.unpack("<I", y)[0]
            nan = lambda u: (u & 0x7F800000) == 0x7F800000 and (u & 0x7FFFFF)
            if nan(ux) and nan(uy):
                continue
            return lo + i, x.hex(), y.hex()
    return None


def load_test(path):
    spec = importlib.util.spec_from_file_location(os.path.basename(path)[:-3], path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


def run(test_path, sections):
    t = load_test(test_path)
    name = os.path.basename(test_path)[:-3]
    elf, syms = build_arm(name, t.SOURCES, getattr(t, "GLOBALS", {}), [m["name"] for m in getattr(t, "MOCKS", [])])
    x86 = X86World(sections, getattr(t, "MOCKS", []))
    arm = ArmWorld(sections, elf, syms, getattr(t, "MOCKS", []))
    rng = random.Random(0xB3)
    casos = getattr(t, "CASES", 1000)
    for k in range(casos):
        ok, info = t.case(rng, x86, arm, k)
        if not ok:
            return False, "caso %d: %s" % (k, info)
        if x86.calls != arm.calls:
            return False, "caso %d: llamadas distintas\n  x86: %s\n  ARM: %s" % (
                k, [(n, [hex(v) for v in a]) for n, a in x86.calls[:6]], [(n, [hex(v) for v in a]) for n, a in arm.calls[:6]])
        d = diff_memory(x86, arm, getattr(t, "COMPARE", [])) or diff_floats(x86, arm, getattr(t, "COMPARE_F32", []))
        if d:
            return False, "caso %d: memoria distinta en 0x%08X\n  x86: %s\n  ARM: %s" % (k, *d)
    return True, "%d casos idénticos" % casos


def main():
    tests_dir = os.path.join(REPO, "tests", "difftest")
    names = sys.argv[1:] or sorted(f[:-3] for f in os.listdir(tests_dir) if f.endswith(".py") and not f.startswith("_"))
    sections = load_xbe_sections()
    fallos = pendientes = 0
    resultados = {}
    for n in names:
        if "src/decomp/TODO.c" in open(os.path.join(tests_dir, n + ".py")).read():
            print("PEND  %-28s (plantilla sin rellenar)" % n)
            pendientes += 1
            continue
        try:
            ok, info = run(os.path.join(tests_dir, n + ".py"), sections)
        except Exception as e:  # noqa: BLE001 - cualquier fallo de la prueba es un FALLO
            ok, info = False, "%s: %s" % (type(e).__name__, e)
        print("%s %-28s %s" % ("OK   " if ok else "FALLO", n, info))
        fallos += not ok
        resultados[n] = ok
        # una prueba manual puede cubrir varias funciones: se anotan las de sus fuentes
        for src in getattr(load_test(os.path.join(tests_dir, n + ".py")), "SOURCES", []):
            b = os.path.basename(src)[:-2]
            if b.startswith("fn_"):
                resultados[b] = ok
    from auto import guardar_resultados
    guardar_resultados(resultados)
    hechas = len(names) - pendientes
    print("\n%d/%d funciones verificadas 1:1 (%d pendientes)" % (hechas - fallos, hechas, pendientes))
    return 1 if fallos else 0


if __name__ == "__main__":
    sys.exit(main())

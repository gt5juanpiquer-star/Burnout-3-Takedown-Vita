#!/usr/bin/env python3
"""
lift.py — elevador x86 → C a nivel de registro (decompilación automática sin modelo).

Traduce una función del default.xbe a C que usa solo las macros de decomp.h y los ayudantes de
src/decomp/lift.h: cada registro es una variable local, la pila de la función vive en el espacio Xbox
(xb_local), los flags se calculan explícitamente y las llamadas siguen la convención de cada llamado
(la de su fichero ya verificado, si existe, o la inferida de su desensamblado). El resultado se prueba
con el banco diferencial como cualquier otra función.

Uso: python3 tools/decomp/lift.py 0xADDR [--spec ficheros.json] [--args "esi:ptr,s0:u32"] [--ret u8]
         [--extra "campos=…"] [--sin-tag]      (escribe el C en la salida estándar)
"""
import csv
import glob
import json
import os
import re
import struct
import sys

REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
sys.path.insert(0, os.path.join(REPO, "tools", "difftest"))
from difftest import load_xbe_sections  # noqa: E402
import capstone  # noqa: E402
from capstone import x86 as X  # noqa: E402

SECS = load_xbe_sections()
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
MD.detail = True

REGS32 = ["eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi"]
R8L = {"al": "eax", "cl": "ecx", "dl": "edx", "bl": "ebx"}
R8H = {"ah": "eax", "ch": "ecx", "dh": "edx", "bh": "ebx"}
R16 = {"ax": "eax", "cx": "ecx", "dx": "edx", "bx": "ebx", "sp": "esp", "bp": "ebp", "si": "esi", "di": "edi"}
ARGREGS = ["eax", "ecx", "edx", "ebx", "esi", "edi", "ebp"]


def read_bytes(va, n):
    for s, vs, d in SECS:
        if s <= va < s + len(d):
            return d[va - s: va - s + n]
    return b""


def inventario():
    inv = {}
    for r in csv.DictReader(open(os.path.join(REPO, "docs", "decomp", "inventario.csv"))):
        inv[int(r["direccion"], 16)] = int(r["tamano"])
    return inv


INV = inventario()
CHKSTK = 0x244FC0      # _chkstk / __alloca_probe del CRT: baja ESP en EAX bytes (sondeando las páginas)
INLINE_CALLS = {0x244B34, 0x244B6F}      # __SEH_prolog4 / __SEH_epilog4 de la Xbox
# funciones que el inventario no recoge (punteros a función guardados como constantes): direccion,tamano
_extra = os.path.join(REPO, "docs", "decomp", "boot_extra.csv")
if os.path.exists(_extra):
    for _r in csv.DictReader(open(_extra)):
        INV[int(_r["direccion"], 16)] = int(_r["tamano"])


def disasm(va, size):
    return list(MD.disasm(read_bytes(va, size), va))


class Unsupported(Exception):
    pass


# --------------------------------------------------------------------------- convenciones
class Conv:
    def __init__(self, addr, args, pops, ret, kinds=None, verificado=False):
        self.addr = addr
        self.args = args          # lista de ubicaciones: 'eax', 's0', 'xmm0', 'al'…
        self.pops = pops          # palabras de pila que limpia el llamado
        self.ret = ret            # void|u32|u8|f32|u64
        self.kinds = kinds or {}  # ubicación -> tipo (u32, ptr, f32…)
        self.verificado = verificado

    @property
    def name(self):
        return "fn_%08X%s" % (self.addr, "_impl" if self.addr in IMPL_ADDRS else "")


def parse_calls_tag(val):
    """calls=fn_X:locs[:flags]|… → {addr: (Conv, entrada literal)} (convención que ya usa el banco)."""
    out = {}
    for ent in val.split("|"):
        p = ent.split(":")
        if not p or not p[0].startswith("fn_"):
            continue
        ad = int(p[0][3:], 16)
        locs = [x for x in (p[1].split(",") if len(p) > 1 else []) if x]
        flags = p[2:]
        pops = sum(1 for l in locs if re.fullmatch(r"f?s\d+", l)) if "pop" in flags else 0
        ret = "void"
        for fl in flags:
            if fl in ("u8", "f32", "u64"):
                ret = fl
            elif fl in ("ptr", "vobj") or fl.startswith("ret"):
                ret = "u32"
        kinds = {}
        for l in locs:
            if l.startswith("fs") or l.startswith("xmm"):
                kinds[l] = "f32"
        out[ad] = (Conv(ad, locs, pops, ret, kinds, True), ent)
    return out


def tag_de_fichero(addr):
    for f in glob.glob(os.path.join(REPO, "src", "decomp", "**", "fn_%08X.c" % addr), recursive=True):
        l = open(f).readline()
        if l.startswith("// @difftest"):
            return l
    return None


def parse_tag_args(line):
    m = re.search(r"\bargs=(\S*)", line)
    args, kinds = [], {}
    if m and m.group(1):
        for it in m.group(1).split(","):
            loc, _, k = it.partition(":")
            args.append(loc)
            kinds[loc] = k or "u32"
    r = re.search(r"\bret=(\S+)", line)
    ret = r.group(1) if r else "void"
    return args, kinds, ret


def ret_pops(addr):
    n = INV.get(addr)
    if not n:
        return None
    for ins in disasm(addr, n):
        if ins.mnemonic == "ret":
            return (ins.operands[0].imm // 4) if ins.operands else 0
    # el tamaño del inventario puede cortar el final de la función (el "ret N" queda fuera): se amplía hasta la siguiente función del inventario
    import bisect
    global _INV_ORD
    try:
        _INV_ORD
    except NameError:
        _INV_ORD = sorted(INV.keys())
    k = bisect.bisect_right(_INV_ORD, addr)
    fin = min(_INV_ORD[k] if k < len(_INV_ORD) else addr + n, addr + 0x4000)
    if fin > addr + n:
        rs = set((ins.operands[0].imm // 4) if ins.operands else 0 for ins in disasm(addr, fin - addr) if ins.mnemonic == "ret")
        if len(rs) == 1:
            return next(iter(rs))
    # el tamaño del inventario puede cortar el final de la función (el "ret N" queda fuera): y como último recurso se completa con el fichero ya elevado
    fp = os.path.join(REPO, "src", "platform", "vita", "boot_lift", "fn_%08X.c" % addr)
    if os.path.exists(fp):
        m = re.search(r"/\* [0-9A-F]+: ret\s*(0x[0-9a-f]+|\d+)?\s*\*/", open(fp).read())
        if m:
            return (int(m.group(1), 0) // 4) if m.group(1) else 0
    return None


def ret_kind_norm(r):
    if r in ("u8", "s8"):
        return "u8"
    if r in ("u16", "s16"):
        return "u16"
    if r in ("f32",):
        return "f32"
    if r == "st0":
        return "st0"
    if r in ("u64",):
        return "u64"
    if r in ("void",):
        return "void"
    return "u32"


def x87_toca(m, ops):
    """(registros de la pila que toca desde ST0, variación de profundidad) de una instrucción x87; None si no es de datos."""
    ids = [int(q) for q in re.findall(r"st\((\d)\)", ops)]
    mx = (max(ids) + 1) if ids else 1
    if m in ("fld", "fild", "fbld"):
        return (mx if ids else 0, 1)
    if m in ("fld1", "fldz", "fldpi", "fldl2e", "fldl2t", "fldlg2", "fldln2"):
        return (0, 1)
    if m in ("fstp", "fistp", "fisttp", "fbstp", "fcomp", "fucomp", "ficomp", "fcompi", "fucompi", "fcomip", "fucomip", "faddp", "fsubp", "fsubrp", "fmulp", "fdivp", "fdivrp"):
        return (mx, -1)
    if m in ("fcompp", "fucompp"):
        return (2, -2)
    if m == "fxch":
        return (mx if ids else 2, 0)
    if m.startswith("fcmov"):
        return (3 if not ids else mx, 0)
    if m in ("fnstsw", "fstsw", "fnstcw", "fldcw", "fwait", "fnclex", "fninit", "fnstenv", "fldenv", "ffree", "fnop"):
        return None
    if m.startswith("f"):
        return (mx, 0)
    return None


CI_UNARIAS = {0x257860: "acos", 0x246760: "asin"}      # funciones matemáticas del CRT que reciben y devuelven ST0
IMPL_ADDRS = {0x2435C5}      # funciones variádicas del CRT: la elevada se llama fn_XXXXXXXX_impl (11 palabras de pila) y boot_shims.c define el envoltorio variádico
FS_BASE = 0x2000       # igual que en boot_prep.c y tools/bootdiff/ref_x86.py
def _cargar_ret64():
    fp = os.path.join(REPO, "docs", "decomp", "ret_u64.json")
    return set(json.load(open(fp))) if os.path.exists(fp) else set()


def _cargar_ret_extra():
    fp = os.path.join(REPO, "docs", "decomp", "ret_extra.json")
    return json.load(open(fp)) if os.path.exists(fp) else {}


def _cargar_dsound():
    fp = os.path.join(REPO, "docs", "decomp", "dsound_entradas.json")
    return json.load(open(fp)) if os.path.exists(fp) else {}


DSOUND_ARGS = _cargar_dsound()
SIMD_COMPARTIDO = {0x2CDE31, 0x2CDC32}
RET_EXTRA = _cargar_ret_extra()      # {"dirección": ["ecx","ebx"]}: registros extra que el llamado devuelve (p. ej. el resto de _aulldvrm)
RET64 = _cargar_ret64()      # funciones de biblioteca que devuelven edx:eax (los llamantes leen edx)
_EDX_CACHE = {}


def callee_escribe_edx(addr):
    """¿Escribe alguna instrucción del llamado en edx (sin contar pop)? Si no, edx llega intacto al retorno."""
    if addr in _EDX_CACHE:
        return _EDX_CACHE[addr]
    n = INV.get(addr, 0)
    r = True
    if n:
        r = False
        for ins in disasm(addr, n):
            if ins.mnemonic in ("pop", "ret"):
                continue
            _, w = regs_rw(ins)
            if "edx" in w:
                r = True
                break
    _EDX_CACHE[addr] = r
    return r


CONV_CACHE = {}


_KARGC = None


def kernel_argc(thunk):
    """(convención, argumentos de pila) de la importación del núcleo cuyo thunk está en esa dirección, si se conoce."""
    global _KARGC
    if _KARGC is None:
        fp = os.path.join(REPO, "docs", "decomp", "kernel_argc.json")
        _KARGC = json.load(open(fp)) if os.path.exists(fp) else {}
    b = read_bytes(thunk, 4)
    if len(b) != 4:
        return None
    v = int.from_bytes(b, "little")
    if not (v & 0x80000000) or (v & 0x7FFF0000):
        return None
    return _KARGC.get(str(v & 0xFFFF))


def conv_verificado(addr):
    if addr in CONV_CACHE:
        return CONV_CACHE[addr]
    tag = tag_de_fichero(addr)
    c = None
    if tag:
        args, kinds, ret = parse_tag_args(tag)
        pops = ret_pops(addr)
        c = Conv(addr, args, pops or 0, ret_kind_norm(ret), kinds, True)
    CONV_CACHE[addr] = c
    return c


def _vivos_cfg(ins_l, rw, lineal):
    """Registros de argumento vivos a la entrada según el grafo de flujo (no el orden lineal de las direcciones: un bloque
    alcanzado solo por un salto puede leer un registro que otro bloque anterior en memoria escribe). Se une a la
    inferencia lineal; los saltos indirectos se ignoran."""
    n = len(ins_l)
    if n == 0:
        return lineal
    for i in range(n):
        if rw[i] is None:
            r, w = regs_rw(ins_l[i])
            if ins_l[i].mnemonic == "pop":
                r = set()
            rw[i] = (set(x for x in r if x in ARGREGS), set(w) | ({"eax", "ecx", "edx"} if ins_l[i].mnemonic == "call" else set()))
    pos = {ins.address: k for k, ins in enumerate(ins_l)}
    suc = []
    for k, ins in enumerate(ins_l):
        m = ins.mnemonic
        s_ = []
        dest = None
        if ins.operands and ins.operands[0].type == X.X86_OP_IMM:
            dest = pos.get(ins.operands[0].imm & 0xFFFFFFFF)
        if m == "ret":
            pass
        elif m == "jmp":
            if dest is not None: s_.append(dest)
        elif m in JCC:
            if dest is not None: s_.append(dest)
            if k + 1 < n: s_.append(k + 1)
        else:
            if k + 1 < n: s_.append(k + 1)
        suc.append(s_)
    # vivacidad por instrucción: live_in[k] = reads[k] | (live_out[k] - writes[k])
    live_in = [set() for _ in range(n)]
    cambio = True
    while cambio:
        cambio = False
        for k in range(n - 1, -1, -1):
            out = set()
            for t in suc[k]:
                out |= live_in[t]
            nuevo = rw[k][0] | (out - rw[k][1])
            if nuevo != live_in[k]:
                live_in[k] = nuevo; cambio = True
    cfg = [r for r in ARGREGS if r in live_in[0]]
    # unión conservadora con la inferencia lineal (en el orden de ARGREGS)
    return [r for r in ARGREGS if r in cfg or r in lineal]


# inferencia de la convención de un llamado sin fichero (desde su desensamblado)
_TAIL_DEPTH = [0]
_CALL_DEPTH = [0]
_REGARGS_CACHE = {}
_INF_EN_CURSO = set()


def regargs_llamado(tgt):
    """registros (no pila) que el llamado directo `tgt` recibe como argumentos: si el llamador no los escribe antes, son argumentos ocultos suyos"""
    if tgt in _REGARGS_CACHE:
        return _REGARGS_CACHE[tgt]
    r = set()
    try:
        c = conv_verificado(tgt)      # solo los llamados verificados (su convención es exacta; la inferida de los demás tiene falsos positivos)
        if c is None and os.environ.get("LIFT_ARGS_INFERIDOS") == "1" and tgt not in _INF_EN_CURSO:
            _INF_EN_CURSO.add(tgt)
            try:
                c = infer_conv(tgt)
            finally:
                _INF_EN_CURSO.discard(tgt)      # sin verificar: la convención inferida; un registro de más es inocuo (el llamador pasa lo que tenga), uno de menos deja un argumento a 0
        if c is not None:
            r = {x for x in c.args if x in ARGREGS and x != "ebp"}
    except Exception:
        r = set()
    _REGARGS_CACHE[tgt] = r
    return r


# LTCG contracts checked against the original instructions and focused regressions.
# In particular 1CF7A4 reads EDX after a call which preserves it; treating every
# CALL as clobbering EDX hides the matrix destination from live-in inference.
LTCG_CONV_OVERRIDES = {
    0x1CF7A4: (["eax", "edx"], "u32"),
    0x17A310: (["eax", "ebx", "s0"], "f32"),
    0x173F80: (["eax", "edx", "s0"], "u32"),
}


def infer_conv(addr):
    if addr in LTCG_CONV_OVERRIDES:
        args, ret = LTCG_CONV_OVERRIDES[addr]
        return Conv(addr, args, ret_pops(addr) or 0, ret, {}, False)
    n = INV.get(addr, 0)
    if not n:
        return None
    ins_l = disasm(addr, n)
    written = set()
    live = []
    esp_d = 0      # bytes empujados desde la entrada (sin contar la dirección de retorno)
    arg_slots = set()
    saved = {}
    pops = ret_pops(addr) or 0
    ebp_set = None
    ebx_set = None
    pend = 0       # empujes consecutivos aún sin consumir por una llamada
    rw = [None] * len(ins_l)       # (lecturas efectivas, escrituras) de cada instrucción, para la vivacidad por grafo de flujo
    esp_en = {}      # esp_d con el que se llega a cada destino de salto (ramas excluyentes no suman sus empujes)
    corta = False
    for i, ins in enumerate(ins_l[:300]):
        m = ins.mnemonic
        ops = ins.operands
        if corta and ins.address in esp_en:
            esp_d = esp_en[ins.address]
        corta = False
        if m.startswith("j") and ops and ops[0].type == X.X86_OP_IMM:
            tg = ops[0].imm & 0xFFFFFFFF
            if tg > ins.address:
                esp_en.setdefault(tg, esp_d)
        if m == "jmp" or m == "ret":
            corta = True
        if m.startswith("j") or m == "ret":
            pend = 0
        # lecturas de registros
        reads, writes = regs_rw(ins)
        if m == "call" and ops and ops[0].type == X.X86_OP_IMM and (ops[0].imm & 0xFFFFFFFF) != 0x244B34 and os.environ.get("LIFT_ARGS_OCULTOS", "1") != "0":
            reads = set(reads) | regargs_llamado(ops[0].imm & 0xFFFFFFFF)       # registros que pasan sin tocar a un llamado
        if m == "call" and ops and ops[0].type == X.X86_OP_IMM and (ops[0].imm & 0xFFFFFFFF) == CHKSTK and i >= 1 \
                and ins_l[i - 1].mnemonic == "mov" and ins_l[i - 1].operands[1].type == X.X86_OP_IMM:
            esp_d += ins_l[i - 1].operands[1].imm & 0xFFFFFFFF      # _chkstk (16-nov): reserva EAX bytes de pila; [esp+X] posteriores cuentan desde ahí
            written |= {"eax"}
            rw[i] = ({"eax"}, {"eax"})
            continue
        if m == "call" and ops and ops[0].type == X.X86_OP_IMM and (ops[0].imm & 0xFFFFFFFF) == 0x244B34:
            ebp_set = esp_d - 4         # prólogo SEH inline: ebp = esp_entrada - (esp_d - 4)
            written |= {"ebp", "eax"}
            rw[i] = (set(), {"ebp", "eax"})
            continue
        if m == "push" and ops and ops[0].type == X.X86_OP_REG:
            rn = reg32(MD.reg_name(ops[0].reg))
            if rn in ("ebx", "esi", "edi", "ebp") and rn not in written:
                saved[rn] = True
                esp_d += 4
                rw[i] = (set(), set())
                continue
        if m == "pop":
            esp_d -= 4
            if ops and ops[0].type == X.X86_OP_REG:
                writes = {reg32(MD.reg_name(ops[0].reg))}
            reads = set()
        if m == "push" and i < 8 and ops and ops[0].type == X.X86_OP_REG and reg32(MD.reg_name(ops[0].reg)) in ("ecx", "edx"):
            reads = set(reads) - {reg32(MD.reg_name(ops[0].reg))}      # 'push ecx' del prólogo = reservar 4 bytes (idioma de MSVC), no una lectura del argumento
        for r in reads:
            if r in ARGREGS and r not in written and r not in live and not (saved.get(r) and m == "pop"):
                live.append(r)
        rw[i] = (set(r for r in reads if r in ARGREGS and not (saved.get(r) and m == "pop")), set(writes) | ({"eax", "ecx", "edx"} if m == "call" else set()))
        if m == "jmp" and ops and ops[0].type == X.X86_OP_IMM and os.environ.get("LIFT_RET_CONSERVADOR") and esp_d == 0:
            tj = ops[0].imm & 0xFFFFFFFF
            if not (addr <= tj < addr + n) and tj in INV and tj != addr and _TAIL_DEPTH[0] < 4:
                _TAIL_DEPTH[0] += 1
                try:
                    ct = infer_conv(tj)
                finally:
                    _TAIL_DEPTH[0] -= 1
                if ct is not None:
                    for loc in ct.args:
                        if loc.startswith("s") and loc[1:].isdigit():
                            arg_slots.add(int(loc[1:]))      # llamada de cola directa: reenvía los argumentos de pila del destino
        if m == "jmp" and ops and ops[0].type == X.X86_OP_MEM and os.environ.get("LIFT_RET_CONSERVADOR"):
            arg_slots.add(5)            # salto indirecto de cola: reenvía los argumentos de pila al destino (hasta 6 palabras)
        if m == "lea" and len(ops) == 2 and ops[1].type == X.X86_OP_MEM and ops[1].mem.base and not ops[1].mem.index:
            bn = MD.reg_name(ops[1].mem.base)
            off = None
            if bn == "ebp" and ebp_set is not None:
                off = ops[1].mem.disp - ebp_set
            elif bn == "esp" and ebp_set is None:
                off = ops[1].mem.disp - esp_d
            if off is not None and off >= 4 and os.environ.get("LIFT_RET_CONSERVADOR"):       # dirección de un argumento: función variádica (va_list)
                arg_slots.add((off - 4) // 4 + 8)
        # lecturas de pila
        for op in ops:
            if op.type == X.X86_OP_MEM and op.mem.base:
                bn = MD.reg_name(op.mem.base)
                if bn == "esp" and not op.mem.index and ebp_set is None:
                    off = op.mem.disp - esp_d
                    if off >= 4:
                        arg_slots.add((off - 4) // 4)
                elif bn == "ebp" and ebp_set is not None and not op.mem.index:
                    off = op.mem.disp - ebp_set     # relativo a esp de entrada
                    if off >= 4:
                        arg_slots.add((off - 4) // 4)
                elif bn == "ebx" and ebx_set is not None and not op.mem.index:
                    off = op.mem.disp - ebx_set     # ebx = esp (marco de pila con ebx, como fn_00107D20): argumentos por [ebx+N]
                    if off >= 4:
                        arg_slots.add((off - 4) // 4)
        if m == "call" and ops and ops[0].type == X.X86_OP_IMM:
            tgt = ops[0].imm & 0xFFFFFFFF
            pp = ret_pops(tgt)
            if pp is None and tgt in INV:
                b0 = read_bytes(tgt, 6)
                if len(b0) == 6 and b0[0] == 0xFF and b0[1] == 0x25:
                    ka = kernel_argc(int.from_bytes(b0[2:6], "little"))
                    if ka and ka[0] == "std":
                        pp = ka[1]
            if pp:
                esp_d -= 4 * min(pp, pend)      # el llamado (stdcall) quita los argumentos que se empujaron justo antes
            pend = 0
        elif m == "call":
            pend = 0
        if m == "push":
            esp_d += 4
            pend += 1
        elif m == "sub" and ops and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d += ops[1].imm
        elif m == "add" and ops and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d -= ops[1].imm
        elif m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "ebp" \
                and ops[1].type == X.X86_OP_REG and MD.reg_name(ops[1].reg) == "esp":
            ebp_set = esp_d            # ebp = esp_entrada - esp_d → [ebp+X] = entrada + X - esp_d
        elif m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "ebx" \
                and ops[1].type == X.X86_OP_REG and MD.reg_name(ops[1].reg) == "esp" and ebx_set is None and "ebx" not in written:
            ebx_set = esp_d
        written |= writes
        if m == "call":
            written |= {"eax", "ecx", "edx"}
    live = _vivos_cfg(ins_l, rw, live)
    nstack = max(pops, (max(arg_slots) + 1) if arg_slots else 0)
    # xmm de entrada (movss xmmN, ... sin escribirlo antes) se omite: el llamante decide por el uso
    xm_in = xmm_inputs(ins_l)
    for x_ in XMM_EXTRA.get(addr, []):
        if x_ not in xm_in:
            xm_in = sorted(xm_in + [x_])
    nstack = max(nstack, pops)
    args = [r for r in ARGREGS if r in live] + xm_in + ["s%d" % k for k in range(nstack)]
    kinds = {x: "f32" for x in xm_in}
    ret64 = "u64" if ("%08X" % addr) in RET64 else "u32"
    return Conv(addr, args, pops, ret64, kinds, False)


SSE_RMW = ("addss", "subss", "mulss", "divss", "minss", "maxss", "sqrtss", "comiss", "ucomiss", "andps", "orps", "xorps", "addps",
           "subps", "mulps", "divps", "minps", "maxps", "shufps", "unpcklps", "unpckhps", "andnps", "cvtss2si", "cvttss2si", "cmpeqss", "cmpltss", "cmpless", "cmpunordss", "cmpneqss", "cmpnltss", "cmpnless", "cmpordss", "cmpeqps", "cmpltps", "cmpleps", "cmpunordps", "cmpneqps", "cmpnltps", "cmpnleps", "cmpordps")


# xmm leídos tras una llamada interna (la detección se detiene en la primera llamada): argumentos float ocultos
XMM_EXTRA = {0xF0060: ["xmm5"], 0xEFA00: ["xmm5"], 0x1C1EE0: ["xmm2"], 0x1C2CA0: ["xmm3"], 0x1C2B50: ["xmm6"]}


def xmm_inputs(ins_l):
    """xmm0..xmm3 leídos antes de escribirse (hasta la primera llamada): argumentos float en registro."""
    written, live = set(), []
    for ins in ins_l[:300]:
        m = ins.mnemonic
        if m in ("call", "ret"):
            break
        ops = ins.operands
        for q, op in enumerate(ops):
            if op.type != X.X86_OP_REG:
                continue
            n = MD.reg_name(op.reg)
            if not n.startswith("xmm") or n in written:
                continue
            same = len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg
            if same and m in ("xorps", "subss", "subps"):
                continue
            if q >= 1 or (q == 0 and m in SSE_RMW):
                if n in ("xmm0", "xmm1", "xmm2", "xmm3") and n not in live:
                    live.append(n)
        if ops and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg).startswith("xmm"):
            if m not in SSE_RMW or (m in ("xorps", "subss", "subps") and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg):
                written.add(MD.reg_name(ops[0].reg))
    return sorted(live)


def reg32(name):
    if name in REGS32:
        return name
    if name in R8L:
        return R8L[name]
    if name in R8H:
        return R8H[name]
    if name in R16:
        return R16[name]
    return None


def regs_rw(ins):
    """(leídos, escritos) a nivel de registro de 32 bits (aproximado, solo para la inferencia)."""
    m = ins.mnemonic
    ops = ins.operands
    reads, writes = set(), set()
    # relleno de alineación del compilador: lea r,[r] / mov r,r no leen ni escriben nada útil
    if m == "lea" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_MEM and ops[1].mem.base == ops[0].reg \
            and not ops[1].mem.index and (ops[1].mem.disp == 0):
        return reads, writes
    if m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg:
        return reads, writes

    def addr_regs(op):
        s = set()
        if op.mem.base:
            r = reg32(MD.reg_name(op.mem.base))
            if r:
                s.add(r)
        if op.mem.index:
            r = reg32(MD.reg_name(op.mem.index))
            if r:
                s.add(r)
        return s

    for k, op in enumerate(ops):
        if op.type == X.X86_OP_MEM:
            reads |= addr_regs(op)
        elif op.type == X.X86_OP_REG:
            r = reg32(MD.reg_name(op.reg))
            if not r:
                continue
            dest_only = m in ("mov", "movzx", "movsx", "lea", "pop", "setne", "sete", "setg", "setge", "setl", "setle", "setb", "seta",
                              "cvttss2si", "movd", "cmovge", "cmovne", "cmove", "cmovl", "cmovg")
            if k == 0 and m not in ("cmp", "test", "push", "call", "jmp"):
                writes.add(r)
                if not dest_only and not (m in ("xor", "sub", "sbb") and len(ops) == 2 and ops[1].type == X.X86_OP_REG and ops[1].reg == op.reg) \
                        and not (m == "or" and len(ops) == 2 and ops[1].type == X.X86_OP_IMM and (ops[1].imm & 0xFFFFFFFF) == 0xFFFFFFFF) \
                        and not (m == "and" and len(ops) == 2 and ops[1].type == X.X86_OP_IMM and ops[1].imm == 0):
                    reads.add(r)
                if m.startswith("cmov"):
                    reads.add(r)
                if op.size < 4 and m not in ("movzx", "movsx") and m in ("mov",) and not os.environ.get("LIFT_RET_CONSERVADOR"):
                    reads.add(r)       # (biblioteca: una escritura parcial no convierte el registro en argumento)
            else:
                if m in ("xor", "sub", "sbb") and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg:
                    continue
                reads.add(r)
    if m in ("cdq",):
        reads.add("eax")
        writes.add("edx")
    if m in ("idiv", "div"):
        reads |= {"eax", "edx"}
        writes |= {"eax", "edx"}
    if m in ("mul",):
        reads.add("eax")
        writes |= {"eax", "edx"}
    if m.startswith("rep") or m in ("movsd", "stosd", "movsb", "stosb", "movsw", "stosw"):
        rep = m.startswith("rep")
        base = m.split()[-1]
        if base.startswith("stos"):
            reads |= {"edi", "eax"} | ({"ecx"} if rep else set())
            writes |= {"edi"} | ({"ecx"} if rep else set())
        elif base.startswith("movs"):
            reads |= {"esi", "edi"} | ({"ecx"} if rep else set())
            writes |= {"esi", "edi"} | ({"ecx"} if rep else set())
        else:
            reads |= {"ecx", "esi", "edi", "eax"}
    return reads, writes


# --------------------------------------------------------------------------- traducción
MASK = {1: "0xFFu", 2: "0xFFFFu", 4: "0xFFFFFFFFu"}
SIGN = {1: "0x80u", 2: "0x8000u", 4: "0x80000000u"}

JCC = {"je": "E", "jne": "NE", "jb": "B", "jae": "AE", "jbe": "BE", "ja": "A", "js": "S", "jns": "NS", "jp": "P", "jnp": "NP",
       "jl": "L", "jge": "GE", "jle": "LE", "jg": "G", "jo": "O", "jno": "NO", "jz": "E", "jnz": "NE", "jnae": "B", "jnb": "AE",
       "jna": "BE", "jnbe": "A", "jnge": "L", "jnl": "GE", "jng": "LE", "jnle": "G", "jpe": "P", "jpo": "NP", "jc": "B", "jnc": "AE"}
SETCC = {"set" + k[1:]: v for k, v in JCC.items()}
CMOVCC = {"cmov" + k[1:]: v for k, v in JCC.items()}


class Lifter:
    def __init__(self, addr, size, spec=None):
        self.addr = addr
        self.size = size + 24          # el tamaño del inventario a veces corta el final (la última instrucción)
        self.spec = spec or {}
        self.ins = disasm(addr, self.size)
        self.by_addr = {i.address: k for k, i in enumerate(self.ins)}
        self.lines = []
        self.mocks = {}       # addr -> Conv (no verificados)
        self.tail_conv = None
        self.fd = 0           # profundidad de la pila x87
        self.fd_at = {}
        self.uses_fp = False
        self.uses_fsw = False
        self.fret = False
        self.retptr = set()   # destinos cuyo eax se usa luego como base de memoria
        self.virt = set()
        self.typedefs = {}
        self.tables = {}
        self.warns = []
        self.protos = {}
        self.uses_code_tbl = False
        self.next_tmp = 0

    # ------------------------------------------------------------------ operandos
    def reg_name(self, reg):
        return MD.reg_name(reg)

    def mem_addr(self, op):
        m = op.mem
        parts = []
        if m.base:
            parts.append(self.reg_name(m.base))
        if m.index:
            idx = self.reg_name(m.index)
            parts.append(idx if m.scale == 1 else "%s * %d" % (idx, m.scale))
        disp = m.disp & 0xFFFFFFFF
        if m.segment == X.X86_REG_FS:
            disp = (disp + FS_BASE) & 0xFFFFFFFF      # el KPCR/TEB (fs:) vive en FS_BASE: la página 0 es el montón inicial del juego
        if not parts:
            return "0x%08Xu" % disp
        if disp:
            if disp >= 0x80000000:
                parts.append("0x%Xu" % disp)
            else:
                parts.append("0x%Xu" % disp)
        return "(" + " + ".join(parts) + ")"

    def in_code(self, op):
        m = op.mem
        if m.base or not (m.index or True):
            return False
        d = m.disp & 0xFFFFFFFF
        return self.addr <= d < self.addr + self.size

    def rd(self, op, size=None):
        size = size or op.size
        t = op.type
        if t == X.X86_OP_IMM:
            return "0x%Xu" % (op.imm & 0xFFFFFFFF)
        if t == X.X86_OP_REG:
            n = self.reg_name(op.reg)
            if n in REGS32:
                return n
            if n in R8L:
                return "LO8(%s)" % R8L[n]
            if n in R8H:
                return "HI8(%s)" % R8H[n]
            if n in R16:
                return "LO16(%s)" % R16[n]
            raise Unsupported("reg " + n)
        if t == X.X86_OP_MEM:
            a = self.mem_addr(op)
            d = op.mem.disp & 0xFFFFFFFF
            if self.addr <= d < self.addr + self.size and op.mem.segment == 0:
                self.uses_code_tbl = True
                return "LFC%d(%s)" % (size * 8, a)
            return "%s(%s, 0)" % ({1: "U8", 2: "U16", 4: "U32"}[size], a)
        raise Unsupported("op")

    def wr(self, op, val, size=None):
        size = size or op.size
        t = op.type
        if t == X.X86_OP_REG:
            n = self.reg_name(op.reg)
            if n in REGS32:
                return "%s = %s;" % (n, val)
            if n in R8L:
                return "SET_LO8(%s, %s);" % (R8L[n], val)
            if n in R8H:
                return "SET_HI8(%s, %s);" % (R8H[n], val)
            if n in R16:
                return "SET_LO16(%s, %s);" % (R16[n], val)
            raise Unsupported("reg " + n)
        if t == X.X86_OP_MEM:
            a = self.mem_addr(op)
            return "%s(%s, 0) = (%s)(%s);" % ({1: "U8", 2: "U16", 4: "U32"}[size], a, {1: "uint8_t", 2: "uint16_t", 4: "uint32_t"}[size], val)
        raise Unsupported("wr")

    def fl(self, op):
        return op.size

    def xm(self, op):
        n = self.reg_name(op.reg)
        if n and n.startswith("xmm"):
            return "xm" + n[3:]
        raise Unsupported("xmm/MMX " + str(n))

    def ssrc(self, op):
        """valor float de 32 bits de un operando xmm o m32"""
        if op.type == X.X86_OP_REG:
            return "%s.f[0]" % self.xm(op)
        return "F32(%s, 0)" % self.mem_addr(op)

    def _fd_marca(self, t):
        """profundidad x87 al llegar a la etiqueta t (gana el primer camino); con LIFT_X87_AVISO avisa si otro camino llega con otra"""
        if os.environ.get("LIFT_X87_AVISO") and t in self.fd_at and self.fd_at[t] != self.fd:
            sys.stderr.write("X87_CONFLICTO fn=0x%X etiqueta=0x%X salto=%d primera=%d\n" % (self.addr, t, self.fd, self.fd_at[t]))
        self.fd_at.setdefault(t, self.fd)

    def emit(self, s):
        self.lines.append("    " + s)

    # ------------------------------------------------------------------ flujo
    def jump_targets(self):
        t = set()
        end = self.addr + self.size
        for i in self.ins:
            if i.mnemonic == "jmp" or i.mnemonic in JCC or i.mnemonic.startswith("loop"):
                op = i.operands[0]
                if op.type == X.X86_OP_IMM:
                    tgt = op.imm & 0xFFFFFFFF
                    if self.addr <= tgt < end:
                        t.add(tgt)
        return t

    def jump_table(self, ins):
        """jmp [reg*4 + T]: devuelve la lista de destinos (leyendo la tabla del XBE)."""
        op = ins.operands[0]
        T = op.mem.disp & 0xFFFFFFFF
        out = []
        otras = sorted({(j.operands[0].mem.disp & 0xFFFFFFFF) for j in self.ins if j.mnemonic == "jmp" and j.operands and j.operands[0].type == X.X86_OP_MEM
                        and j.operands[0].mem.index and not j.operands[0].mem.base} - {T})
        tope = min([o for o in otras if o > T] or [T + 4 * 256])      # una tabla acaba donde empieza la siguiente (tablas contiguas)
        for k in range(256):
            if T + 4 * k >= tope:
                break
            v = struct.unpack("<I", read_bytes(T + 4 * k, 4).ljust(4, b"\0"))[0]
            if self.addr <= v < self.addr + self.size:
                out.append(v)
            else:
                break
        return out

    # ------------------------------------------------------------------ llamadas
    def inline_call(self, tgt):
        """Funciones "desnudas" que manipulan la pila del llamador (__SEH_prolog / __SEH_epilog del CRT): se traducen
        en línea, con una dirección de retorno simulada que el ret final quita."""
        self.emit("/* inline de 0x%X (CRT: prólogo/epílogo SEH) */" % tgt)
        self.emit("esp -= 4; U32(esp, 0) = 0;")
        for j in disasm(tgt, 96):
            self.emit("    /* %X: %s %s */" % (j.address, j.mnemonic, j.op_str))
            if j.mnemonic == "ret":
                self.emit("esp += 4;")
                break
            self.tr(j, 0)

    def conv_for(self, tgt, ins_index):
        ct = self.spec.get("calls_tag", {})
        if tgt in ct:
            return ct[tgt][0]
        c = conv_verificado(tgt)
        if c is not None:
            return c
        sp = self.spec.get("calls", {}).get("0x%X" % tgt) or self.spec.get("calls", {}).get("0x%08X" % tgt)
        if sp:
            c = Conv(tgt, sp["args"], sp.get("pops", 0), sp.get("ret", "u32"), sp.get("kinds", {}))
            return c
        if read_bytes(tgt, 2) == b"\xff\x25":      # tope de importación (jmp [thunk]): stdcall con tantos argumentos como pushes
            n = self.window_pushes(ins_index)
            ka = kernel_argc(int.from_bytes(read_bytes(tgt + 2, 4), "little"))
            if ka and ka[0] == "std":
                n = ka[1]
            elif ka and ka[0] == "fast":
                return Conv(tgt, ["ecx", "edx"], 0, "u32")
            elif not ka:
                # salto a un puntero de biblioteca (malloc & co.): siempre cdecl; el "add esp, N" posterior (puede venir unas instrucciones después)
                # limpia los argumentos y quizá también registros guardados empujados antes
                na = n
                for q in range(ins_index + 1, min(ins_index + 9, len(self.ins))):
                    nx = self.ins[q]
                    if nx.mnemonic == "add" and nx.operands and nx.operands[0].type == X.X86_OP_REG \
                            and self.reg_name(nx.operands[0].reg) == "esp" and nx.operands[1].type == X.X86_OP_IMM:
                        na = min(n, nx.operands[1].imm // 4)
                        break
                    if nx.mnemonic in ("call", "jmp", "ret") or nx.mnemonic in JCC or nx.mnemonic == "push":
                        break
                return Conv(tgt, ["s%d" % i for i in range(na)], 0, "u32")
            return Conv(tgt, ["s%d" % i for i in range(n)], n, "u32")
        if "%X" % tgt in DSOUND_ARGS:      # biblioteca DSOUND del XDK: stdcall con los bytes de "ret N" medidos (docs/decomp/dsound_entradas.json); el inventario no recoge los "thunks"
            n = DSOUND_ARGS["%X" % tgt] // 4
            return Conv(tgt, ["s%d" % i for i in range(n)], n, "u32")
        c = infer_conv(tgt)
        if c is None:
            c = Conv(tgt, [], 0, "u32")
        if tgt not in IMPL_ADDRS:
            c.args = reordenar_por_proto(tgt, list(c.args))      # el prototipo de llamantes verificados manda, igual que en la definición
        # el tipo de retorno según el uso posterior en el llamante
        c.ret = self.ret_by_use(ins_index, tgt)
        if getattr(self, "_tail", False) and c.ret == "void" and os.environ.get("LIFT_RET_CONSERVADOR"):
            c.ret = "u32"          # llamada de cola: la función devuelve lo que devuelva el destino
        return c

    def ret_by_use(self, k, callee=None):
        """Tipo de retorno de la llamada k según lo primero que lee el código siguiente (eax/al, edx, xmm0, st0)."""
        written = set()
        xm0_w = False
        x87_np = 0
        for j in range(k + 1, min(k + 24, len(self.ins))):
            i = self.ins[j]
            m = i.mnemonic
            if m in ("call", "ret") or m in JCC or m == "jmp":
                # una lectura en el salto no cuenta; el retorno en ret sí (la función devuelve eax)
                if m == "ret" and "eax" not in written:
                    return "u32" if os.environ.get("LIFT_RET_CONSERVADOR") else "void"   # biblioteca: ret sin tocar eax = devuelve lo del llamado
                break
            ops = i.operands
            # xmm0
            sse_rmw = m in ("addss", "subss", "mulss", "divss", "minss", "maxss", "sqrtss", "addps", "subps", "mulps", "divps",
                            "xorps", "andps", "orps", "shufps", "minps", "maxps", "unpcklps", "comiss", "ucomiss")
            for q, op in enumerate(ops):
                if op.type == X.X86_OP_REG and self.reg_name(op.reg) == "xmm0" and not xm0_w:
                    if m in ("xorps", "pxor", "xorpd") and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg:
                        continue          # puesta a cero (xorps x,x): no lee el valor anterior
                    if q == 1 or (q == 0 and sse_rmw and not (m == "xorps" and ops[1].type == X.X86_OP_REG and ops[1].reg == op.reg)):
                        return "f32"
            if ops and ops[0].type == X.X86_OP_REG and self.reg_name(ops[0].reg) == "xmm0" and m in ("movss", "movaps", "movups", "cvtsi2ss", "sqrtss", "xorps"):
                xm0_w = True
            if m.startswith("f"):
                tz = x87_toca(m, i.op_str)
                if tz is not None:
                    toca, delta = tz
                    if toca > x87_np:
                        return "st0"          # toca un registro de la pila por debajo de los cargados por el propio llamante: ST0 del llamado
                    x87_np = max(0, x87_np + delta)
                    continue
            if m in ("fstp", "fst", "fistp", "fist", "fadd", "fmul", "fsub", "fdiv", "fcom", "fcomp", "fxch", "fabs", "fchs", "fsqrt", "fsubr", "fdivr", "fsubp", "fsubrp", "fdivp", "fdivrp", "faddp", "fmulp") and (m != "fstp" or ops):
                return "st0"
            reads, writes = regs_rw(i)
            if "edx" in reads and "edx" not in written:
                if callee is not None and not callee_escribe_edx(callee):
                    written.add("edx")          # el llamado no toca edx: se conserva, no es un retorno
                else:
                    return "u64"
            if "eax" in reads and "eax" not in written:
                # ¿se lee solo al?
                solo_al = all(self.reg_name(o.reg) in ("al",) for o in ops if o.type == X.X86_OP_REG and reg32(self.reg_name(o.reg)) == "eax")
                return "u8" if solo_al else "u32"
            written |= writes
        return "u32" if os.environ.get("LIFT_RET_CONSERVADOR") else "void"       # biblioteca: sin pruebas de que eax sea inútil, se conserva

    def ret_ptr_by_use(self, k):
        """¿el eax devuelto por la llamada k se usa después como base de una dirección de memoria?"""
        al = {"eax"}
        for j in range(k + 1, min(k + 60, len(self.ins))):
            i = self.ins[j]
            m = i.mnemonic
            if m == "ret":
                break
            ops = i.operands
            for op in ops:
                if op.type == X.X86_OP_MEM:
                    for rr in (op.mem.base, op.mem.index):
                        if rr and reg32(self.reg_name(rr)) in al:
                            return True
            if m == "call":
                al -= {"eax", "ecx", "edx"}
                if not al:
                    break
                continue
            r, w = regs_rw(i)
            if m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG:
                if reg32(self.reg_name(ops[1].reg)) in al:
                    al.add(reg32(self.reg_name(ops[0].reg)))
                    continue
            if not (m == "xor" or (m == "mov" and len(ops) == 2 and ops[1].type == X.X86_OP_IMM)):
                al -= w
            if not al:
                break
        return False

    def salto_previo(self, j):
        """Si la instrucción j es un destino de salto condicional y la anterior en memoria termina el flujo (ret/jmp), solo se llega
        a ella por ese salto: devuelve el índice del salto condicional (los empujes anteriores a él pertenecen a la misma ventana)."""
        if j == 0 or self.ins[j - 1].mnemonic not in ("ret", "jmp"):
            return None
        dest = self.ins[j].address
        for q in range(j - 1, max(-1, j - 60), -1):
            c = self.ins[q]
            if c.mnemonic in JCC and c.operands and c.operands[0].type == X.X86_OP_IMM and (c.operands[0].imm & 0xFFFFFFFF) == dest:
                return q
        return None

    def window_pushes(self, k):
        n = 0
        j = k - 1
        while j >= 0:
            i = self.ins[j]
            m = i.mnemonic
            if m == "push":
                n += 1
            elif m == "call" or m in JCC or m == "jmp" or (m == "add" and i.operands and i.operands[0].type == X.X86_OP_REG
                                                            and self.reg_name(i.operands[0].reg) == "esp"):
                break
            if i.address in self.leaders:
                q = self.salto_previo(j)
                if q is None:
                    break
                j = q - 1          # se continúa por antes del salto condicional (esp igual en ambos caminos)
                continue
            j -= 1
        return n

    def reg_written_in_window(self, k, reg):
        for j in range(k - 1, -1, -1):
            i = self.ins[j]
            if i.mnemonic in ("call", "jmp") or i.mnemonic in JCC:
                return False
            _, w = regs_rw(i)
            if reg in w:
                return True
            if i.address in self.leaders:
                return False
        return False

    def this_antes_de_llamadas(self, k, vreg):
        """call [vreg+N] con vreg cargado de [R] (vtable de R) y `mov ecx, R` anterior al llamar a otras funciones que conservan ecx
        (p. ej. D4AF0: mov ecx,ebx / call D5070 / mov edx,[ebx] / call [edx]): R es el 'this' aunque la ventana normal corte en el call."""
        R = None
        for j in range(k - 1, max(k - 7, -1), -1):
            i = self.ins[j]
            if i.mnemonic in ("jmp", "ret") or i.mnemonic in JCC:
                return False
            if i.mnemonic == "mov" and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and self.reg_name(i.operands[0].reg) == vreg \
                    and i.operands[1].type == X.X86_OP_MEM and i.operands[1].mem.base and not i.operands[1].mem.index and i.operands[1].mem.disp == 0:
                R = self.reg_name(i.operands[1].mem.base)
                kk = j
                break
            _, w = regs_rw(i)
            if vreg in w:
                return False
        if R is None or R == "ecx" or R == "esp":
            return False
        vistos = 0
        for j in range(kk - 1, max(kk - 14, -1), -1):
            i = self.ins[j]
            if i.mnemonic in ("jmp", "ret") or i.mnemonic in JCC:
                return False
            if i.mnemonic == "call":
                vistos += 1
                continue
            if i.mnemonic == "mov" and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and self.reg_name(i.operands[0].reg) == "ecx" \
                    and i.operands[1].type == X.X86_OP_REG and self.reg_name(i.operands[1].reg) == R:
                return vistos > 0
            _, w = regs_rw(i)
            if "ecx" in w or R in w:
                return False
            if i.address in self.leaders:
                return False
        return False

    def reg_read_after_write(self, k, reg):
        """¿el registro, tras su última escritura en la ventana de la llamada k, lo lee una instrucción (p. ej. push ecx)?
        Entonces es un argumento empujado y no un 'this' en ecx."""
        for j in range(k - 1, -1, -1):
            i = self.ins[j]
            if i.mnemonic in ("call", "jmp") or i.mnemonic in JCC:
                return False
            r, w = regs_rw(i)
            if reg in w:
                return False
            if reg in r and i.mnemonic == "push":      # solo un push del registro lo convierte en argumento (la lectura [ecx] de la vtable no)
                return True
            if reg in r and i.mnemonic in ("add", "sub", "and", "or", "xor", "cmp", "test", "imul", "adc", "sbb") and len(i.operands) == 2 \
                    and i.operands[1].type == X.X86_OP_REG and self.reg_name(i.operands[1].reg) == reg:
                return True          # uso como temporal en una operación aritmética: no es un 'this'

            if i.address in self.leaders:
                return False
        return False

    def arg_expr(self, loc, kind):
        if loc in REGS32:
            e = loc
            return e
        if loc in R8L:
            return "LO8(%s)" % R8L[loc]
        if loc.startswith("xmm"):
            return "xm%s.f[0]" % loc[3:]
        if loc.startswith("fs") or loc.startswith("s"):
            k = int(loc.lstrip("fs"))
            if kind == "f32" or loc.startswith("fs"):
                return "F32(esp, %d)" % (4 * k)
            return "U32(esp, %d)" % (4 * k)
        raise Unsupported("arg loc " + loc)

    def do_call_static(self, ins, k, tgt):
        if tgt == CHKSTK:      # _chkstk: ESP -= EAX (la reserva de la pila del marco)
            self.emit("esp -= eax;      /* _chkstk: reserva EAX bytes de pila */")
            return
        if tgt == 0x2451A0:      # _ftol del CRT: ST0 truncado a entero de 64 bits en EDX:EAX
            self.uses_fp = True
            self.emit("{ uint64_t t = x87_ftol64(%s); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }" % self.fs(0))
            self.fpop()
            return
        if tgt == 0x243723:      # ceil del CRT (palabra de control 0x1B3F = redondeo hacia arriba): double en [esp] (cdecl), resultado en ST0
            self.uses_fp = True
            self.fpush("ceil(lf_ldd(esp))")
            return
        if tgt in CI_UNARIAS:      # _CIacos & co del CRT: ST0 = f(ST0)
            self.uses_fp = True
            a = self.fs(0)
            self.fpop()
            self.fpush("%s(%s)" % (CI_UNARIAS[tgt], a))
            return
        if tgt in (0x24524C, 0x24524E):      # _CIpow del CRT: st1 ^ st0, quita los dos y deja el resultado
            self.uses_fp = True
            a, b = self.fs(1), self.fs(0)
            self.fpop()
            self.fpop()
            self.fpush("pow(%s, %s)" % (a, b))
            return
        c = self.conv_for(tgt, k)
        self.mocks[tgt] = c
        if c.ret == "u32" and self.ret_ptr_by_use(k):
            self.retptr.add(tgt)
        args = []
        for loc in c.args:
            kind = c.kinds.get(loc, "u32")
            args.append(self.arg_expr(loc, kind))
        self.emit("xb_pila_sp = esp - 16;")
        ptypes = []
        for loc in c.args:
            kind = c.kinds.get(loc, "u32")
            ptypes.append("float" if kind == "f32" or loc.startswith("fs") or loc.startswith("xmm") else "uint32_t")
        rt = {"void": "void", "u8": "uint32_t", "u16": "uint32_t", "f32": "float", "st0": "float", "u64": "uint64_t"}.get(c.ret, "uint32_t")      # u8/u16: se lee el registro completo (el llamado puede devolver uint32_t) y SET_LO8/16 enmascara
        sigkey = "lfs_%s_%s" % (rt, "_".join(p[0] for p in ptypes) or "v")
        self.typedefs[sigkey] = "typedef %s (*%s)(%s);" % (rt, sigkey, ", ".join(ptypes) if ptypes else "void")
        callexpr = "((%s)%s)(%s)" % (sigkey, c.name, ", ".join(args))
        self.record_proto(c)
        r = c.ret
        if r == "void":
            self.emit(callexpr + ";")
        elif r in ("u8", "u16"):
            self.emit("eax = %s;" % callexpr)       # el llamado devuelve eax completo: así se conserva como en x86 (el llamador solo usará al/ax)
        elif r == "f32":
            self.emit("xm0.f[0] = %s;" % callexpr)
        elif r == "u64":
            self.emit("{ uint64_t lf_r = %s; eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }" % callexpr)
        elif r == "st0":
            self.uses_fp = True
            self.fpush("x87_ld(%s)" % callexpr)
        else:
            self.emit("eax = %s;" % callexpr)
        for rx in RET_EXTRA.get("%08X" % tgt, []):
            self.emit("%s = xb_xr_%s;" % (rx, rx))
        if c.pops:
            self.emit("esp += %d;" % (4 * c.pops))

    def record_proto(self, c):
        if c.verificado:
            return
        params = []
        for loc in c.args:
            kind = c.kinds.get(loc, "u32")
            params.append(("float" if kind == "f32" or loc.startswith("fs") or loc.startswith("xmm") else "uint32_t") + " " + loc)
        rt = {"void": "void", "u8": "uint8_t", "u16": "uint16_t", "f32": "float", "st0": "float", "u64": "uint64_t"}.get(c.ret, "uint32_t")
        self.protos[c.addr] = "%s %s(%s);" % (rt, c.name, ", ".join(params) if params else "void")

    def do_call_indirect(self, ins, k):
        op = ins.operands[0]
        target = self.rd(op, 4)
        n = self.window_pushes(k)
        cdecl = False
        idx_de = {i.address: j for j, i in enumerate(self.ins)}
        def sigue(q):
            """un jmp incondicional a una dirección conocida continúa el flujo en su destino (el add esp suele estar allí)"""
            nx = self.ins[q]
            if nx.mnemonic == "jmp" and nx.operands and nx.operands[0].type == X.X86_OP_IMM:
                return idx_de.get(nx.operands[0].imm & 0xFFFFFFFF)
            return None
        q = k + 1
        for _ in range(9):      # el compilador puede retrasar el "add esp, N" unas instrucciones
            if q >= len(self.ins):
                break
            nx = self.ins[q]
            if nx.mnemonic == "jmp" and sigue(q) is not None:
                q = sigue(q)
                continue
            q += 1
            nx_ = nx
            nx = nx_
            if nx.mnemonic == "add" and nx.operands[0].type == X.X86_OP_REG and self.reg_name(nx.operands[0].reg) == "esp":
                cdecl = bool(n and nx.operands[1].imm >= 4 * n and nx.operands[1].imm % 4 == 0)     # el "add esp" también limpia pushes anteriores (llamados cdecl que no los quitan)
                im_ = nx.operands[1].imm
                if n and not cdecl and 0 < im_ < 4 * n and im_ % 4 == 0 and not (op.type == X.X86_OP_MEM and op.mem.base == 0 and not op.mem.index and kernel_argc(op.mem.disp & 0xFFFFFFFF)):
                    n, cdecl = im_ // 4, True     # los empujes más lejanos eran registros guardados (push esi...): la llamada es cdecl con im_/4 argumentos
                break
            if nx.mnemonic in ("call", "jmp", "ret") or nx.mnemonic in JCC or (nx.mnemonic == "push") or \
                    any(o.type == X.X86_OP_REG and self.reg_name(o.reg) == "esp" for o in nx.operands):
                break
        if n and not cdecl:
            # el "add esp, N" puede venir mucho después y limpiar a la vez los empujes de esta llamada y los de otras posteriores:
            # se simula la pila hacia delante hasta el primer "add esp" que retire más de lo empujado desde la llamada
            depth = 0
            q = k + 1
            for _ in range(40):
                if q >= len(self.ins):
                    break
                nx = self.ins[q]
                mm = nx.mnemonic
                if mm == "jmp" and sigue(q) is not None:
                    q = sigue(q)
                    continue
                q += 1
                if mm == "push":
                    depth += 4
                elif mm == "call":
                    if nx.operands and nx.operands[0].type == X.X86_OP_IMM:
                        pp = ret_pops(nx.operands[0].imm & 0xFFFFFFFF)
                        if pp:
                            depth -= 4 * pp
                    # (un indirecto posterior se supone cdecl: no cambia la profundidad)
                elif mm == "add" and nx.operands and nx.operands[0].type == X.X86_OP_REG and self.reg_name(nx.operands[0].reg) == "esp" and nx.operands[1].type == X.X86_OP_IMM:
                    depth -= nx.operands[1].imm
                    if depth <= -4 * n:
                        cdecl = True
                    break
                elif mm in ("ret", "jmp") or mm in JCC:
                    break
        # virtual: ecx = this si se escribió en la ventana
        abs_mem = op.type == X.X86_OP_MEM and op.mem.base == 0 and not op.mem.index
        base_ecx = op.type == X.X86_OP_MEM and op.mem.base and self.reg_name(op.mem.base) == "ecx"      # call [ecx+N]: ecx es la tabla de destino, no el 'this'
        this = (not abs_mem) and (not base_ecx) and self.reg_written_in_window(k, "ecx") and not self.reg_read_after_write(k, "ecx")
        if not this and not abs_mem and not base_ecx and op.type == X.X86_OP_MEM and op.mem.base and os.environ.get("LIFT_THIS_LEJOS", "1") != "0":
            this = self.this_antes_de_llamadas(k, self.reg_name(op.mem.base))
        fast = False
        if abs_mem:
            ka = kernel_argc(op.mem.disp & 0xFFFFFFFF)
            if ka and ka[0] == "std":
                n, cdecl = ka[1], False
            elif ka and ka[0] == "fast":
                n, cdecl, fast = 0, False, True
        args = (["ecx", "edx"] if fast else (["ecx"] if this else [])) + ["U32(esp, %d)" % (4 * i) for i in range(n)]
        key = ("t%d" % (n) if this else "s%d" % n) if not cdecl else ("c%d" % (n + (1 if this else 0)))
        nargs = len(args)
        tname = "lfn%d" % nargs
        self.typedefs[tname] = "typedef uint32_t (*%s)(%s);" % (tname, ", ".join(["uint32_t"] * nargs) if nargs else "void")
        if op.type == X.X86_OP_MEM and op.mem.base == 0 and not op.mem.index:
            self.virt.add(("iat", key, op.mem.disp & 0xFFFFFFFF))
        else:
            self.virt.add(("v", key, 0))
        self.emit("xb_pila_sp = esp - 16;")
        ret = self.ret_by_use(k)
        if ret == "f32":
            tname2 = "lfnf%d" % nargs
            self.typedefs[tname2] = "typedef float (*%s)(%s);" % (tname2, ", ".join(["uint32_t"] * nargs) if nargs else "void")
            self.emit("xm0.f[0] = XFN(%s, %s)(%s);" % (tname2, target, ", ".join(args)))
        elif ret == "st0":
            tname2 = "lfnf%d" % nargs
            self.typedefs[tname2] = "typedef float (*%s)(%s);" % (tname2, ", ".join(["uint32_t"] * nargs) if nargs else "void")
            self.uses_fp = True
            self.fpush("x87_ld(XFN(%s, %s)(%s))" % (tname2, target, ", ".join(args)))
        elif ret == "void":
            self.emit("XFN(%s, %s)(%s);" % (tname, target, ", ".join(args)))
        else:
            self.emit("eax = XFN(%s, %s)(%s);" % (tname, target, ", ".join(args)))
        if not cdecl and n:
            self.emit("esp += %d;" % (4 * n))

    # ------------------------------------------------------------------ instrucción
    def tr(self, ins, k):
        m = ins.mnemonic
        m = {"movntps": "movups", "movntq": "movq", "movntdq": "movdqu"}.get(m, m)
        ops = ins.operands
        e = self.emit
        sz = ops[0].size if ops else 4

        # --- instrucciones raras (solo biblioteca/arranque): MMX mínimo, SIMD suelto, sistema ---
        def isb(o):
            return o.type == X.X86_OP_REG and (self.reg_name(o.reg) or "").startswith("mm")
        if ops and (isb(ops[0]) or (len(ops) > 1 and isb(ops[1]))) and m in ("movd", "movq", "pand", "pandn", "por", "pxor", "pcmpgtd", "paddd", "psubd", "punpcklwd", "punpckhwd",
                                                                       "pslld", "psrld", "psllw", "psrlw", "psraw", "psrad", "psllq", "psrlq", "packssdw", "packsswb", "packuswb", "pshufw",
                                                                       "paddw", "psubw", "pmullw", "pmulhw", "pmaddwd", "paddsw", "psubsw",
                                                                       "pcmpeqb", "pcmpeqw", "pcmpeqd", "pcmpgtb", "pcmpgtw", "punpckldq", "punpckhdq", "punpcklbw", "punpckhbw", "paddb", "psubb", "paddusb", "psubusb", "pmulhuw", "paddsb", "psubsb", "paddusw", "psubusw", "pavgb", "pavgw", "pmaxub", "pminub", "pmaxsw", "pminsw"):
            self.uses_mmx = True
            a = ops[0]
            if m == "movq" and a.type == X.X86_OP_MEM:
                am = self.mem_addr(a)
                ib = int(self.reg_name(ops[1].reg)[2:])
                e("U32(%s, 0) = (uint32_t)mmx[%d]; U32(%s, 4) = (uint32_t)(mmx[%d] >> 32);" % (am, ib, am, ib))
                return
            if m == "movd" and not isb(a):
                e(self.wr(a, "(uint32_t)mmx[%d]" % int(self.reg_name(ops[1].reg)[2:]), 4))
                return
            ia = int(self.reg_name(a.reg)[2:])
            if m == "movd":
                e("mmx[%d] = (uint64_t)(uint32_t)(%s);" % (ia, self.rd(ops[1], 4)))
                return
            if m in ("pslld", "psrld", "psllw", "psrlw", "psraw", "psrad", "psllq", "psrlq"):
                cnt = ("%d" % (ops[1].imm & 0xFF)) if ops[1].type == X.X86_OP_IMM else ("mmx[%d]" % int(self.reg_name(ops[1].reg)[2:]))
                e("mmx[%d] = lf_mm_%s(mmx[%d], %s);" % (ia, m, ia, cnt))
                return
            if m in ("packssdw", "packsswb", "packuswb", "pshufw", "paddw", "psubw", "pmullw", "pmulhw", "pmaddwd", "paddsw", "psubsw",
                     "pcmpeqb", "pcmpeqw", "pcmpeqd", "pcmpgtb", "pcmpgtw", "punpckldq", "punpckhdq", "punpcklbw", "punpckhbw", "paddb", "psubb", "paddusb", "psubusb", "pmulhuw", "paddsb", "psubsb", "paddusw", "psubusw", "pavgb", "pavgw", "pmaxub", "pminub", "pmaxsw", "pminsw"):
                if isb(ops[1]):
                    srcx = "mmx[%d]" % int(self.reg_name(ops[1].reg)[2:])
                else:
                    am = self.mem_addr(ops[1])
                    srcx = "((uint64_t)U32(%s, 0) | ((uint64_t)U32(%s, 4) << 32))" % (am, am)
                if m == "pshufw": e("mmx[%d] = lf_mm_pshufw(%s, %d);" % (ia, srcx, ops[2].imm & 0xFF))
                else: e("mmx[%d] = lf_mm_%s(mmx[%d], %s);" % (ia, m, ia, srcx))
                return
            if not isb(ops[1]):
                if ops[1].type != X.X86_OP_MEM:
                    raise Unsupported("MMX operando " + m)
                am = self.mem_addr(ops[1])
                src = "((uint64_t)U32(%s, 0) | ((uint64_t)U32(%s, 4) << 32))" % (am, am)
                if m == "movq":
                    e("mmx[%d] = %s;" % (ia, src))
                elif m in ("pand", "por", "pxor"):
                    e("mmx[%d] %s= %s;" % (ia, {"pand": "&", "por": "|", "pxor": "^"}[m], src))
                elif m == "pandn":
                    e("mmx[%d] = ~mmx[%d] & %s;" % (ia, ia, src))
                elif m == "paddd":
                    e("mmx[%d] = lf_mm_add2(mmx[%d], %s);" % (ia, ia, src))
                elif m == "psubd":
                    e("mmx[%d] = lf_mm_sub2(mmx[%d], %s);" % (ia, ia, src))
                elif m in ("punpcklwd", "punpckhwd"):
                    e("mmx[%d] = lf_mm_%s(mmx[%d], %s);" % (ia, m, ia, src))
                else:
                    e("mmx[%d] = lf_mm_pcmpgtd(mmx[%d], %s);" % (ia, ia, src))
                return
            ib = int(self.reg_name(ops[1].reg)[2:])
            if m == "movq":
                e("mmx[%d] = mmx[%d];" % (ia, ib))
            elif m == "pand":
                e("mmx[%d] &= mmx[%d];" % (ia, ib))
            elif m == "por":
                e("mmx[%d] |= mmx[%d];" % (ia, ib))
            elif m == "pxor":
                e("mmx[%d] ^= mmx[%d];" % (ia, ib))
            elif m == "pandn":
                e("mmx[%d] = ~mmx[%d] & mmx[%d];" % (ia, ia, ib))
            elif m == "paddd":
                e("mmx[%d] = lf_mm_add2(mmx[%d], mmx[%d]);" % (ia, ia, ib))
            elif m == "psubd":
                e("mmx[%d] = lf_mm_sub2(mmx[%d], mmx[%d]);" % (ia, ia, ib))
            elif m in ("punpcklwd", "punpckhwd"):
                e("mmx[%d] = lf_mm_%s(mmx[%d], mmx[%d]);" % (ia, m, ia, ib))
            else:
                e("mmx[%d] = lf_mm_pcmpgtd(mmx[%d], mmx[%d]);" % (ia, ia, ib))
            return
        if m in ("prefetchnta", "prefetcht0", "prefetcht1", "prefetcht2", "sfence", "lfence", "mfence", "ldmxcsr", "int", "int3", "pause", "nop", "wbinvd", "invd", "clflush", "hlt", "out", "outsb", "outsw", "outsd"):
            return
        if m == "stmxcsr":
            e("U32(%s, 0) = 0x1F80u;" % self.mem_addr(ops[0]))
            return
        if m == "sgdt":
            a = self.mem_addr(ops[0])
            e("U32(%s, 0) = 0; U16(%s, 4) = 0;" % (a, a))
            return
        if m == "in":
            e("eax = ((edx & 0xFFFFu) == 0x80C0u) ? 0x20u : 0u;")     # puerto 0x80C0: bit 5 = 1 (la ISR de vblank lo invierte para el estado de campo)
            return
        if m == "pushfd":
            e("{ uint32_t lf_v = 0x202u; esp -= 4; U32(esp, 0) = lf_v; }")
            return
        if m == "rsqrtss":
            a, b = ops
            e("%s.f[0] = 1.0f / sse_sqrt(%s);" % (self.xm(a), self.ssrc(b)))
            return
        if m == "movhlps":
            a, b = ops
            e("%s.u[0] = %s.u[2]; %s.u[1] = %s.u[3];" % (self.xm(a), self.xm(b), self.xm(a), self.xm(b)))
            return
        if m == "f2xm1":
            self.uses_fp = True
            e("%s = pow(2.0, %s) - 1.0;" % (self.fs(0), self.fs(0)))
            return
        if m == "popfd":
            e("esp += 4;")
            return
        if m == "fscale":
            self.uses_fp = True
            e("%s = ldexp(%s, (int)trunc(%s));" % (self.fs(0), self.fs(0), self.fs(1)))
            return
        if m == "movlhps":
            a, b = ops
            e("%s.u[2] = %s.u[0]; %s.u[3] = %s.u[1];" % (self.xm(a), self.xm(b), self.xm(a), self.xm(b)))
            return
        if m == "shrd":
            cnt = ("0x%Xu" % (ops[2].imm & 31)) if ops[2].type == X.X86_OP_IMM else "(ecx & 31)"
            e("{ uint32_t lf_d = %s, lf_s = %s, lf_n = %s; if (lf_n) { fl.cf = (lf_d >> (lf_n - 1)) & 1; lf_d = (lf_d >> lf_n) | (lf_s << (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } %s }"
              % (self.rd(ops[0], 4), self.rd(ops[1], 4), cnt, self.wr(ops[0], "lf_d", 4)))
            return
        if m == "cpuid":
            e("lf_cpuid(&eax, &ebx, &ecx, &edx);")
            return
        if m == "shld":
            cnt = ("0x%Xu" % (ops[2].imm & 31)) if ops[2].type == X.X86_OP_IMM else "(ecx & 31)"
            e("{ uint32_t lf_d = %s, lf_s = %s, lf_n = %s; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } %s }"
              % (self.rd(ops[0], 4), self.rd(ops[1], 4), cnt, self.wr(ops[0], "lf_d", 4)))
            return
        if m == "cmpxchg":
            e("{ uint32_t lf_t = %s; (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { %s } else { eax = lf_t; } }"
              % (self.rd(ops[0], 4), self.wr(ops[0], self.rd(ops[1], 4), 4)))
            return
        if m == "frndint":
            self.uses_fp = True
            self.uses_fsw = True
            e("%s = lf_frndint(%s, fcw);" % (self.fs(0), self.fs(0)))
            return
        if m == "fsincos":
            self.uses_fp = True
            d = self.fd - 1
            if d < 0 or d > 6:
                raise Unsupported("pila x87 fuera de rango")
            e("{ x87_t lf_sc = fp[%d]; fp[%d] = sin(lf_sc); fp[%d] = cos(lf_sc); }" % (d, d, d + 1))
            self.fd += 1
            return

        def alu(fn, store=True):
            a, b = ops[0], ops[1]
            s = a.size
            av = self.rd(a, s)
            bv = self.rd(b, s) if b.type != X.X86_OP_IMM else "0x%Xu" % (b.imm & 0xFFFFFFFF)
            expr = "%s(&fl, %s, %s, %s, %s)" % (fn, av, bv, MASK[s], SIGN[s])
            if store:
                e(self.wr(a, expr, s))
            else:
                e("(void)%s;" % expr)

        if m == "nop" or m == "int3":
            return
        if m == "cld":
            e("lf_df = 0;")
            return
        if m == "std":
            e("lf_df = 1;")
            return
        if m in ("mov",):
            e(self.wr(ops[0], self.rd(ops[1], ops[0].size), ops[0].size))
        elif m == "movzx":
            e(self.wr(ops[0], self.rd(ops[1], ops[1].size), 4))
        elif m == "movsx":
            e(self.wr(ops[0], ("SX8(%s)" if ops[1].size == 1 else "SX16(%s)") % self.rd(ops[1], ops[1].size), 4))
        elif m == "lea":
            e(self.wr(ops[0], self.mem_addr(ops[1]), 4))
        elif m == "add":
            alu("lf_add")
        elif m == "sub":
            alu("lf_sub")
        elif m == "adc":
            alu("lf_adc")
        elif m == "sbb":
            alu("lf_sbb")
        elif m == "cmp":
            alu("lf_sub", False)
        elif m in ("and", "or", "xor"):
            a, b = ops[0], ops[1]
            s = a.size
            op = {"and": "&", "or": "|", "xor": "^"}[m]
            bv = self.rd(b, s) if b.type != X.X86_OP_IMM else "0x%Xu" % (b.imm & 0xFFFFFFFF)
            e(self.wr(a, "lf_logic(&fl, %s %s %s, %s, %s)" % (self.rd(a, s), op, bv, MASK[s], SIGN[s]), s))
        elif m == "test":
            a, b = ops[0], ops[1]
            s = a.size
            bv = self.rd(b, s) if b.type != X.X86_OP_IMM else "0x%Xu" % (b.imm & 0xFFFFFFFF)
            e("(void)lf_logic(&fl, %s & %s, %s, %s);" % (self.rd(a, s), bv, MASK[s], SIGN[s]))
        elif m in ("inc", "dec", "neg"):
            a = ops[0]
            s = a.size
            if m == "neg":
                e(self.wr(a, "lf_neg(&fl, %s, %s, %s)" % (self.rd(a, s), MASK[s], SIGN[s]), s))
            else:
                cf = "fl.cf"
                e("{ uint32_t lf_c = %s;" % cf)
                e("  %s" % self.wr(a, "lf_%s(&fl, %s, %s, %s)" % (m, self.rd(a, s), MASK[s], SIGN[s]), s))
                e("  fl.cf = lf_c; }")
        elif m == "not":
            a = ops[0]
            e(self.wr(a, "~%s" % self.rd(a, a.size), a.size))
        elif m in ("rcl", "rcr"):
            a = ops[0]
            s = a.size
            cnt = ("0x%Xu" % (ops[1].imm & 0xFF)) if (len(ops) > 1 and ops[1].type == X.X86_OP_IMM) else (self.rd(ops[1], 1) if len(ops) > 1 else "1u")
            e(self.wr(a, "lf_%s(&fl, %s, %s, %s)" % (m, self.rd(a, s), cnt, MASK[s]), s))
        elif m in ("shl", "sal", "shr", "sar", "rol", "ror"):
            a = ops[0]
            s = a.size
            cnt = ("0x%Xu" % (ops[1].imm & 0xFF)) if ops[1].type == X.X86_OP_IMM else self.rd(ops[1], 1)
            fn = {"shl": "lf_shl", "sal": "lf_shl", "shr": "lf_shr", "sar": "lf_sar"}.get(m)
            if fn:
                e(self.wr(a, "%s(&fl, %s, %s, %s, %s)" % (fn, self.rd(a, s), cnt, MASK[s], SIGN[s]), s))
            else:
                e(self.wr(a, "lf_%s(&fl, %s, %s, %s)" % (m, self.rd(a, s), cnt, MASK[s]), s))
        elif m == "imul":
            if len(ops) == 1:
                e("{ int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)%s; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32);"
                  " fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }" % self.rd(ops[0], 4))
            else:
                if len(ops) == 2:
                    a, b = ops[0], ops[1]
                    x, y = self.rd(a, 4), self.rd(b, 4)
                else:
                    a, x, y = ops[0], self.rd(ops[1], 4), self.rd(ops[2], 4)
                e("{ int64_t lf_t = (int64_t)(int32_t)%s * (int64_t)(int32_t)%s; uint32_t lf_r = (uint32_t)lf_t; %s fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }"
                  % (x, y, self.wr(a, "lf_r", 4)))
        elif m == "mul":
            e("{ uint64_t lf_t = (uint64_t)eax * (uint64_t)%s; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }" % self.rd(ops[0], 4))
        elif m == "div":
            e("{ uint32_t lf_d = %s; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 %% lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n %% lf_d); } }" % self.rd(ops[0], 4))   # atajo de 32 bits: el Cortex-A9 no divide por hardware
        elif m == "idiv":
            e("{ int32_t lf_d = (int32_t)%s; int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); if (!lf_d) lf_d = 1; eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n %% lf_d); }" % self.rd(ops[0], 4))
        elif m == "cdq":
            e("edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;")
        elif m == "push":
            if ops[0].type == X.X86_OP_IMM:
                e("esp -= 4;")
                e("U32(esp, 0) = 0x%Xu;" % (ops[0].imm & 0xFFFFFFFF))
            else:       # el valor (y la dirección del operando) se calculan con el esp ANTERIOR al decremento
                e("{ uint32_t lf_v = %s; esp -= 4; U32(esp, 0) = lf_v; }" % self.rd(ops[0], 4))
        elif m == "pop":
            e("{ uint32_t lf_v = U32(esp, 0); esp += 4; %s }" % self.wr(ops[0], "lf_v", 4))
        elif m == "leave":
            e("esp = ebp; ebp = U32(esp, 0); esp += 4;")
        elif m in SETCC:
            e(self.wr(ops[0], "(CC_%s(fl) ? 1u : 0u)" % SETCC[m], 1))
        elif m in CMOVCC:
            e("if (CC_%s(fl)) { %s }" % (CMOVCC[m], self.wr(ops[0], self.rd(ops[1], 4), 4)))
        elif m == "xchg":
            a, b = ops
            e("{ uint32_t lf_a = %s, lf_b = %s; %s %s }" % (self.rd(a, a.size), self.rd(b, b.size), self.wr(a, "lf_b", a.size), self.wr(b, "lf_a", b.size)))
        elif m == "lahf":
            e("SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);")
        elif m == "sahf":
            e("fl.sf = (HI8(eax) >> 7) & 1; fl.zf = (HI8(eax) >> 6) & 1; fl.pf = (HI8(eax) >> 2) & 1; fl.cf = HI8(eax) & 1;")
        elif m == "movs" or m.startswith("rep movs") or m in ("movsd", "movsb", "movsw", "rep movsd", "rep movsb", "rep movsw"):
            w = 4 if m.endswith("d") else 1 if m.endswith("b") else 2
            ty = {4: "U32", 1: "U8", 2: "U16"}[w]
            if m.startswith("rep"):
                e("while (ecx) { %s(edi, 0) = %s(esi, 0); esi += (lf_df ? -%d : %d); edi += (lf_df ? -%d : %d); ecx--; }" % (ty, ty, w, w, w, w))
            else:
                e("%s(edi, 0) = %s(esi, 0); esi += (lf_df ? -%d : %d); edi += (lf_df ? -%d : %d);" % (ty, ty, w, w, w, w))
        elif m in ("stosd", "stosb", "stosw", "rep stosd", "rep stosb", "rep stosw"):
            w = 4 if m.endswith("d") else 1 if m.endswith("b") else 2
            ty = {4: "U32", 1: "U8", 2: "U16"}[w]
            val = {4: "eax", 1: "LO8(eax)", 2: "LO16(eax)"}[w]
            if m.startswith("rep"):
                e("while (ecx) { %s(edi, 0) = %s; edi += (lf_df ? -%d : %d); ecx--; }" % (ty, val, w, w))
            else:
                e("%s(edi, 0) = %s; edi += (lf_df ? -%d : %d);" % (ty, val, w, w))
        elif m.startswith(("repe cmps", "repne cmps", "cmps", "repe scas", "repne scas", "scas")) or m in ("cmpsb", "cmpsd", "cmpsw", "scasb", "scasd", "scasw"):
            base = m.split()[-1]
            kind = base[:4]
            w = 4 if base.endswith("d") else 1 if base.endswith("b") else 2
            ty = {4: "U32", 1: "U8", 2: "U16"}[w]
            mk, sg = MASK[w], SIGN[w]
            acc = {4: "eax", 1: "LO8(eax)", 2: "LO16(eax)"}[w]
            if kind == "cmps":
                body = "lf_sub(&fl, %s(esi, 0), %s(edi, 0), %s, %s); esi += (lf_df ? -%d : %d); edi += (lf_df ? -%d : %d);" % (ty, ty, mk, sg, w, w, w, w)
            else:
                body = "lf_sub(&fl, %s, %s(edi, 0), %s, %s); edi += (lf_df ? -%d : %d);" % (acc, ty, mk, sg, w, w)
            if m.startswith("repe"):
                e("while (ecx) { %s ecx--; if (!fl.zf) break; }" % body)
            elif m.startswith("repne"):
                e("while (ecx) { %s ecx--; if (fl.zf) break; }" % body)
            else:
                e(body)
        elif m in ("cli", "sti", "hlt", "wait", "fwait", "lock", "pause"):
            pass
        elif m == "rdtsc":
            e("{ uint64_t t = xb_rdtsc(); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }")
        elif m in ("bsf", "bsr"):
            a, b = ops
            v = self.rd(b, 4)
            e("{ uint32_t t = %s; fl.zf = (t == 0); if (t) %s }" % (v, self.wr(a, "(uint32_t)%s" % ("__builtin_ctz(t)" if m == "bsf" else "(31 - __builtin_clz(t))"), 4)))
        elif m == "bswap":
            e(self.wr(ops[0], "__builtin_bswap32(%s)" % self.rd(ops[0], 4), 4))
        elif m == "xadd" or m == "lock xadd":
            a, b = ops
            s_ = a.size
            e("{ uint32_t t = lf_add(&fl, %s, %s, %s, %s); %s %s }" % (self.rd(a, s_), self.rd(b, s_), MASK[s_], SIGN[s_],
                                                                 self.wr(b, self.rd(a, s_), s_), self.wr(a, "t", s_)))
        elif m in ("lodsb", "lodsd", "lodsw"):
            w = 4 if m.endswith("d") else 1 if m.endswith("b") else 2
            if w == 4:
                e("eax = U32(esi, 0); esi += (lf_df ? -4 : 4);")
            elif w == 1:
                e("SET_LO8(eax, U8(esi, 0)); esi += (lf_df ? -1 : 1);")
            else:
                e("SET_LO16(eax, U16(esi, 0)); esi += (lf_df ? -2 : 2);")
        # ------------------------------------------------ SSE
        elif m == "movss":
            a, b = ops
            if a.type == X.X86_OP_REG and b.type == X.X86_OP_MEM:
                d = self.xm(a)
                e("%s.u[0] = U32(%s, 0); %s.u[1] = %s.u[2] = %s.u[3] = 0;" % (d, self.mem_addr(b), d, d, d))
            elif a.type == X.X86_OP_REG:
                e("%s.u[0] = %s.u[0];" % (self.xm(a), self.xm(b)))
            else:
                e("U32(%s, 0) = %s.u[0];" % (self.mem_addr(a), self.xm(b)))
        elif m in ("movaps", "movups", "movdqa", "movdqu", "movapd", "movupd"):
            a, b = ops
            if a.type == X.X86_OP_REG and b.type == X.X86_OP_MEM:
                e("lf_load_ps(&%s, %s);" % (self.xm(a), self.mem_addr(b)))
            elif a.type == X.X86_OP_REG:
                e("%s = %s;" % (self.xm(a), self.xm(b)))
            else:
                e("lf_store_ps(%s, &%s);" % (self.mem_addr(a), self.xm(b)))
        elif m in ("movlps", "movhps"):
            a, b = ops
            lo = 0 if m == "movlps" else 2
            if a.type == X.X86_OP_REG:
                ad = self.mem_addr(b)
                e("%s.u[%d] = U32(%s, 0); %s.u[%d] = U32(%s, 4);" % (self.xm(a), lo, ad, self.xm(a), lo + 1, ad))
            else:
                ad = self.mem_addr(a)
                e("U32(%s, 0) = %s.u[%d]; U32(%s, 4) = %s.u[%d];" % (ad, self.xm(b), lo, ad, self.xm(b), lo + 1))
        elif m == "movd":
            a, b = ops
            if a.type == X.X86_OP_REG and self.reg_name(a.reg).startswith("xmm"):
                d = self.xm(a)
                e("%s.u[0] = %s; %s.u[1] = %s.u[2] = %s.u[3] = 0;" % (d, self.rd(b, 4), d, d, d))
            else:
                e(self.wr(a, "%s.u[0]" % self.xm(b), 4))
        elif m in ("xorps", "andps", "orps", "andnps", "xorpd", "andpd", "orpd", "pxor", "pand", "por"):
            a, b = ops
            d = self.xm(a)
            mem = b.type != X.X86_OP_REG
            if not mem:
                s = self.xm(b)
                src = lambda i: "%s.u[%d]" % (s, i)
            else:
                e("{ XMM lf_s; lf_load_ps(&lf_s, %s);" % self.mem_addr(b))
                src = lambda i: "lf_s.u[%d]" % i
            op = {"xorps": "^", "xorpd": "^", "pxor": "^", "andps": "&", "andpd": "&", "pand": "&", "orps": "|", "orpd": "|", "por": "|"}.get(m)
            for i in range(4):
                if m == "andnps":
                    e("%s.u[%d] = ~%s.u[%d] & %s;" % (d, i, d, i, src(i)))
                else:
                    e("%s.u[%d] = %s.u[%d] %s %s;" % (d, i, d, i, op, src(i)))
            if mem:
                e("}")
        elif m in ("addss", "subss", "mulss", "divss"):
            a, b = ops
            op = {"addss": "+", "subss": "-", "mulss": "*", "divss": "/"}[m]
            d = self.xm(a)
            e("%s.f[0] = %s.f[0] %s %s;" % (d, d, op, self.ssrc(b)))
        elif m in ("minss", "maxss"):
            a, b = ops
            d = self.xm(a)
            e("%s.f[0] = lf_%s(%s.f[0], %s);" % (d, m, d, self.ssrc(b)))
        elif m == "sqrtss":
            a, b = ops
            e("%s.f[0] = sse_sqrt(%s);" % (self.xm(a), self.ssrc(b)))
        elif m in ("addps", "subps", "mulps", "divps", "minps", "maxps"):
            a, b = ops
            d = self.xm(a)
            mem = b.type != X.X86_OP_REG
            if not mem:
                s = self.xm(b)
                src = lambda i: "%s.f[%d]" % (s, i)
            else:
                e("{ XMM lf_s; lf_load_ps(&lf_s, %s);" % self.mem_addr(b))
                src = lambda i: "lf_s.f[%d]" % i
            for i in range(4):
                if m in ("minps", "maxps"):
                    e("%s.f[%d] = lf_%s(%s.f[%d], %s);" % (d, i, m[:3] + "ss", d, i, src(i)))
                else:
                    op = {"addps": "+", "subps": "-", "mulps": "*", "divps": "/"}[m]
                    e("%s.f[%d] = %s.f[%d] %s %s;" % (d, i, d, i, op, src(i)))
            if mem:
                e("}")
        elif m in ("shufps", "unpcklps", "unpckhps"):
            a, b = ops[0], ops[1]
            mem = b.type != X.X86_OP_REG
            if not mem:
                s = "&" + self.xm(b)
            else:
                e("{ XMM lf_s; lf_load_ps(&lf_s, %s);" % self.mem_addr(b))
                s = "&lf_s"
            if m == "shufps":
                e("lf_shufps(&%s, %s, 0x%X);" % (self.xm(a), s, ops[2].imm & 0xFF))
            else:
                e("lf_%s(&%s, %s);" % (m, self.xm(a), s))
            if mem:
                e("}")
        elif m in ("cmpeqps", "cmpltps", "cmpleps", "cmpunordps", "cmpneqps", "cmpnltps", "cmpnleps", "cmpordps"):
            a, b = ops
            d = self.xm(a)
            mem = b.type != X.X86_OP_REG
            if not mem:
                sx = self.xm(b)
                src = lambda i: "%s.f[%d]" % (sx, i)
            else:
                e("{ XMM lf_s; lf_load_ps(&lf_s, %s);" % self.mem_addr(b))
                src = lambda i: "lf_s.f[%d]" % i
            cnd = {"cmpeqps": "x == y", "cmpltps": "x < y", "cmpleps": "x <= y", "cmpunordps": "(x != x) || (y != y)",
                   "cmpneqps": "!(x == y)", "cmpnltps": "!(x < y)", "cmpnleps": "!(x <= y)", "cmpordps": "(x == x) && (y == y)"}[m]
            for i in range(4):
                e("{ float x = %s.f[%d], y = %s; %s.u[%d] = (%s) ? 0xFFFFFFFFu : 0u; }" % (d, i, src(i), d, i, cnd))
            if mem:
                e("}")
        elif m in ("comiss", "ucomiss"):
            a, b = ops
            e("lf_comiss(&fl, %s.f[0], %s);" % (self.xm(a), self.ssrc(b)))
        elif m in ("cmpeqss", "cmpltss", "cmpless", "cmpunordss", "cmpneqss", "cmpnltss", "cmpnless", "cmpordss"):
            a, b = ops
            cnd = {"cmpeqss": "x == y", "cmpltss": "x < y", "cmpless": "x <= y", "cmpunordss": "(x != x) || (y != y)",
                   "cmpneqss": "!(x == y)", "cmpnltss": "!(x < y)", "cmpnless": "!(x <= y)", "cmpordss": "(x == x) && (y == y)"}[m]
            e("{ float x = %s.f[0], y = %s; %s.u[0] = (%s) ? 0xFFFFFFFFu : 0u; }" % (self.xm(a), self.ssrc(b), self.xm(a), cnd))
        elif m in ("cvtps2pi", "cvttps2pi") and ops[1].type == X.X86_OP_REG:
            self.uses_mmx = True
            ia = int(self.reg_name(ops[0].reg)[2:])
            rnd = "lf_rint32" if m == "cvtps2pi" else "x86_cvtt"
            e("mmx[%d] = (uint64_t)(uint32_t)%s(%s.f[0]) | ((uint64_t)(uint32_t)%s(%s.f[1]) << 32);" % (ia, rnd, self.xm(ops[1]), rnd, self.xm(ops[1])))
        elif m == "cvtpi2ps" and ops[1].type == X.X86_OP_REG:
            self.uses_mmx = True
            ib = int(self.reg_name(ops[1].reg)[2:])
            e("%s.f[0] = (float)(int32_t)(uint32_t)mmx[%d]; %s.f[1] = (float)(int32_t)(uint32_t)(mmx[%d] >> 32);" % (self.xm(ops[0]), ib, self.xm(ops[0]), ib))
        elif m == "cvtsi2ss":
            a, b = ops
            e("%s.f[0] = (float)(int32_t)%s;" % (self.xm(a), self.rd(b, 4)))
        elif m == "movmskps" and ops[1].type == X.X86_OP_REG:
            a, b = ops
            xb = self.xm(b)
            e(self.wr(a, "((%s.u[0] >> 31) & 1u) | (((%s.u[1] >> 31) & 1u) << 1) | (((%s.u[2] >> 31) & 1u) << 2) | (((%s.u[3] >> 31) & 1u) << 3)" % (xb, xb, xb, xb), 4))
        elif m in ("cvttss2si", "cvtss2si"):      # (21-nov) cvtss2si redondea al más cercano (MXCSR por defecto); antes se truncaba también
            a, b = ops
            e(self.wr(a, "(uint32_t)%s(%s)" % ("x86_cvtt" if m == "cvttss2si" else "x86_cvtr", self.ssrc(b)), 4))
        elif m.startswith("f"):
            self.tr_x87(ins, k)
        elif m == "emms":
            pass                                    # sin registros MMX en uso: no hace nada observable
        elif m == "pcmpgtd":
            raise Unsupported("instrucción x87/MMX " + m)
        else:
            raise Unsupported("instrucción " + m)


    # ------------------------------------------------------------------ x87 (pila con profundidad estática)
    def fs(self, i):
        d = self.fd - 1 - i
        if d < 0 or d > 7:
            raise Unsupported("pila x87 fuera de rango")
        return "fp[%d]" % d

    def fpush(self, expr):
        if self.fd >= 8:
            raise Unsupported("pila x87 llena")
        self.fd += 1
        self.emit("%s = %s;" % (self.fs(0), expr))

    def fpop(self):
        if self.fd <= 0:
            raise Unsupported("pila x87 vacía")
        self.fd -= 1

    def st_idx(self, op):
        return int(self.reg_name(op.reg)[3:-1])

    def fmem(self, op):
        """valor x87 de un operando de memoria (float, double o entero)."""
        a = self.mem_addr(op)
        return a

    def tr_x87(self, ins, k):
        m = ins.mnemonic
        ops = ins.operands
        e = self.emit
        self.uses_fp = True
        isreg = lambda o: o.type == X.X86_OP_REG
        if m == "fld":
            o = ops[0]
            if isreg(o):
                self.fpush(self.fs(self.st_idx(o)))
            elif o.size == 4:
                self.fpush("x87_ld(xb_u2f(U32(%s, 0)))" % self.mem_addr(o))
            elif o.size == 8:
                self.fpush("lf_ldd(%s)" % self.mem_addr(o))
            else:
                self.fpush("lf_ld80(%s)" % self.mem_addr(o))
        elif m in ("fld1", "fldz", "fldlg2", "fldln2", "fldpi", "fldl2e", "fldl2t"):
            c = {"fld1": "1.0", "fldz": "0.0", "fldlg2": "0.30102999566398119521", "fldln2": "0.69314718055994530942",
                 "fldpi": "3.14159265358979323846", "fldl2e": "1.44269504088896340736", "fldl2t": "3.32192809488736234787"}[m]
            self.fpush("x87_r24(%s)" % c)
        elif m in ("fild", "filds"):
            o = ops[0]
            if o.size == 4:
                self.fpush("x87_ild((int32_t)U32(%s, 0))" % self.mem_addr(o))
            elif o.size == 2:
                self.fpush("x87_ild((int16_t)U16(%s, 0))" % self.mem_addr(o))
            else:
                raise Unsupported("fild m64")
        elif m in ("fst", "fstp"):
            o = ops[0]
            if isreg(o):
                if m == "fstp" and self.st_idx(o) == 0:
                    pass
                else:
                    e("%s = %s;" % (self.fs(self.st_idx(o)), self.fs(0)))
            elif o.size == 4:
                e("U32(%s, 0) = lf_f2u(x87_f32d(%s));" % (self.mem_addr(o), self.fs(0)))
            elif o.size == 8:
                e("lf_std(%s, %s);" % (self.mem_addr(o), self.fs(0)))
            else:
                e("lf_st80(%s, %s);" % (self.mem_addr(o), self.fs(0)))
            if m == "fstp":
                self.fpop()
        elif m in ("fadd", "faddp", "fsub", "fsubp", "fsubr", "fsubrp", "fmul", "fmulp", "fdiv", "fdivp", "fdivr", "fdivrp",
                   "fiadd", "fisub", "fisubr", "fimul", "fidiv", "fidivr"):
            base = m[:-1] if m.endswith("p") and m != "fp" else m
            pop = m.endswith("p")
            integer = base.startswith("fi")
            if integer:
                base = "f" + base[2:]
            rev = base.endswith("r")
            op = {"fadd": "add", "fsub": "sub", "fmul": "mul", "fdiv": "div", "fsubr": "sub", "fdivr": "div"}[base]
            if ops and ops[0].type == X.X86_OP_MEM:
                o = ops[0]
                if integer:
                    src = "x87_ild((int32_t)U32(%s, 0))" % self.mem_addr(o) if o.size == 4 else "x87_ild((int16_t)U16(%s, 0))" % self.mem_addr(o)
                elif o.size == 4:
                    src = "x87_ld(xb_u2f(U32(%s, 0)))" % self.mem_addr(o)
                else:
                    src = "lf_ldd(%s)" % self.mem_addr(o)
                dst = self.fs(0)
            else:
                if len(ops) == 2:
                    dst, src = self.fs(self.st_idx(ops[0])), self.fs(self.st_idx(ops[1]))
                elif len(ops) == 1:
                    if pop:
                        dst, src = self.fs(self.st_idx(ops[0])), self.fs(0)
                    else:
                        dst, src = self.fs(0), self.fs(self.st_idx(ops[0]))
                else:
                    dst, src = self.fs(1), self.fs(0)
                    pop = pop or True
            a, b = (src, dst) if rev else (dst, src)
            e("%s = x87_%s(%s, %s);" % (dst, op, a, b))
            if pop:
                self.fpop()
        elif m == "fxch":
            i = self.st_idx(ops[-1]) if ops else 1
            e("{ x87_t t = %s; %s = %s; %s = t; }" % (self.fs(0), self.fs(0), self.fs(i), self.fs(i)))
        elif m == "fabs":
            e("%s = fabs(%s);" % (self.fs(0), self.fs(0)))
        elif m == "fchs":
            e("%s = -%s;" % (self.fs(0), self.fs(0)))
        elif m == "fsqrt":
            e("%s = x87_r24(sqrt(%s));" % (self.fs(0), self.fs(0)))
        elif m == "fsin":
            e("%s = x87_r24(sin(%s));" % (self.fs(0), self.fs(0)))
        elif m == "fcos":
            e("%s = x87_r24(cos(%s));" % (self.fs(0), self.fs(0)))
        elif m == "fptan":
            e("%s = x87_r24(tan(%s));" % (self.fs(0), self.fs(0)))
            self.fpush("1.0")
        elif m == "fpatan":
            e("%s = x87_r24(atan2(%s, %s));" % (self.fs(1), self.fs(1), self.fs(0)))
            self.fpop()
        elif m == "fyl2x":
            e("%s = x87_r24(%s * log2(%s));" % (self.fs(1), self.fs(1), self.fs(0)))
            self.fpop()
        elif m in ("fcomi", "fcomip", "fucomi", "fucomip", "fcompi", "fucompi"):
            i = self.st_idx(ops[-1]) if ops else 1
            e("lf_fcomi(&fl, %s, %s);" % (self.fs(0), self.fs(i)))
            if m.endswith("p") or m.endswith("pi"):
                self.fpop()
        elif m in ("fcom", "fcomp", "fucom", "fucomp", "fcompp", "fucompp", "ficom", "ficomp"):
            if ops and ops[0].type == X.X86_OP_MEM:
                o = ops[0]
                src = ("x87_ld(xb_u2f(U32(%s, 0)))" % self.mem_addr(o)) if o.size == 4 else ("lf_ldd(%s)" % self.mem_addr(o))
            elif ops:
                src = self.fs(self.st_idx(ops[0]))
            elif m.endswith("pp"):
                src = self.fs(1)
            else:
                src = self.fs(1)
            e("fsw = lf_fcom_sw(%s, %s);" % (self.fs(0), src))
            self.uses_fsw = True
            if m.endswith("pp"):
                self.fpop(); self.fpop()
            elif m.endswith("p"):
                self.fpop()
        elif m == "fxam":
            self.uses_fsw = True
            e("fsw = lf_fxam_sw(%s);" % self.fs(0))
        elif m == "ftst":
            self.uses_fsw = True
            e("fsw = lf_fcom_sw(%s, 0.0);" % self.fs(0))
        elif m == "fxtract":
            self.fpush(self.fs(0))
            e("%s = lf_fx_exp(%s);" % (self.fs(1), self.fs(1)))
            e("%s = lf_fx_sig(%s);" % (self.fs(0), self.fs(0)))
        elif m in ("fcmovb", "fcmove", "fcmovbe", "fcmovu", "fcmovnb", "fcmovne", "fcmovnbe", "fcmovnu"):
            cond = {"fcmovb": "fl.cf", "fcmove": "fl.zf", "fcmovbe": "(fl.cf || fl.zf)", "fcmovu": "fl.pf", "fcmovnb": "!fl.cf", "fcmovne": "!fl.zf", "fcmovnbe": "(!fl.cf && !fl.zf)", "fcmovnu": "!fl.pf"}[m]
            e("if (%s) %s = %s;" % (cond, self.fs(0), self.fs(self.st_idx(ops[-1]))))
        elif m == "fnstsw" or m == "fstsw":
            self.uses_fsw = True
            e(self.wr(ops[0], "(uint32_t)fsw", 2) if ops[0].type == X.X86_OP_MEM else "SET_LO16(eax, fsw);")
        elif m in ("fldcw",):
            self.uses_fsw = True
            e("fcw = U16(%s, 0);" % self.mem_addr(ops[0]))
        elif m in ("fnstcw", "fstcw"):
            self.uses_fsw = True
            e("U16(%s, 0) = fcw;" % self.mem_addr(ops[0]))
        elif m in ("fist", "fistp"):
            o = ops[0]
            self.uses_fsw = True
            if o.size == 4:
                e("U32(%s, 0) = (uint32_t)lf_fist32(%s, fcw);" % (self.mem_addr(o), self.fs(0)))
            elif o.size == 2:
                e("U16(%s, 0) = (uint16_t)lf_fist32(%s, fcw);" % (self.mem_addr(o), self.fs(0)))
            else:
                e("{ int64_t t = lf_fist64(%s, fcw); U32(%s, 0) = (uint32_t)t; U32(%s, 4) = (uint32_t)((uint64_t)t >> 32); }" % (self.fs(0), self.mem_addr(o), self.mem_addr(o)))
            if m == "fistp":
                self.fpop()
        elif m in ("fchs",) :
            e("%s = -%s;" % (self.fs(0), self.fs(0)))
        elif m in ("fnclex", "fclex", "fninit", "finit", "fnop", "emms"):
            if m in ("fninit", "finit"):
                pass
            pass
        elif m == "ffree":
            pass
        elif m == "fincstp":
            self.fpop()
        else:
            raise Unsupported("instrucción x87 " + m)

    # ------------------------------------------------------------------ función completa
    def run(self):
        end = self.addr + self.size
        # alcanzabilidad: recorre desde la entrada (descarta datos tras el último salto)
        reach = set()
        work = [self.addr]
        tables = {}; regtab = {}
        while work:
            a = work.pop()
            while a in self.by_addr and a not in reach:
                reach.add(a)
                i = self.ins[self.by_addr[a]]
                m = i.mnemonic
                nxt = a + i.size
                if m == "ret":
                    break
                if m == "jmp":
                    op = i.operands[0]
                    if op.type == X.X86_OP_IMM:
                        t = op.imm & 0xFFFFFFFF
                        if self.addr <= t < end:
                            work.append(t)
                    elif op.type == X.X86_OP_MEM and op.mem.index and not op.mem.base:
                        tl = self.jump_table(i)
                        tables[a] = tl
                        for t in tl:
                            work.append(t)
                    elif op.type == X.X86_OP_REG:
                        # "retorno" por registro (mov ebx, etiqueta; jmp sub ... jmp ebx): destinos = las etiquetas propias cargadas con mov reg, imm
                        tl = sorted({j.operands[1].imm & 0xFFFFFFFF for j in self.ins if j.mnemonic == "mov" and len(j.operands) == 2
                                     and j.operands[0].type == X.X86_OP_REG and j.operands[1].type == X.X86_OP_IMM
                                     and self.addr <= (j.operands[1].imm & 0xFFFFFFFF) < end and (j.operands[1].imm & 0xFFFFFFFF) in self.by_addr})
                        regtab[a] = tl
                        for t in tl:
                            work.append(t)
                    break
                if m in JCC:
                    t = i.operands[0].imm & 0xFFFFFFFF
                    if self.addr <= t < end:
                        work.append(t)
                a = nxt
        self.reach = reach
        self.leaders = set()
        for i in self.ins:
            if i.address not in reach:
                continue
            m = i.mnemonic
            if m == "jmp" or m in JCC:
                op = i.operands[0]
                if op.type == X.X86_OP_IMM:
                    self.leaders.add(op.imm & 0xFFFFFFFF)
        for tl in tables.values():
            self.leaders |= set(tl)
        for tl in regtab.values():
            self.leaders |= set(tl)
        self.leaders.add(self.addr)
        # cuerpo
        for k, i in enumerate(self.ins):
            if i.address not in reach:
                continue
            if i.address in self.leaders:
                self.lines.append("L_%X: ;" % i.address)
                if i.address in self.fd_at:
                    if os.environ.get("LIFT_X87_AVISO") and k > 0 and self.ins[k - 1].address in reach and self.ins[k - 1].mnemonic not in ("jmp", "ret") and self.fd != self.fd_at[i.address]:
                        sys.stderr.write("X87_CONFLICTO fn=0x%X etiqueta=0x%X caida=%d salto=%d\n" % (self.addr, i.address, self.fd, self.fd_at[i.address]))
                    self.fd = self.fd_at[i.address]
                elif os.environ.get("LIFT_X87_AVISO"):
                    self.fd_at[i.address] = self.fd      # llegada por caída: se apunta para comparar con los saltos posteriores
            self.lines.append("    /* %X: %s %s */" % (i.address, i.mnemonic, i.op_str))
            m = i.mnemonic
            ops = i.operands
            if m == "ret":
                if self.fd == 1:
                    self.fret = True
                    self.emit("fret = x87_f32d(fp[0]);")
                elif self.fd and not os.environ.get("LIFT_X87_LAX"):
                    raise Unsupported("pila x87 no vacía al retornar")
                self.emit("goto Lret;")
            elif m == "jmp":
                op = ops[0]
                if op.type == X.X86_OP_IMM:
                    t = op.imm & 0xFFFFFFFF
                    self._fd_marca(t)
                    if self.addr <= t < end:
                        if t <= i.address: self.emit("XB_PUNTO();")      # salto hacia atrás = bucle: el reloj/perfilador avanza también en esperas activas
                        self.emit("goto L_%X;" % t)
                    else:
                        if t not in INV:
                            raise Unsupported("jmp fuera de la función (cola) a 0x%X" % t)
                        # llamada de cola: los argumentos están sobre la dirección de retorno propia
                        self.emit("esp += 4;")
                        self._tail = True
                        self.do_call_static(i, k, t)
                        self.emit("esp -= 4;")
                        self.tail_conv = self.conv_for(t, k)
                        self._tail = False
                        self.emit("goto Lret;")
                elif i.address in regtab and regtab[i.address]:
                    self.emit("switch (%s) {" % self.reg_name(op.reg))
                    for t in regtab[i.address]:
                        self.emit("case 0x%Xu: goto L_%X;" % (t, t))
                    self.emit("default: goto Lret;")
                    self.emit("}")
                elif i.address in tables:
                    idxreg = self.reg_name(op.mem.index)
                    self.emit("switch (%s) {" % idxreg)
                    for n, t in enumerate(tables[i.address]):
                        self._fd_marca(t)
                        self.emit("case %d: goto L_%X;" % (n, t))
                    self.emit("default: goto Lret;")
                    self.emit("}")
                else:
                    # llamada de cola por puntero: se reenvían 6 palabras de pila (aridad desconocida)
                    target = self.rd(op, 4)
                    self.typedefs["lfnt6"] = "typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);"
                    self.emit("esp += 4;")
                    self.emit("xb_pila_sp = esp - 16;")
                    abs_mem_ = op.type == X.X86_OP_MEM and op.mem.base == 0 and not op.mem.index
                    base_ecx_ = op.type == X.X86_OP_MEM and op.mem.base and self.reg_name(op.mem.base) == "ecx"
                    if os.environ.get("LIFT_COLA_THIS", "1") != "0" and op.type == X.X86_OP_MEM and not abs_mem_ and not base_ecx_ and self.reg_written_in_window(k, "ecx"):
                        # jmp [edx+N] con ecx = this escrito aquí: el método virtual recibe 'this' además de los argumentos reenviados
                        self.typedefs["lfnt7"] = "typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);"
                        self.emit("eax = XFN(lfnt7, %s)(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));" % target)
                    else:
                        self.emit("eax = XFN(lfnt6, %s)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));" % target)
                    self.emit("esp -= 4;")
                    self.emit("goto Lret;")
                    self.tail_conv = Conv(0, [], 0, "u32")
            elif m in JCC:
                t = ops[0].imm & 0xFFFFFFFF
                if not (self.addr <= t < end):
                    if t not in INV:
                        raise Unsupported("salto condicional fuera de la función a 0x%X" % t)
                    self.emit("if (CC_%s(fl)) {" % JCC[m])
                    self.emit("esp += 4;")
                    self._tail = True
                    self.do_call_static(i, k, t)
                    self.emit("esp -= 4;")
                    self.tail_conv = self.conv_for(t, k)
                    self._tail = False
                    self.emit("goto Lret;")
                    self.emit("}")
                else:
                    self._fd_marca(t)
                    if t <= i.address: self.emit("if (CC_%s(fl)) { XB_PUNTO(); goto L_%X; }" % (JCC[m], t))
                    else: self.emit("if (CC_%s(fl)) goto L_%X;" % (JCC[m], t))
            elif m == "call":
                op = ops[0]
                if op.type == X.X86_OP_IMM and (op.imm & 0xFFFFFFFF) in INLINE_CALLS:
                    self.inline_call(op.imm & 0xFFFFFFFF)
                elif op.type == X.X86_OP_IMM:
                    self.do_call_static(i, k, op.imm & 0xFFFFFFFF)
                else:
                    self.do_call_indirect(i, k)
            else:
                self.tr(i, k)
        return self.lines


# --------------------------------------------------------------------------- tags y firma
def infer_signature(lf):
    """args= y ret= de la función a partir de su desensamblado (registros leídos antes de escribirse,
    huecos de pila leídos y qué devuelve)."""
    conv = infer_conv(lf.addr)
    args = list(conv.args) if conv else []
    kinds = {}
    ins = lf.ins
    # tipo de cada argumento: puntero si se usa como base de memoria, float si lo lee un movss/…ss, u8 si solo se lee su byte
    for loc in args:
        kinds[loc] = "f32" if loc.startswith("xmm") else "u32"
    # uso de registros como base
    seen_w = set()
    ralias = {}
    for i in ins[:200]:
        r, w = regs_rw(i)
        for op in i.operands:
            if op.type == X.X86_OP_MEM:
                for rr in (op.mem.base, op.mem.index):
                    if rr:
                        n = reg32(MD.reg_name(rr))
                        if n in kinds and n not in seen_w:
                            kinds[n] = "ptr"
                        elif n in ralias and ralias[n] in kinds:
                            kinds[ralias[n]] = "ptr"
        for wr in w:
            ralias.pop(wr, None)
        if i.mnemonic == "mov" and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and i.operands[1].type == X.X86_OP_REG:
            sn = reg32(MD.reg_name(i.operands[1].reg))
            dn = reg32(MD.reg_name(i.operands[0].reg))
            if sn in kinds and sn not in seen_w:
                ralias[dn] = sn
            elif sn in ralias:
                ralias[dn] = ralias[sn]
        seen_w |= w
    # argumentos de pila usados como float
    esp_d = 0
    ebp_set = None
    for i in ins[:400]:
        m = i.mnemonic
        ops = i.operands
        if m == "push":
            esp_d += 4
        elif m == "pop":
            esp_d -= 4
        elif m == "sub" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d += ops[1].imm
        elif m == "add" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d -= ops[1].imm
        elif m == "mov" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "ebp" and ops[1].type == X.X86_OP_REG and MD.reg_name(ops[1].reg) == "esp":
            ebp_set = esp_d
        if m in ("fld", "fadd", "fsub", "fsubr", "fmul", "fdiv", "fdivr", "fcom", "fcomp") and len(ops) == 1 and ops[0].type == X.X86_OP_MEM and ops[0].size == 4:
            op = ops[0]
            if op.mem.base and not op.mem.index:
                bn = MD.reg_name(op.mem.base)
                off = None
                if bn == "esp" and ebp_set is None:
                    off = op.mem.disp - esp_d
                elif bn == "ebp" and ebp_set is not None:
                    off = op.mem.disp - ebp_set
                if off is not None and off >= 4 and ("s%d" % ((off - 4) // 4)) in kinds and not os.environ.get("LIFT_RET_CONSERVADOR"):
                    kinds["s%d" % ((off - 4) // 4)] = "f32"      # (biblioteca: los argumentos de pila viajan siempre como bits u32, igual que en los llamantes)
        if m in ("movss", "addss", "subss", "mulss", "divss", "comiss", "ucomiss", "minss", "maxss", "cvtss2si", "cvttss2si") and len(ops) >= 2:
            for op in ops[1:]:
                if op.type == X.X86_OP_MEM and op.mem.base and not op.mem.index:
                    bn = MD.reg_name(op.mem.base)
                    off = None
                    if bn == "esp" and ebp_set is None:
                        off = op.mem.disp - esp_d
                    elif bn == "ebp" and ebp_set is not None:
                        off = op.mem.disp - ebp_set
                    if off is not None and off >= 4 and ("s%d" % ((off - 4) // 4)) in kinds and not os.environ.get("LIFT_RET_CONSERVADOR"):
                        kinds["s%d" % ((off - 4) // 4)] = "f32"
    # argumentos de pila cargados en un registro que luego es base de memoria → puntero
    esp_d = 0
    ebp_set = None
    alias = {}
    for i in ins[:300]:
        m = i.mnemonic
        ops = i.operands
        if m == "ret":
            break
        if m == "push":
            esp_d += 4
        elif m == "pop":
            esp_d -= 4
        elif m == "sub" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d += ops[1].imm
        elif m == "add" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d -= ops[1].imm
        elif m == "mov" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "ebp" and ops[1].type == X.X86_OP_REG and MD.reg_name(ops[1].reg) == "esp":
            ebp_set = esp_d
        for op in ops:
            if op.type == X.X86_OP_MEM:
                for rr in (op.mem.base, op.mem.index):
                    if rr:
                        n = reg32(MD.reg_name(rr))
                        if n in alias and alias[n] in kinds and kinds[alias[n]] == "u32":
                            kinds[alias[n]] = "ptr"
        r, w = regs_rw(i)
        for wr in w:
            alias.pop(wr, None)
        if m == "mov" and ops[0].type == X.X86_OP_REG and len(ops) > 1:
            d = reg32(MD.reg_name(ops[0].reg))
            if ops[1].type == X.X86_OP_MEM and ops[1].mem.base and not ops[1].mem.index:
                bn = MD.reg_name(ops[1].mem.base)
                off = None
                if bn == "esp" and ebp_set is None:
                    off = ops[1].mem.disp - esp_d
                elif bn == "ebp" and ebp_set is not None:
                    off = ops[1].mem.disp - ebp_set
                if off is not None and off >= 4 and ("s%d" % ((off - 4) // 4)) in kinds:
                    alias[d] = "s%d" % ((off - 4) // 4)
            elif ops[1].type == X.X86_OP_REG:
                sn = reg32(MD.reg_name(ops[1].reg))
                if sn in alias:
                    alias[d] = alias[sn]
    # retorno
    ret = "void"
    for j in range(len(ins) - 1, -1, -1):
        if ins[j].mnemonic == "ret":
            # busca hacia atrás la última escritura de eax/al/xmm0
            for q in range(j - 1, max(j - 25, -1), -1):
                mm = ins[q].mnemonic
                oo = ins[q].operands
                if mm in ("movss", "addss", "subss", "mulss", "divss", "minss", "maxss", "movaps", "cvtsi2ss", "sqrtss") and oo and oo[0].type == X.X86_OP_REG and MD.reg_name(oo[0].reg) == "xmm0":
                    ret = "f32"
                    break
                if oo and oo[0].type == X.X86_OP_REG:
                    rn = MD.reg_name(oo[0].reg)
                    if rn == "al" and mm in ("mov", "xor", "setne", "sete", "setg", "setge", "setl", "setle", "setb", "seta", "setae", "setbe", "or", "and"):
                        ret = "u8"
                        break
                    if rn == "eax" and mm in ("mov", "xor", "lea", "movzx", "movsx", "add", "sub", "or", "and", "pop", "neg", "not", "imul", "cvttss2si"):
                        ret = "u32"
                        break
                if mm == "call":          # lo último es una llamada: la función devuelve lo que devuelva el llamado
                    ret = "u32"
                    break
                if mm in ("call", "jmp") or mm.startswith("j"):
                    break
            break
    if ret in ("u8", "u16") and os.environ.get("LIFT_RET_CONSERVADOR"):
        ret = "u32"          # biblioteca sin verificar: el llamante puede leer eax entero (los bits altos de eax se conservan)
    if ret == "void" and os.environ.get("LIFT_RET_CONSERVADOR"):
        # biblioteca sin verificar: si eax se escribe en algún sitio, se devuelve (devolver de más es inocuo)
        if any("eax" in regs_rw(i)[1] or i.mnemonic == "call" for i in ins):
            ret = "u32"
    return args, kinds, ret


def c_type(kind):
    return {"f32": "float", "u8": "uint8_t", "s8": "int8_t", "u16": "uint16_t", "s16": "int16_t"}.get(kind, "uint32_t")


def spec_tag(spec, tag):
    toks = tag.replace("// @difftest", "").split()
    extra = []
    spec["args"] = ""
    for tk in toks:
        if tk.startswith("args="):
            spec["args"] = tk[5:]
        elif tk.startswith("ret="):
            spec["ret"] = tk[4:]
        elif tk.startswith("calls="):
            spec["calls_tag"] = parse_calls_tag(tk[6:])
        else:
            extra.append(tk)
    spec["extra"] = " ".join(extra)
    spec["extra_exacto"] = True


def infer_state(lf, args, kinds):
    """Estado de entrada que necesita la prueba para no fallar: globales que son punteros (cargados de memoria
    absoluta y usados como base) y campos de los objetos-argumento que son punteros u objetos con vtable.
    Devuelve (globales, campos): listas de 'D_XXXXXXXX:ptr' / 'aN+OFF:tipo'."""
    src = {}
    for i, a in enumerate(args):
        if a in REGS32:
            src[a] = ("arg", i)
    glob, camp = {}, {}
    maxd = {}
    leas = set()
    ins = lf.ins

    def locate(op):
        """origen del objeto al que apunta un operando de memoria base+disp: ('arg',i,off) | ('glob',addr,off) | None"""
        if op.type != X.X86_OP_MEM or not op.mem.base or op.mem.index:
            return None
        b = reg32(MD.reg_name(op.mem.base))
        t = src.get(b)
        if not t:
            return None
        return (t[0], t[1], op.mem.disp)

    esp_d = 0
    ebp_set = None
    for k, i in enumerate(ins):
        m = i.mnemonic
        ops = i.operands
        # uso de punteros cargados: base de memoria de un registro con origen "campo"/"global cargado"
        for op in ops:
            if op.type == X.X86_OP_MEM and op.mem.base:
                b = reg32(MD.reg_name(op.mem.base))
                t = src.get(b)
                if t and t[0] == "arg":
                    maxd[t[1]] = max(maxd.get(t[1], 0), op.mem.disp)
                if t and t[0] == "gl":
                    glob["D_%08X" % t[1]] = "ptr"
                elif t and t[0] == "fld":
                    kind_obj, ident, off = t[1], t[2], t[3]
                    key = ("a%d+0x%X" % (ident, off)) if kind_obj == "arg" else ("D_%08X+0x%X" % (ident, off))
                    camp[key] = "ptr"
        if m == "call" and ops and ops[0].type == X.X86_OP_MEM and ops[0].mem.base:
            b = reg32(MD.reg_name(ops[0].mem.base))
            t = src.get(b)
            if t and t[0] == "fld":
                kind_obj, ident, off = t[1], t[2], t[3]
                key = ("a%d+0x%X" % (ident, off)) if kind_obj == "arg" else ("D_%08X+0x%X" % (ident, off))
                camp[key] = ("fld-call",)
        if m == "lea" and ops[1].type == X.X86_OP_MEM:
            o = locate(ops[1])
            if o and o[0] == "arg":
                leas.add(("a%d+0x%X" % (o[1], o[2])))
        # propagación
        stk_new = None
        if m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_MEM and ops[1].mem.base and not ops[1].mem.index:
            bn = MD.reg_name(ops[1].mem.base)
            off = None
            if bn == "esp" and ebp_set is None:
                off = ops[1].mem.disp - esp_d
            elif bn == "ebp" and ebp_set is not None:
                off = ops[1].mem.disp - ebp_set
            if off is not None and off >= 4 and ("s%d" % ((off - 4) // 4)) in args:
                stk_new = ("arg", args.index("s%d" % ((off - 4) // 4)))
        if m == "push":
            esp_d += 4
        elif m == "pop":
            esp_d -= 4
        elif m == "sub" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d += ops[1].imm
        elif m == "add" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_IMM:
            esp_d -= ops[1].imm
        elif m == "mov" and ops[0].type == X.X86_OP_REG and MD.reg_name(ops[0].reg) == "ebp" and ops[1].type == X.X86_OP_REG and MD.reg_name(ops[1].reg) == "esp":
            ebp_set = esp_d
        if stk_new:
            src[reg32(MD.reg_name(ops[0].reg))] = stk_new
            continue
        if m == "call":
            for r in ("eax", "ecx", "edx"):
                src.pop(r, None)
            continue
        if ops and ops[0].type == X.X86_OP_REG:
            d = reg32(MD.reg_name(ops[0].reg))
            if d is None:
                continue
            new = None
            if m == "mov" and len(ops) == 2 and ops[0].size == 4:
                o1 = ops[1]
                if o1.type == X.X86_OP_MEM and o1.mem.base == 0 and not o1.mem.index and o1.mem.disp:
                    new = ("gl", o1.mem.disp & 0xFFFFFFFF)
                elif o1.type == X.X86_OP_MEM and o1.mem.base and not o1.mem.index:
                    b = reg32(MD.reg_name(o1.mem.base))
                    t = src.get(b)
                    if t and t[0] == "arg":
                        new = ("fld", "arg", t[1], o1.mem.disp)
                    elif t and t[0] == "gl":
                        new = ("fld", "gl", t[1], o1.mem.disp)
                elif o1.type == X.X86_OP_REG:
                    new = src.get(reg32(MD.reg_name(o1.reg)))
            elif m == "lea":
                new = None
            if new:
                src[d] = new
            else:
                src.pop(d, None)
        elif m == "pop" and ops and ops[0].type == X.X86_OP_REG:
            src.pop(reg32(MD.reg_name(ops[0].reg)), None)
    camp2 = []
    for key, v in camp.items():
        if isinstance(v, tuple):
            camp2.append("%s:%s" % (key, "vtab" if key in leas else "vobj"))
        else:
            camp2.append("%s:ptr" % key)
    return ["%s:%s" % (k, v) for k, v in sorted(glob.items())], sorted(camp2), maxd


def ret_de_proto(addr):
    """Tipo de retorno que declara protos.h (de llamantes ya verificados), si lo hay y no es provisional."""
    txt = open(os.path.join(REPO, "src", "decomp", "protos.h")).read()
    m = re.search(r"^([\w ]+?)\s\**fn_%08X\(([^)]*)\);" % addr, txt, re.M)
    if not m or re.search(r"_\d+\b", m.group(2)):
        return None
    t = m.group(1).strip()
    return {"void": "void", "uint8_t": "u8", "uint16_t": "u16", "float": "f32", "uint64_t": "u64", "uint32_t": "u32",
            "int32_t": "u32", "int": "u32"}.get(t)


def reordenar_por_proto(addr, args):
    """Si protos.h ya declara la función (porque la llaman funciones verificadas), sus parámetros
    siguen el orden del prototipo: registros por nombre, floats = xmm, el resto = pila en orden."""
    txt = open(os.path.join(REPO, "src", "decomp", "protos.h")).read()
    m = re.search(r"^[\w ]+?\s\**fn_%08X\(([^)]*)\);" % addr, txt, re.M)
    if not m or "void" == m.group(1).strip():
        return args
    ps = [p.strip() for p in m.group(1).split(",") if p.strip()]
    if any(re.search(r"_\d+$", p) for p in ps):      # prototipo provisional: no manda
        return args
    if len(ps) != len(args):
        # el prototipo (de llamantes ya verificados) manda: registros por nombre, floats = xmm0.., el resto = pila
        out, ns, nx = [], 0, 0
        for p in ps:
            ty, _, nm = p.rpartition(" ")
            nm = nm.lstrip("*")
            if nm in REGS32 or nm in R8L:
                out.append(nm)
            elif ty.strip() == "float" and nx < 4 and not nm.startswith("a_s"):
                out.append("xmm%d" % nx); nx += 1
            else:
                out.append("s%d" % ns); ns += 1
        return out
    regs = [a for a in args if a in REGS32 or a in R8L]
    xms = [a for a in args if a.startswith("xmm")]
    sts = [a for a in args if a.startswith("s") and a[1:].isdigit()]
    out = []
    nxm = 0
    for p in ps:
        ty, _, nm = p.rpartition(" ")
        nm = nm.lstrip("*")
        if nm in regs:
            out.append(nm); regs.remove(nm)
        elif ty.strip() == "float" and xms:
            out.append(xms.pop(0))
        elif ty.strip() == "float" and not xms and nm in ("x", "f", "t", "v", "ang", "dt", "val") and ("xmm%d" % nxm) not in out:
            out.append("xmm%d" % nxm); nxm += 1
            if sts: sts.pop()
        elif sts:
            out.append(sts.pop(0))
        elif regs:
            out.append(regs.pop(0))
        elif xms:
            out.append(xms.pop(0))
    return out if len(out) == len(args) else args


def lift_function(addr, spec=None, sin_tag=False):
    size = INV.get(addr)
    if not size:
        raise SystemExit("0x%X no está en el inventario" % addr)
    spec = spec or {}
    lf = Lifter(addr, size, spec)
    if spec.get("args") is not None:
        args = [a.split(":")[0] for a in spec["args"].split(",") if a]
        kinds = {a.split(":")[0]: (a.split(":") + ["u32"])[1] for a in spec["args"].split(",") if a}
        ret = spec.get("ret", "void")
    else:
        args, kinds, ret = infer_signature(lf)
        if spec.get("ret"):
            ret = spec["ret"]
        if addr not in IMPL_ADDRS:
            args = reordenar_por_proto(addr, args)
        rp = ret_de_proto(addr)
        if rp and not spec.get("ret") and rp != "f32":
            ret = rp
    body = lf.run()
    if lf.tail_conv is not None and not spec.get("extra_exacto") and os.environ.get("LIFT_RET_CONSERVADOR"):
        # llamada de cola: los argumentos de pila del destino se reenvían tal cual; esta función debe recibirlos todos
        falt = [a for a in lf.tail_conv.args if a.startswith("s") and a[1:].isdigit() and a not in args]
        if falt:
            args = list(args) + falt
            args = [a for a in args if not (a.startswith("s") and a[1:].isdigit())] + sorted([a for a in args if a.startswith("s") and a[1:].isdigit()], key=lambda a: int(a[1:]))
    if not spec.get("extra_exacto"):
        _, _, maxd = infer_state(lf, args, kinds)
        nb = 0
        for ai, md in sorted(maxd.items()):
            if md >= 0x7F0 and kinds.get(args[ai]) == "ptr":
                kinds[args[ai]] = "k%08X" % (0x500000 + 0x100000 * nb)
                nb += 1
    if os.environ.get("LIFT_RET_CONSERVADOR") and ret in ("u8", "u16"):
        ret = "u32"                   # biblioteca: un llamante puede leer eax entero aunque otro solo mire al
    if ("%08X" % addr) in RET64 and not lf.fret:
        ret = "u64"                  # los llamantes leen edx tras la llamada
    if lf.fret and ret in ("void", "st0"):
        ret = "st0"
    if lf.tail_conv is not None and ret == "void" and lf.tail_conv.ret in ("u32", "u8", "u16", "u64", "f32"):
        ret = lf.tail_conv.ret
    nstack = max([int(a[1:]) + 1 for a in args if a.startswith("s") and a[1:].isdigit()] + [0])
    # parámetros C
    params = []
    for a in args:
        k = kinds.get(a, "u32")
        if a in REGS32:
            params.append((a, "uint32_t" if k != "f32" else "uint32_t"))
        elif a in R8L:
            params.append((a, "uint8_t"))
        elif a.startswith("xmm"):
            params.append((a, "float"))
        else:
            params.append((a, c_type(k)))
    if spec.get("ptypes"):
        params = [(n, spec["ptypes"][i] if i < len(spec["ptypes"]) else t) for i, (n, t) in enumerate(params)]
    plist = ", ".join("%s %s%s" % (t, "a_" if n.startswith("s") and n[1:].isdigit() else "", n) for n, t in params)
    rtype = {"void": "void", "u8": "uint8_t", "s8": "int8_t", "u16": "uint16_t", "f32": "float", "u64": "uint64_t", "st0": "float"}.get(ret, "uint32_t")
    if spec.get("rtype"):
        rtype = spec["rtype"]
    # reserva de pila
    subs = 0
    pushes = 0
    for i in lf.ins:
        if i.mnemonic == "push":
            pushes += 1
        if i.mnemonic == "sub" and i.operands and i.operands[0].type == X.X86_OP_REG and lf.reg_name(i.operands[0].reg) == "esp" and i.operands[1].type == X.X86_OP_IMM:
            subs += i.operands[1].imm
    for q, i in enumerate(lf.ins):     # prólogo SEH del CRT: reserva el tamaño que se empuja justo antes (push imm; push tabla; call)
        if i.mnemonic == "call" and i.operands and i.operands[0].type == X.X86_OP_IMM and (i.operands[0].imm & 0xFFFFFFFF) == 0x244B34 and q >= 2:
            pi = lf.ins[q - 2]
            if pi.mnemonic == "push" and pi.operands[0].type == X.X86_OP_IMM:
                subs += pi.operands[0].imm + 64
    for q, i in enumerate(lf.ins):     # _chkstk: reserva el EAX que se carga justo antes (mov eax, imm; call 0x244FC0)
        if i.mnemonic == "call" and i.operands and i.operands[0].type == X.X86_OP_IMM and (i.operands[0].imm & 0xFFFFFFFF) == CHKSTK and q >= 1:
            pi = lf.ins[q - 1]
            if pi.mnemonic == "mov" and pi.operands[1].type == X.X86_OP_IMM:
                subs += (pi.operands[1].imm & 0xFFFFFFFF) + 64
    frame = ((subs + 4 * pushes + 4 * nstack + 64) + 15) & ~15
    head = []
    for k, n in enumerate(REGS32):
        pass
    decl = []
    reg_params = {n for n, t in params if n in REGS32}
    for r in REGS32:
        if r == "esp":
            continue
        if r in reg_params:
            continue
        decl.append("uint32_t %s = 0;" % r)
    xm_params = {n for n, t in params if n.startswith("xmm")}
    if lf.uses_fp:
        decl.append("x87_t fp[8] = {0}; float fret = 0;")
        decl.append("uint16_t fsw = 0, fcw = 0x027F;")
    comp = lf.addr in SIMD_COMPARTIDO      # rutinas que reciben constantes SIMD en registros del llamador (MMX/xmm4-7 globales)
    for n in range(8):
        if comp and n >= 4:
            decl.append("#define xm%d (xb_xmg[%d])" % (n, n))
        else:
            decl.append("XMM xm%d = {{0}};" % n)
    if getattr(lf, "uses_mmx", False):
        decl.append("uint64_t *mmx = xb_mmx_g;" if comp else "uint64_t mmx[8] = {0};")
    out = []
    # etiqueta de la prueba
    tag = ["// @difftest"]
    if args:
        tag.append("args=" + ",".join("%s:%s" % (a, kinds.get(a, "u32")) for a in args))
    tag.append("ret=" + ret)
    mocks = []
    ct = spec.get("calls_tag", {})
    for ad, c in sorted(lf.mocks.items()):
        if ad in ct:
            mocks.append(ct[ad][1])
            continue
        locs = ",".join(("fs" + l[1:]) if (c.kinds.get(l) == "f32" and l.startswith("s") and l[1:].isdigit()) else l for l in c.args)
        flags = ""
        if c.pops:
            flags += ":pop"
        if c.ret in ("u8", "f32", "u64", "st0"):
            flags += ":" + c.ret
        if ad in lf.retptr:
            flags += ":ptr"
        mocks.append("fn_%08X:%s%s" % (ad, locs, flags))
    # virtuales
    virt_types = sorted({k for t, k, d in lf.virt if t == "v" or t == "iat"})
    if mocks:
        tag.append("calls=" + "|".join(mocks))
    if virt_types:
        tag.append("virtuales=" + ",".join(virt_types))
    if spec.get("extra_exacto"):
        tag.append(spec.get("extra", ""))
    else:
        gl_i, ca_i, _ = infer_state(lf, args, kinds)
        if ca_i:
            tag.append("campos=" + ",".join(ca_i))
        if gl_i:
            gl_i = ["%s:k%08X" % (g.split(":")[0], 0x700000 + 0x4000 * n) if g.endswith(":ptr") else g for n, g in enumerate(gl_i)]
            tag.append("globales=" + ",".join(gl_i))
        tag.append("zonas=16 cases=1500 min=150 finitos=1" + (" x87" if lf.uses_fp else ""))
        if spec.get("extra"):
            tag.append(spec["extra"])
    if not sin_tag:
        out.append(" ".join(tag))
    out.append("/* 0x%08X — elevado automáticamente de %d bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */" % (addr, size))
    out.append('#include "decomp/decomp.h"')
    out.append('#include "decomp/lift.h"')
    out.append('#include "decomp/lift_ext.h"')
    out.append('#include "decomp/protos.h"')
    if lf.uses_code_tbl:
        out.append("")
        data = read_bytes(addr, size + 0x400)      # las tablas de índices/saltos viven detrás del cuerpo de la función
        out.append("static const uint8_t lf_code[%d] = {%s};" % (len(data), ",".join(str(b) for b in data)))
        out.append("#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x%08Xu])" % addr)
        out.append("#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x%08Xu] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x%08Xu] << 8))" % (addr, addr))
        out.append("#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))")
    for t in sorted(lf.typedefs.values()):
        out.append(t)
    out.append("")
    out.append("%s fn_%08X%s(%s)" % (rtype, addr, "_impl" if addr in IMPL_ADDRS else "", plist if plist else "void"))
    out.append("{")
    out.append("    uint32_t sp0 = xb_pila_sp;")
    out.append("    uint32_t lf_base = xb_local(%d), esp;" % frame)
    out.extend("    " + d for d in decl)
    out.append("    LF fl = {0, 0, 0, 0, 0};")
    out.append("    int lf_df = 0; (void)lf_df;")
    for n, t in params:
        if n in R8L:
            out.append("    %s = %s;" % (R8L[n], n))
    for n, t in params:
        if n.startswith("xmm"):
            out.append("    xm%s.f[0] = %s;" % (n[3:], n))
    out.append("    esp = lf_base + %d - %d;" % (frame, 4 * nstack + 4))
    out.append("    U32(esp, 0) = 0;")
    for n, t in params:
        if n.startswith("s") and n[1:].isdigit():
            k = int(n[1:])
            if t == "float":
                out.append("    F32(esp, %d) = a_%s;" % (4 + 4 * k, n))
            else:
                out.append("    U32(esp, %d) = a_%s;" % (4 + 4 * k, n))
    out.extend(body)
    out.append("Lret:")
    for rx in RET_EXTRA.get("%08X" % addr, []):
        out.append("    xb_xr_%s = %s;" % (rx, rx))
    out.append("    xb_local_fin(sp0);")
    out.append("    (void)esp;")
    if ret == "st0":
        out.append("    return fret;")
    elif ret == "void":
        out.append("    return;")
    elif ret == "f32":
        out.append("    return xm0.f[0];")
    elif ret == "u8":
        out.append("    return (uint8_t)LO8(eax);")
    elif ret == "u64":
        out.append("    return ((uint64_t)edx << 32) | eax;")
    else:
        out.append("    return eax;")
    out.append("}")
    return "\n".join(out), lf


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("addr")
    ap.add_argument("--spec")
    ap.add_argument("--args")
    ap.add_argument("--ret")
    ap.add_argument("--extra")
    ap.add_argument("--sin-tag", action="store_true")
    ap.add_argument("--tag-de", help="reutiliza la etiqueta @difftest de un fichero C ya hecho (args, ret, calls y el resto)")
    ap.add_argument("--protos", action="store_true", help="imprime los prototipos provisionales de los llamados sin fichero")
    a = ap.parse_args()
    spec = json.load(open(a.spec)) if a.spec else {}
    if a.args is not None:
        spec["args"] = a.args
    if a.ret:
        spec["ret"] = a.ret
    if a.extra:
        spec["extra"] = a.extra
    addr = int(a.addr, 16)
    if a.tag_de:
        tag = open(a.tag_de).readline()
        spec_tag(spec, tag)
    txt, lf = lift_function(addr, spec, a.sin_tag)
    print(txt)
    if a.protos:
        for p in lf.protos.values():
            print("/* proto */ " + p, file=sys.stderr)
    for w in lf.warns:
        print("// AVISO " + w, file=sys.stderr)


if __name__ == "__main__":
    main()

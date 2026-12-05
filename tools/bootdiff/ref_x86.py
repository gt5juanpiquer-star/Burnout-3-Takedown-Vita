#!/usr/bin/env python3
"""Arranque de referencia: ejecuta el XBE ORIGINAL (x86, Unicorn) sobre el mismo espacio Xbox y el mismo núcleo en C
(build/bootdiff/libb3k.dylib, el mismo xkernel.c/xespacio.c/boot_prep.c que b3boot) y escribe el registro de llamadas
al núcleo. Comparado con el de la Vita (comparar.py) señala la primera divergencia entre el original y el C elevado.
Uso: ref_x86.py [--max N] [--traza]"""
import collections, ctypes, json, os, struct, sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(REPO, "tools", "decomp"))
sys.path.insert(0, os.path.join(REPO, "tools", "difftest"))
import lift as L
from capstone import x86 as X
from unicorn import *
from unicorn.x86_const import *

XBE = os.path.join(REPO, "assets_extracted", "xbox", "default.xbe")
TAM = 0x4000000
# número de argumentos (stdcall) de las importaciones que conozco con certeza; el resto se infiere
CONOCIDOS = {1: 0, 2: 4, 3: 6, 4: 1, 47: 2, 49: 1, 24: 5, 107: 3, 113: 2, 149: 4, 150: 5, 128: 1, 126: 0, 127: 0, 187: 1, 190: 9, 202: 6, 218: 5, 219: 8,
             236: 8, 211: 5, 226: 5, 197: 3, 184: 5, 199: 3, 166: 5, 165: 1, 171: 1, 178: 3, 289: 2, 290: 2, 291: 1, 277: 1, 294: 1,
             301: 1, 67: 2, 69: 1, 279: 3, 189: 5, 225: 2, 233: 3, 234: 4, 193: 4, 222: 3, 258: 1, 98: 1, 145: 3, 138: 1, 108: 3,
             112: 4, 159: 5, 99: 3, 255: 10, 254: 7, 224: 2, 231: 2, 238: 0, 29: 4, 17: 1, 14: 1, 15: 2, 103: 0, 160: 1, 161: 1,
             101: 0, 122: 0, 129: 0, 130: 0, 151: 1, 155: 0, 104: 0}
GPU_INICIAL = {0x2400: 0x10, 0x3214: 0x10, 0x1820010: 0x40}      # igual que xb_gpu_inicial() en boot_prep.c
RET_AT = {int(x, 16) for x in os.environ.get('REF_RET', '1D5AC7,1DAFC0,1DE780,1DDA30,1DD8B0').split(',') if x}
AARGS = {int(x, 16) for x in os.environ.get('REF_ARGS', '').split(',') if x}
lib = ctypes.CDLL(os.path.join(REPO, "build", "bootdiff", "libb3k.dylib"))
lineas = []
CB = ctypes.CFUNCTYPE(None, ctypes.c_char_p)
_cb = CB(lambda s: lineas.append(s.decode(errors="replace")))
lib.boot_log_set(_cb)


def tabla_argc():
    """argc y convención de cada importación (por ordinal), inferidos de los puntos de llamada del XBE."""
    xbe = open(XBE, "rb").read()
    kt = struct.unpack("<I", xbe[0x158:0x15C])[0] ^ 0x5B6D40B6
    th = {}
    a = kt
    while True:
        w = struct.unpack("<I", L.read_bytes(a, 4))[0]
        if w == 0:
            break
        th[a] = w & 0xFFFF
        a += 4
    stubs = {}
    for f, sz in L.INV.items():
        b = L.read_bytes(f, 6)
        if len(b) == 6 and b[0] == 0xFF and b[1] == 0x25:
            t = struct.unpack("<I", b[2:6])[0]
            if t in th:
                stubs[f] = th[t]
    votos = collections.defaultdict(collections.Counter)
    for f, sz in L.INV.items():
        if f >= 0x2CC5A0 or sz > 20000:
            continue
        ins = L.disasm(f, sz)
        for k, i in enumerate(ins):
            ordn = None
            if i.mnemonic == "call" and i.operands:
                o = i.operands[0]
                if o.type == X.X86_OP_IMM and (o.imm & 0xFFFFFFFF) in stubs:
                    ordn = stubs[o.imm & 0xFFFFFFFF]
                elif o.type == X.X86_OP_MEM and o.mem.base == 0 and not o.mem.index and (o.mem.disp & 0xFFFFFFFF) in th:
                    ordn = th[o.mem.disp & 0xFFFFFFFF]
            if ordn is None:
                continue
            n = 0
            for j in range(k - 1, max(k - 14, -1), -1):
                m = ins[j].mnemonic
                if m == "push":
                    n += 1
                elif m in ("call", "jmp", "ret") or m.startswith("j"):
                    break
            nx = ins[k + 1] if k + 1 < len(ins) else None
            cdecl = bool(nx and nx.mnemonic == "add" and nx.operands[0].type == X.X86_OP_REG and L.MD.reg_name(nx.operands[0].reg) == "esp")
            votos[ordn][("cdecl" if cdecl else "std", n)] += 1
    out = {}
    for o, c in votos.items():
        conv = "cdecl" if any(k[0] == "cdecl" for k in c) else "std"
        # los pushes de más (prólogo, argumentos de otra llamada pendiente) inflan la cuenta: mínimo entre los puntos de llamada
        out[o] = (conv, min(k[1] for k in c))
    for o, n in CONOCIDOS.items():
        out[o] = ("std", n)
    import json
    kj = os.path.join(REPO, "docs", "decomp", "kernel_argc.json")
    if os.path.exists(kj):                    # tabla de prototipos del núcleo (la misma que usa el elevador)
        for o, v in json.load(open(kj)).items():
            out[int(o)] = (v[0], v[1])
    return out


def main():
    maxi = int(sys.argv[sys.argv.index("--max") + 1]) if "--max" in sys.argv else 300_000_000
    data = open(XBE, "rb").read()
    buf = ctypes.create_string_buffer(data, len(data))
    entrada = ctypes.c_uint32(0)
    lib.boot_preparar.argtypes = [ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_uint32)]
    r = lib.boot_preparar(buf, len(data), ctypes.byref(entrada))
    base = ctypes.c_size_t.in_dll(lib, "xb_base").value
    print("boot_preparar =", r, "xb_base = %X" % base, "entrada = %X" % entrada.value, file=sys.stderr)
    argc = tabla_argc()
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    uc.mem_map_ptr(0, TAM, UC_PROT_ALL, base)
    uc.mem_map_ptr(0x80000000, TAM, UC_PROT_ALL, base)          # espejo de la RAM
    uc.mem_map_ptr(0xF0000000, TAM, UC_PROT_ALL, base)          # alias de la RAM con escritura combinada
    uc.mem_map(0xFD000000, 0x2000000, UC_PROT_ALL)              # NV2A / APU / AC97: registros ficticios a 0
    for off, val in GPU_INICIAL.items():
        uc.mem_write(0xFD000000 + off, struct.pack("<I", val))
    # fs: -> KPCR/TEB en FS_BASE
    # Unicorn no deja fijar la base de fs: se reescriben las instrucciones con prefijo fs: (64 -> nop) y se suma FS_BASE al desplazamiento
    L.MD.detail = True
    import csv
    ranges = dict(L.INV)
    for r in csv.reader(open(os.path.join(REPO, "docs", "decomp", "boot_extra.csv"))):
        try: ranges.setdefault(int(r[0], 16), int(r[1]))
        except Exception: pass
    npar = 0
    for f, sz in ranges.items():
        if f >= 0x2CC5A0:
            continue
        code = bytes(uc.mem_read(f, sz))
        for ins in L.MD.disasm(code, f):
            if ins.prefix[1] == 0x64 or (ins.bytes and ins.bytes[0] == 0x64):
                for op in ins.operands:
                    if op.type == X.X86_OP_MEM and op.mem.segment == X.X86_REG_FS and ins.disp_size == 4:
                        a = ins.address
                        uc.mem_write(a, b"\x90")
                        o = a + ins.disp_offset
                        d = struct.unpack("<I", uc.mem_read(o, 4))[0]
                        uc.mem_write(o, struct.pack("<I", (d + 0x2000) & 0xFFFFFFFF))
                        npar += 1
                        break
    print("instrucciones fs: reescritas:", npar, file=sys.stderr)
    SENT = 0x7F000000
    uc.mem_map(SENT, 0x1000, UC_PROT_ALL)
    uc.mem_write(SENT, b"\xf4")
    lib.xk_llamar.argtypes = [ctypes.c_uint, ctypes.POINTER(ctypes.c_uint32)]
    lib.xk_llamar.restype = ctypes.c_uint32
    estado = {"n": 0, "ult": None}

    def kern(uc, addr, size, ud):
        if not (0x80000001 <= addr <= 0x80000168):
            return
        ordn = addr & 0xFFFF
        esp = uc.reg_read(UC_X86_REG_ESP)
        ret = struct.unpack("<I", uc.mem_read(esp, 4))[0]
        conv, n = argc.get(ordn, ("std", 0))
        args = (ctypes.c_uint32 * 10)()
        for i in range(10):
            args[i] = struct.unpack("<I", uc.mem_read(esp + 4 + 4 * i, 4))[0] if i < max(n, 0) else 0
        lineas.append("kernel@ ord=%d ret=%X" % (ordn & 0xFFFF, ret))
        if os.environ.get("REF_BT") and ordn & 0xFFFF == int(os.environ.get("REF_BTO", "166")) and args[0] == int(os.environ["REF_BT"], 16):
            ws = [struct.unpack("<I", uc.mem_read(esp + 4 * k, 4))[0] for k in range(160)]
            lineas.append("bt " + " ".join("%X" % w for w in ws if 0x11000 <= w < 0x2CC5A0))
        rv = lib.xk_llamar(ordn, args)
        uc.reg_write(UC_X86_REG_EAX, rv)
        uc.reg_write(UC_X86_REG_ESP, esp + 4 + (4 * n if conv == "std" else 0))
        uc.reg_write(UC_X86_REG_EIP, ret)
        estado["n"] += 1

    uc.hook_add(UC_HOOK_CODE, kern, None, 0x80000001, 0x80000168)
    entradas = set(L.INV.keys())
    secuencia = []

    retw = set()

    ultimos = collections.deque(maxlen=24)

    def bloque(uc, addr, size, ud):
        ultimos.append(addr)
        if addr in retw and len(lineas) < 100000:
            lineas.append("ret %X eax=%X" % (addr, uc.reg_read(UC_X86_REG_EAX)))
        if addr in RET_AT:
            retw.add(struct.unpack("<I", uc.mem_read(uc.reg_read(UC_X86_REG_ESP), 4))[0])
        if addr in entradas and len(secuencia) < (1 << 22):
            secuencia.append(addr)
            if addr in AARGS and len(lineas) < 100000:
                esp = uc.reg_read(UC_X86_REG_ESP)
                lineas.append("args %X eax=%X ecx=%X edx=%X esi=%X edi=%X s=%s" % (addr, uc.reg_read(UC_X86_REG_EAX), uc.reg_read(UC_X86_REG_ECX),
                    uc.reg_read(UC_X86_REG_EDX), uc.reg_read(UC_X86_REG_ESI), uc.reg_read(UC_X86_REG_EDI),
                    ",".join("%X" % struct.unpack("<I", uc.mem_read(esp + 4 + 4 * k, 4))[0] for k in range(4))))
                lineas.append("bt " + " ".join("%X" % w for w in (struct.unpack("<I", uc.mem_read(esp + 4 * k, 4))[0] for k in range(1, 60)) if 0x11000 <= w < 0x2CC5A0))
                if addr == 0x1E1CB0:
                    lineas.append("pool " + " ".join("%X" % struct.unpack("<I", uc.mem_read(0x3C0BF0 + 4 * k, 4))[0] for k in range(8)))
                if addr == 0x2469D2:
                    va = struct.unpack("<I", uc.mem_read(esp + 12, 4))[0]
                    fm = struct.unpack("<I", uc.mem_read(esp + 8, 4))[0]
                    lineas.append("va %s fmt=%s" % (" ".join("%X" % struct.unpack("<I", uc.mem_read(va + 4 * k, 4))[0] for k in range(4)), bytes(uc.mem_read(fm, 16))))

    uc.hook_add(UC_HOOK_BLOCK, bloque)

    def vaciar_fifo(uc, addr, size, ud):      # 0x351F70: espera al bit de la GPU; sin GPU, el "hardware" responde al instante
        esp = uc.reg_read(UC_X86_REG_ESP)
        dev = struct.unpack("<I", uc.mem_read(0x35FEE8, 4))[0]
        uc.reg_write(UC_X86_REG_EAX, struct.unpack("<I", uc.mem_read(dev + 0x1C28, 4))[0])
        p = struct.unpack("<I", uc.mem_read(dev + 0x30, 4))[0]
        if p:
            uc.mem_write(p, bytes(uc.mem_read(dev + 0x2C, 4)))
        uc.reg_write(UC_X86_REG_EIP, struct.unpack("<I", uc.mem_read(esp, 4))[0])
        uc.reg_write(UC_X86_REG_ESP, esp + 4)
    def canal_get(uc, access, address, size, value, ud):   # canal PFIFO de usuario: GET (+0x44) sigue a PUT (+0x40) al instante
        if (address & 0xFFFF) == 0x44:
            uc.mem_write(address, bytes(uc.mem_read(address - 4, 4)))
    uc.hook_add(UC_HOOK_MEM_READ, canal_get, None, 0xFD800000, 0xFDA00000)
    if os.environ.get("REF_HIPOTESIS"):
        uc.hook_add(UC_HOOK_CODE, lambda uc, a, s_, u: uc.mem_write(0x759598, b"\0\0\0\0"), None, 0x1E17E9, 0x1E17E9)
    if os.environ.get("REF_E190"):
        uc.hook_add(UC_HOOK_CODE, lambda uc, a, s_, u: print("@354190 edx=%X ecx=%X esi=%X eax=%X [edx+44]=%X" % (uc.reg_read(UC_X86_REG_EDX), uc.reg_read(UC_X86_REG_ECX), uc.reg_read(UC_X86_REG_ESI), uc.reg_read(UC_X86_REG_EAX), struct.unpack("<I", uc.mem_read((uc.reg_read(UC_X86_REG_EDX) + 0x44) & 0xFFFFFFFF, 4))[0]), file=sys.stderr), None, 0x354190, 0x354190)
    if os.environ.get("REF_B24"):
        _c = [0]
        def _b(uc, a, s_, u):
            g = lambda x: struct.unpack("<I", uc.mem_read(x & 0xFFFFFFFF, 4))[0]
            _c[0] += 1
            if _c[0] <= 6:
                dev = g(0x35FEE8)
                print("351B24 #%d edi=%X ecx=%X edx=%X eax=%X dev+2c=%X dev+30=%X [dev+30]=%X" % (_c[0], uc.reg_read(UC_X86_REG_EDI), uc.reg_read(UC_X86_REG_ECX), uc.reg_read(UC_X86_REG_EDX), uc.reg_read(UC_X86_REG_EAX), g(dev + 0x2C), g(dev + 0x30), g(g(dev + 0x30))), file=sys.stderr)
        uc.hook_add(UC_HOOK_CODE, _b, None, 0x351B24, 0x351B24)
    if os.environ.get("REF_SPIN"):
        _n = [0]
        def _s(uc, a, s_, u):
            _n[0] += 1
            if _n[0] in (1, 1000):
                print("spin@%X eax=%X ecx=%X edx=%X esi=%X edi=%X [edx+44]=%X" % (a, uc.reg_read(UC_X86_REG_EAX), uc.reg_read(UC_X86_REG_ECX), uc.reg_read(UC_X86_REG_EDX), uc.reg_read(UC_X86_REG_ESI), uc.reg_read(UC_X86_REG_EDI), struct.unpack("<I", uc.mem_read((uc.reg_read(UC_X86_REG_EDX) + 0x44) & 0xFFFFFFFF, 4))[0]), file=sys.stderr)
        uc.hook_add(UC_HOOK_CODE, _s, None, 0x35419B, 0x35419B)
    if os.environ.get("REF_868"):
        def _q(uc, a, s_, u):
            e = uc.reg_read(UC_X86_REG_EDX); g = lambda x: struct.unpack("<I", uc.mem_read(x & 0xFFFFFFFF, 4))[0]
            print("356868: edx=%X [edx]=%X [edx+100]=%X" % (e, g(e), g(e + 0x100)), file=sys.stderr)
        def _r(uc, a, s_, u):
            e = uc.reg_read(UC_X86_REG_ESP); g = lambda x: struct.unpack("<I", uc.mem_read(x & 0xFFFFFFFF, 4))[0]
            print("356868 ret: eax=%X out=%X" % (uc.reg_read(UC_X86_REG_EAX), g(g(e + 8) if False else 0)), file=sys.stderr)
        uc.hook_add(UC_HOOK_CODE, _q, None, 0x356868, 0x356868)
        uc.hook_add(UC_HOOK_CODE, lambda uc, a, s_, u: print("356868 pre-store: eax=%X ecx=%X" % (uc.reg_read(UC_X86_REG_EAX), uc.reg_read(UC_X86_REG_ECX)), file=sys.stderr), None, 0x3568BE, 0x3568BE)
    if os.environ.get("REF_868"):
        uc.hook_add(UC_HOOK_CODE, lambda uc, a, s_, u: print("@%X ebx=%X ebp=%X esi=%X edi=%X" % (a, uc.reg_read(UC_X86_REG_EBX), uc.reg_read(UC_X86_REG_EBP), uc.reg_read(UC_X86_REG_ESI), uc.reg_read(UC_X86_REG_EDI)), file=sys.stderr), None, 0x35376F, 0x353770)
        uc.hook_add(UC_HOOK_CODE, lambda uc, a, s_, u: print("@%X ebx=%X ebp=%X" % (a, uc.reg_read(UC_X86_REG_EBX), uc.reg_read(UC_X86_REG_EBP)), file=sys.stderr), None, 0x3538B4, 0x3538B4)
    if os.environ.get("REF_EBX"):
        _eb = [None]
        def _e(uc, a, s_, u):
            v = uc.reg_read(UC_X86_REG_EBX)
            if v != _eb[0]:
                print("ebx %s -> %X antes de @%X" % ("%X" % _eb[0] if _eb[0] is not None else "?", v, a), file=sys.stderr)
                _eb[0] = v
        uc.hook_add(UC_HOOK_CODE, _e, None, 0x353770, 0x3538B4)
        uc.hook_add(UC_HOOK_CODE, _e, None, 0x356430, 0x356590)
        uc.hook_add(UC_HOOK_CODE, _e, None, 0x3565BB, 0x35667F)
        uc.hook_add(UC_HOOK_CODE, _e, None, 0x356758, 0x3568C3)
    def stub_audio(uc, addr, size, ud):       # 0x36412A: arranque de audio sustituido (igual que boot_shims.c): éxito
        esp = uc.reg_read(UC_X86_REG_ESP)
        uc.reg_write(UC_X86_REG_EAX, 0)
        uc.reg_write(UC_X86_REG_EIP, struct.unpack("<I", uc.mem_read(esp, 4))[0])
        uc.reg_write(UC_X86_REG_ESP, esp + 4 + 8)          # stdcall, 2 argumentos
    uc.hook_add(UC_HOOK_CODE, stub_audio, None, 0x36412A, 0x36412A)
    if os.environ.get("REF_DSOUND"):
        # HLE de DirectSound: los puntos de entrada de la biblioteca (0x2F0000-0x300000) llamados desde el juego devuelven 0 y quitan sus argumentos
        tabla = json.load(open(os.path.join(REPO, "docs", "decomp", "dsound_entradas.json")))
        def dsound(uc, addr, size, ud):
            n = tabla["%X" % addr]
            esp = uc.reg_read(UC_X86_REG_ESP)
            uc.reg_write(UC_X86_REG_EAX, 0)
            uc.reg_write(UC_X86_REG_EIP, struct.unpack("<I", uc.mem_read(esp, 4))[0])
            uc.reg_write(UC_X86_REG_ESP, esp + 4 + n)
        for k in tabla:
            uc.hook_add(UC_HOOK_CODE, dsound, None, int(k, 16), int(k, 16))
    if os.environ.get("REF_APU"):
        _apu = [0]
        def _a(uc, access, address, size, value, ud):
            if _apu[0] < 3:
                _apu[0] += 1
                e = uc.reg_read(UC_X86_REG_ESP)
                ws = [struct.unpack("<I", uc.mem_read(e + 4 * k, 4))[0] for k in range(120)]
                print("APU seq=%d acceso %X eip=%X bt=%s" % (len(secuencia), address, uc.reg_read(UC_X86_REG_EIP), " ".join("%X" % w for w in ws if 0x11000 <= w < 0x2CC5A0)), file=sys.stderr)
        uc.hook_add(UC_HOOK_MEM_READ | UC_HOOK_MEM_WRITE, _a, None, 0xFE800000, 0xFEFFFFFF)
    if os.environ.get("REF_AL"):
        def _p(uc, a, s_, u):
            e = uc.reg_read(UC_X86_REG_ESP)
            print("@%X esp=%X stack=%s" % (a, e, " ".join("%X" % struct.unpack("<I", uc.mem_read(e + 4 * k, 4))[0] for k in range(6))), file=sys.stderr)
        uc.hook_add(UC_HOOK_CODE, _p, None, 0x3657F4, 0x3657F4)
        uc.hook_add(UC_HOOK_CODE, _p, None, 0x365854, 0x365854)
        uc.hook_add(UC_HOOK_CODE, _p, None, 0x365859, 0x365859)
        uc.hook_add(UC_HOOK_CODE, lambda uc, a, s_, u: print("alloc 365834: ebx=%X ecx=%X edx=%X [362fa8]=%X esp=%X" % (uc.reg_read(UC_X86_REG_EBX), uc.reg_read(UC_X86_REG_ECX), uc.reg_read(UC_X86_REG_EDX), struct.unpack("<I", uc.mem_read(0x362FA8, 4))[0], uc.reg_read(UC_X86_REG_ESP)), file=sys.stderr), None, 0x365834, 0x365834)
    uc.hook_add(UC_HOOK_CODE, vaciar_fifo, None, 0x351F70, 0x351F70)
    VIG = [(int(x.split('-')[0], 16), int(x.split('-')[1], 16)) for x in os.environ.get('REF_WATCH', '').split(',') if x]
    if VIG:
        def escritura(uc, access, address, size, value, ud):
            if len(lineas) < 100000:
                _sp = uc.reg_read(UC_X86_REG_ESP)
                lineas.append("write %X <- %X (size %d) eip=%X seq=%d pila=%s" % (address, value & 0xFFFFFFFF, size, uc.reg_read(UC_X86_REG_EIP), len(secuencia), " ".join("%X" % struct.unpack("<I", uc.mem_read(_sp + 4 * k, 4))[0] for k in range(4))))
        for a, b in VIG:
            uc.hook_add(UC_HOOK_MEM_WRITE, escritura, None, a, b)
    esp = 0x3FFF000
    uc.reg_write(UC_X86_REG_ESP, esp - 4)
    uc.mem_write(esp - 4, struct.pack("<I", SENT))
    try:
        uc.emu_start(0x1D2B53, SENT, count=maxi)
        print("fin normal; EIP=%X" % uc.reg_read(UC_X86_REG_EIP), file=sys.stderr)
    except UcError as e:
        print("regs: eax=%X ecx=%X edx=%X ebx=%X esi=%X edi=%X ebp=%X" % tuple(uc.reg_read(r) for r in (UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EBX, UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EBP)), file=sys.stderr)
        try:
            bp = uc.reg_read(UC_X86_REG_EBP); fr = []
            for _ in range(14):
                if not (0x3F00000 <= bp < 0x4000000): break
                fr.append("%X" % struct.unpack("<I", uc.mem_read(bp + 4, 4))[0])
                bp = struct.unpack("<I", uc.mem_read(bp, 4))[0]
            print("marcos ebp:", " ".join(fr), file=sys.stderr)
        except Exception:
            pass
        print("últimos bloques:", " ".join("%X" % a for a in ultimos), file=sys.stderr)
        try:
            e_sp = uc.reg_read(UC_X86_REG_ESP)
            print("pila:", " ".join("%X" % struct.unpack("<I", uc.mem_read(e_sp + 4 * k, 4))[0] for k in range(12)), file=sys.stderr)
        except Exception:
            pass
        print("UcError:", e, "EIP=%X ESP=%X" % (uc.reg_read(UC_X86_REG_EIP), uc.reg_read(UC_X86_REG_ESP)), file=sys.stderr)
    if os.environ.get("REF_DUMP"):
        for x in os.environ["REF_DUMP"].split(","):
            a = int(x, 16)
            print("mem[%X]=%X" % (a, struct.unpack("<I", uc.mem_read(a, 4))[0]), file=sys.stderr)
    out = os.path.join(REPO, "build", "bootdiff", "ref_x86.log")
    open(out, "w").write("\n".join(lineas) + "\n")
    open(os.path.join(REPO, "build", "bootdiff", "ref_seq.txt"), "w").write(" ".join("%08X" % a for a in secuencia))
    print("llamadas al núcleo:", estado["n"], "→", out, file=sys.stderr)


if __name__ == "__main__":
    main()

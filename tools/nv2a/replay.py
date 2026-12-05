#!/usr/bin/env python3
"""Reproduce offline el flujo de comandos NV2A grabado por b3host (B3_NVDUMP=segundos → /tmp/nv_stream.bin + /tmp/nv_mem.bin)
y vuelca los fotogramas a PPM. Banco de pruebas del renderizador antes de pasarlo a C/GXM."""
import sys, struct, numpy as np, collections

STREAM = np.fromfile('/tmp/nv_stream.bin', dtype='<u4', count=int(sys.argv[2]) if len(sys.argv) > 2 else 6_000_000)
MEM = np.memmap('/tmp/nv_mem.bin', dtype='u1', mode='r')

def rd32(a):
    a &= 0x03FFFFFF
    return int(MEM[a]) | int(MEM[a+1]) << 8 | int(MEM[a+2]) << 16 | int(MEM[a+3]) << 24

def parse(d):
    i = 0; n = len(d)
    while i < n:
        w = int(d[i]); i += 1
        m = w & 0x1FFC; cnt = (w >> 18) & 0x7FF; noinc = w & 0x40000000
        for k in range(cnt):
            if i >= n: return
            yield (m if noinc else m + 4 * k), int(d[i]); i += 1

def f32(u): return struct.unpack('<f', struct.pack('<I', u & 0xFFFFFFFF))[0]

class St:
    def __init__(s):
        s.r = collections.defaultdict(int)
        s.vp = np.zeros((136, 4), dtype=np.uint32)     # programa de vértices (instrucciones de 4 palabras)
        s.vp_load = 0
        s.const = np.zeros((192, 4), dtype=np.float32)
        s.const_load = 0; s.const_k = 0
        s.verts = []; s.prim = 0
        s.frames = 0; s.draws = []

if __name__ == '__main__':
    st = St()
    nops = 0
    for m, v in parse(STREAM):
        nops += 1
        st.r[m] = v
        if 0x0B00 <= m < 0x0B80:      # TRANSFORM_PROGRAM
            st.vp[st.vp_load // 4][st.vp_load % 4] = v; st.vp_load += 1
        elif m == 0x1E9C: st.vp_load = v * 4
        elif 0x0A20 <= m < 0x0A30: st.const[59][(m - 0x0A20) // 4] = f32(v)       # desplazamiento del viewport = c[-37]
        elif 0x0AF0 <= m < 0x0B00: st.const[58][(m - 0x0AF0) // 4] = f32(v)       # escala del viewport = c[-38]
        elif m == 0x1EA4: st.const_load = v; st.const_k = 0
        elif 0x0B80 <= m < 0x0C00:
            st.const[st.const_load + st.const_k // 4][st.const_k % 4] = f32(v); st.const_k += 1
            if m == 0x0B80 + 0x7C: pass
        elif m == 0x17FC:
            if v: st.prim = v; st.verts = []
            else:
                st.draws.append((st.prim, len(st.verts)))
        if nops > 3000000: break
    print('ops', nops, 'draws', len(st.draws), st.draws[:10])
    print('program start', st.r[0x1EA0], 'exec mode', hex(st.r[0x1E94]))
    for k in range(0, 40):
        print(k, ['%08X' % x for x in st.vp[k]])

# ---------------------------------------------------------------- intérprete del programa de vértices
def fld(w, lo, n): return (w >> lo) & ((1 << n) - 1)

def vsh_run(prog, const, vin, start=0):
    """prog: array (N,4) u32; const: (192,4) f32; vin: (16,4) f32. Devuelve outputs (16,4)."""
    R = np.zeros((16, 4), dtype=np.float32); O = np.zeros((16, 4), dtype=np.float32)
    A0 = 0
    pc = start
    for _ in range(136):
        w = prog[pc]; w1, w2, w3 = int(w[1]), int(w[2]), int(w[3])
        ilu = fld(w1, 25, 3); mac = fld(w1, 21, 4); cidx = fld(w1, 13, 8); vidx = fld(w1, 9, 4)
        def src(mux, rr, neg, swz):
            if mux == 1: v = O[0] if rr == 12 else R[rr]
            elif mux == 2: v = vin[vidx]
            elif mux == 3:
                ci = cidx + (A0 if fld(w3, 1, 1) else 0)
                v = const[ci] if 0 <= ci < 192 else np.zeros(4, np.float32)
            else: v = np.zeros(4, np.float32)
            v = v[list(swz)]
            return -v if neg else v
        a = src(fld(w2, 26, 2), fld(w2, 28, 4), fld(w1, 8, 1), (fld(w1, 6, 2), fld(w1, 4, 2), fld(w1, 2, 2), fld(w1, 0, 2)))
        b = src(fld(w2, 11, 2), fld(w2, 13, 4), fld(w2, 25, 1), (fld(w2, 23, 2), fld(w2, 21, 2), fld(w2, 19, 2), fld(w2, 17, 2)))
        c = src(fld(w3, 28, 2), (fld(w2, 0, 2) << 2) | fld(w3, 30, 2), fld(w2, 10, 1), (fld(w2, 8, 2), fld(w2, 6, 2), fld(w2, 4, 2), fld(w2, 2, 2)))
        m = None
        if mac == 1: m = a
        elif mac == 2: m = a * b
        elif mac == 3: m = a + c
        elif mac == 4: m = a * b + c
        elif mac == 5: m = np.full(4, a[0]*b[0]+a[1]*b[1]+a[2]*b[2], np.float32)
        elif mac == 6: m = np.full(4, a[0]*b[0]+a[1]*b[1]+a[2]*b[2]+b[3], np.float32)
        elif mac == 7: m = np.full(4, float(np.dot(a, b)), np.float32)
        elif mac == 9: m = np.minimum(a, b)
        elif mac == 10: m = np.maximum(a, b)
        elif mac == 11: m = (a < b).astype(np.float32)
        elif mac == 12: m = (a >= b).astype(np.float32)
        elif mac == 13: A0 = int(np.floor(a[0]))
        i = None
        if ilu == 1: i = np.full(4, c[0], np.float32)
        elif ilu in (2, 3): i = np.full(4, (1.0 / c[0]) if c[0] != 0 else np.inf, np.float32)
        elif ilu == 4: i = np.full(4, (1.0 / np.sqrt(abs(c[0]))) if c[0] != 0 else np.inf, np.float32)
        out_r = fld(w3, 20, 4); mac_mask = fld(w3, 24, 4); ilu_mask = fld(w3, 16, 4); o_mask = fld(w3, 12, 4)
        orb = fld(w3, 11, 1); addr = fld(w3, 3, 8); omux = fld(w3, 2, 1)
        if m is not None:
            for k in range(4):
                if mac_mask >> (3 - k) & 1: R[out_r][k] = m[k]
        if i is not None:
            for k in range(4):
                if ilu_mask >> (3 - k) & 1: R[1][k] = i[k]
        if o_mask:
            val = (i if omux and i is not None else m)
            if val is not None and orb == 1:
                for k in range(4):
                    if o_mask >> (3 - k) & 1: O[addr & 15][k] = val[k]
        if fld(w3, 0, 1): break
        pc += 1
    return O

if __name__ == '__main__':
    vin = np.zeros((16, 4), dtype=np.float32)
    vin[0][:2] = [f32(0x43860BA4), f32(0x4317F274)]; vin[0][3] = 1.0
    vin[1][:2] = [f32(0x3EE40000), f32(0x3EAE0000)]
    O = vsh_run(st.vp, st.const, vin)
    print('o0', O[0], 'o3', O[3], 'o9', O[9], 'o10', O[10])
    print('c190', st.const[190], 'c191', st.const[191])

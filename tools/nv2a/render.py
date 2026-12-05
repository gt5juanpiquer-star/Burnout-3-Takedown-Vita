#!/usr/bin/env python3
"""Rasterizador de prueba del flujo NV2A grabado (ver replay.py): pinta el fotograma N a /tmp/frame_N.ppm.
Solo lo imprescindible: programa de vértices, quads/triángulos con inline array, textura DXT5/DXT1/ARGB, mezcla alfa."""
import sys, struct, numpy as np
sys.argv = [sys.argv[0], 'x', sys.argv[1] if len(sys.argv) > 1 else '2000000', sys.argv[2] if len(sys.argv) > 2 else '5']
NWORDS = int(sys.argv[2]); FRAME = int(sys.argv[3])
src = open(__file__.replace('render.py', 'replay.py')).read().split("if __name__ == '__main__':")[0]
sys.argv = [sys.argv[0], 'x', str(NWORDS)]
exec(src)
vsh_src = open(__file__.replace('render.py', 'replay.py')).read().split("# ----")[1]
exec("# ----" + vsh_src.split("if __name__ == '__main__':")[0])

W, H = 640, 480

def dxt_decode(offset, w, h, fmt):
    img = np.zeros((h, w, 4), dtype=np.uint8)
    bs = 16 if fmt in (0x0E, 0x0F) else 8
    nbx, nby = max(w // 4, 1), max(h // 4, 1)
    for by in range(nby):
        for bx in range(nbx):
            a = offset + (by * nbx + bx) * bs
            blk = bytes(MEM[a & 0x03FFFFFF:(a & 0x03FFFFFF) + bs])
            if bs == 16:
                ab = blk[:8]; cb = blk[8:]
            else:
                cb = blk
            c0, c1 = struct.unpack('<HH', cb[:4]); idx = struct.unpack('<I', cb[4:8])[0]
            def rgb(c): return [((c >> 11) & 31) * 255 // 31, ((c >> 5) & 63) * 255 // 63, (c & 31) * 255 // 31]
            p0, p1 = rgb(c0), rgb(c1)
            pal = [p0, p1]
            if c0 > c1 or bs == 16:
                pal += [[(2 * p0[k] + p1[k]) // 3 for k in range(3)], [(p0[k] + 2 * p1[k]) // 3 for k in range(3)]]
                al = [255] * 4
            else:
                pal += [[(p0[k] + p1[k]) // 2 for k in range(3)], [0, 0, 0]]
                al = [255, 255, 255, 0]
            alpha = np.full(16, 255, np.uint8)
            if fmt == 0x0F:
                a0, a1 = ab[0], ab[1]; bits = int.from_bytes(ab[2:8], 'little')
                if a0 > a1: av = [a0, a1] + [((7 - k) * a0 + k * a1) // 7 for k in range(1, 7)]
                else: av = [a0, a1] + [((5 - k) * a0 + k * a1) // 5 for k in range(1, 5)] + [0, 255]
                alpha = np.array([av[(bits >> (3 * k)) & 7] for k in range(16)], np.uint8)
            elif fmt == 0x0E:
                bits = int.from_bytes(ab, 'little'); alpha = np.array([((bits >> (4 * k)) & 15) * 17 for k in range(16)], np.uint8)
            for py in range(4):
                for px in range(4):
                    ci = (idx >> (2 * (py * 4 + px))) & 3
                    r, g, b = pal[ci]
                    ax = alpha[py * 4 + px] if bs == 16 else al[ci]
                    img[by * 4 + py, bx * 4 + px] = (r, g, b, ax)
    return img

st = St()
fb = None; frames = 0; tex = None; texkey = None
verts_in = []; prim = 0
done = False
def get_tex():
    global tex, texkey
    off = st.r[0x1B00] & 0x03FFFFFF; fm = st.r[0x1B04]
    key = (off, fm)
    if key != texkey:
        w = 1 << ((fm >> 20) & 15); h = 1 << ((fm >> 24) & 15); cf = (fm >> 8) & 0xFF
        if cf in (0x0C, 0x0E, 0x0F): tex = dxt_decode(off, w, h, cf)
        elif cf == 0x06 or cf == 0x07:                      # A8R8G8B8 con swizzle (se ignora el swizzle: aproximación)
            tex = np.zeros((h, w, 4), np.uint8)
        else: tex = np.full((h, w, 4), 255, np.uint8)
        texkey = key
    return tex

def newfb():
    c = st.r[0x1D90]
    f = np.zeros((H, W, 3), np.float32)
    f[:, :, 0] = (c >> 16) & 255; f[:, :, 1] = (c >> 8) & 255; f[:, :, 2] = c & 255
    return f

def fmt_attrs():
    """formatos de los 16 atributos: (tipo, tamaño, stride)"""
    out = []
    for k in range(16):
        f = st.r[0x1760 + 4 * k]; out.append((f & 15, (f >> 4) & 15, f >> 8))
    return out

def run_vsh(att):
    vin = np.zeros((16, 4), dtype=np.float32); vin[:, 3] = 1.0
    for k, v in att.items(): vin[k][:len(v)] = v
    return vsh_run(st.vp, st.const, vin, st.r[0x1EA0])

def draw(prim, words):
    global fb
    fa = fmt_attrs()
    en = [k for k in range(16) if fa[k][1] > 0 and (fa[k][0] != 2 or True) and fa[k][1] != 0]
    wpv = 0; cols = []
    for k in en:
        t, n, s = fa[k]
        wc = 1 if t in (0, 4) else (n if t == 2 else (n + 1) // 2 if t == 1 else n)
        cols.append((k, t, n, wc)); wpv += wc
    if wpv == 0: return
    nv = len(words) // wpv
    vs = []
    for i in range(nv):
        base = i * wpv; att = {}; o = 0
        for (k, t, n, wc) in cols:
            ww = words[base + o: base + o + wc]; o += wc
            if t == 2: att[k] = [f32(x) for x in ww[:n]]
            elif t in (0, 4):
                x = ww[0]; att[k] = [((x >> 16) & 255) / 255.0, ((x >> 8) & 255) / 255.0, (x & 255) / 255.0, ((x >> 24) & 255) / 255.0]
        O = run_vsh(att)
        vs.append((O[0], O[3], O[9]))
    tris = []
    if prim == 8:
        for i in range(0, nv - 3, 4): tris += [(vs[i], vs[i+1], vs[i+2]), (vs[i], vs[i+2], vs[i+3])]
    elif prim == 6:
        for i in range(nv - 2): tris.append((vs[i], vs[i+1], vs[i+2]) if i % 2 == 0 else (vs[i+1], vs[i], vs[i+2]))
    elif prim == 5:
        for i in range(0, nv - 2, 3): tris.append((vs[i], vs[i+1], vs[i+2]))
    elif prim == 7:
        for i in range(1, nv - 1): tris.append((vs[0], vs[i], vs[i+1]))
    elif prim == 10:
        for i in range(1, nv - 1): tris.append((vs[0], vs[i], vs[i+1]))
    t0 = get_tex()
    th, tw = t0.shape[:2]
    for (a, b, c) in tris:
        xs = [a[0][0], b[0][0], c[0][0]]; ys = [a[0][1], b[0][1], c[0][1]]
        x0, x1 = int(max(min(xs), 0)), int(min(max(xs) + 1, W)); y0, y1 = int(max(min(ys), 0)), int(min(max(ys) + 1, H))
        if x1 <= x0 or y1 <= y0: continue
        px, py = np.meshgrid(np.arange(x0, x1) + 0.5, np.arange(y0, y1) + 0.5)
        den = (b[0][1] - c[0][1]) * (a[0][0] - c[0][0]) + (c[0][0] - b[0][0]) * (a[0][1] - c[0][1])
        if abs(den) < 1e-9: continue
        l1 = ((b[0][1] - c[0][1]) * (px - c[0][0]) + (c[0][0] - b[0][0]) * (py - c[0][1])) / den
        l2 = ((c[0][1] - a[0][1]) * (px - c[0][0]) + (a[0][0] - c[0][0]) * (py - c[0][1])) / den
        l3 = 1 - l1 - l2
        m = (l1 >= -1e-6) & (l2 >= -1e-6) & (l3 >= -1e-6)
        if not m.any(): continue
        u = l1 * a[2][0] + l2 * b[2][0] + l3 * c[2][0]; v = l1 * a[2][1] + l2 * b[2][1] + l3 * c[2][1]
        tx = np.clip((u * tw).astype(int), 0, tw - 1); ty = np.clip((v * th).astype(int), 0, th - 1)
        texel = t0[ty, tx].astype(np.float32) / 255.0
        dif = (l1[..., None] * a[1] + l2[..., None] * b[1] + l3[..., None] * c[1])
        rgb = texel[..., :3] * dif[..., :3]; al = texel[..., 3] * dif[..., 3]
        reg = fb[y0:y1, x0:x1]
        reg[m] = (reg[m] * (1 - al[m][:, None]) + rgb[m] * 255.0 * al[m][:, None])

nops = 0; nclear = 0; inbegin = False; pending = []
for m, v in parse(STREAM):
    nops += 1
    st.r[m] = v
    if 0x0B00 <= m < 0x0B80: st.vp[st.vp_load // 4][st.vp_load % 4] = v; st.vp_load += 1
    elif m == 0x1E9C: st.vp_load = v * 4
    elif m == 0x1EA4: st.const_load = v; st.const_k = 0
    elif 0x0B80 <= m < 0x0C00: st.const[st.const_load + st.const_k // 4][st.const_k % 4] = f32(v); st.const_k += 1
    elif 0x0A20 <= m < 0x0A30: st.const[59][(m - 0x0A20) // 4] = f32(v)
    elif 0x0AF0 <= m < 0x0B00: st.const[58][(m - 0x0AF0) // 4] = f32(v)
    elif m == 0x1D94:
        nclear += 1
        if nclear == FRAME: fb = newfb()
        elif nclear == FRAME + 1: break
    elif m == 0x17FC:
        if v: prim = v; pending = []; inbegin = True
        else:
            inbegin = False
            if fb is not None: draw(prim, pending)
    elif m == 0x1818 and inbegin: pending.append(v)
if fb is None: fb = newfb()
out = np.clip(fb, 0, 255).astype(np.uint8)
with open('/tmp/frame_%d.ppm' % FRAME, 'wb') as f:
    f.write(b'P6 %d %d 255\n' % (W, H)); f.write(out.tobytes())
print('ok frame', FRAME, 'ops', nops)

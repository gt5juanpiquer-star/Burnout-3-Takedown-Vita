// @difftest args=ecx:ptr,s0:ptr ret=void campos=a0+0:ptr,a1+0x39F00:ptr,a1+0x39F04:idx8,a1+0x39F08:idx8,a1+0x39F14:ptr,a1+0x39F18:idx8,a1+0x39F1C:idx8,a1+0x39F28:ptr,a1+0x39F2C:idx8,a1+0x39F30:idx8,a1+0x39F3C:ptr,a1+0x39F40:idx8,a1+0x39F44:idx8,a1+0x39F50:idx4,a1+0x39FF0:ptr,a1+0x39FF4:idx8,a1+0x39FF8:idx8,a1+0x3A004:ptr,a1+0x3A008:idx8,a1+0x3A00C:idx8,a1+0x3A018:ptr,a1+0x3A01C:idx8,a1+0x3A020:idx8,a1+0x3A02C:ptr,a1+0x3A030:idx8,a1+0x3A034:idx8,a1+0x3A040:idx4,a1+0x3A0E0:ptr,a1+0x3A0E4:idx8,a1+0x3A0E8:idx8,a1+0x3A0F4:ptr,a1+0x3A0F8:idx8,a1+0x3A0FC:idx8,a1+0x3A108:ptr,a1+0x3A10C:idx8,a1+0x3A110:idx8,a1+0x3A11C:ptr,a1+0x3A120:idx8,a1+0x3A124:idx8,a1+0x3A130:idx4,a1+0x3A1D0:ptr,a1+0x3A1D4:idx8,a1+0x3A1D8:idx8,a1+0x3A1E4:ptr,a1+0x3A1E8:idx8,a1+0x3A1EC:idx8,a1+0x3A1F8:ptr,a1+0x3A1FC:idx8,a1+0x3A200:idx8,a1+0x3A20C:ptr,a1+0x3A210:idx8,a1+0x3A214:idx8,a1+0x3A220:idx4,a1+0x3A2C0:ptr,a1+0x3A2C4:idx8,a1+0x3A2C8:idx8,a1+0x3A2D4:ptr,a1+0x3A2D8:idx8,a1+0x3A2DC:idx8,a1+0x3A2E8:ptr,a1+0x3A2EC:idx8,a1+0x3A2F0:idx8,a1+0x3A2FC:ptr,a1+0x3A300:idx8,a1+0x3A304:idx8,a1+0x3A310:idx4 globales=D_0064B73C:ptr calls=fn_0017E9A0:eax,ecx,s0:pop:esc0.16 cases=6000 min=200
/* 0x00187210 — emite 100 segmentos (chispas) en un anillo del gestor mgr. Según el tipo (byte +0x10
 * del bloque apuntado por obj) elige el grupo n (1..5; tipo 8 no hace nada). Vector de cámara
 * (D_0064B73C + (s8)obj[0xA]*0x30 → +0xB0): C2 = cam·K2, D = cam·K1 − C2. Por iteración: punto
 * aleatorio P = pos + rand(caja1) (fn_0017E9A0 con rng = mgr+0x64558), avanza el generador, t =
 * (x87) nx sin signo · D_0054F82C; Q = rand(caja2) + (C2 + D·t); escribe P y Q (segmento) en el
 * anillo (mgr+0x39E10+n*0xF0, entrada idx*20), y el peso w = mgr[0x64578].
 * (La normalización del vector de cámara del original es código muerto.)
 * Convención: obj en ECX, mgr en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

void fn_00187210(uint32_t obj, uint32_t mgr)
{
    XB_COV(796);
    XB_SIN_ENT("fn_00187210"); /* SINENT */
    uint32_t p = U32(obj, 0);
    int32_t ci = S8(obj, 0xA);
    uint32_t tipo = U8(p, 0x10);
    uint32_t n, cam, b, rng, sp, l, box1, box2, out1, out2;
    float p0, p1, p2;
    float c0, c1, c2, k1, k2, a, bb, cc, dd;
    float C2[3], D[3];
    int cnt;

    p0 = F32(p, 0);
    p1 = F32(p, 4);
    p2 = F32(p, 8);
    cam = U32(0x0064B73Cu + (uint32_t)(ci * 0x30), 0);

    switch (tipo) {
    case 0: case 3: case 5: n = 3; break;
    case 1: case 7: n = 2; break;
    case 2: n = 5; break;
    case 4: n = 1; break;
    case 6: n = 4; break;
    case 8: return;
    default: n = 0; break;   /* el original usa una palabra de pila sin inicializar */
    }

    c0 = F32(cam, 0xB0);
    c1 = F32(cam, 0xB4);
    c2 = F32(cam, 0xB8);

    sp = xb_pila_sp;
    l = xb_local(0x80);
    box1 = l; box2 = l + 0x20; out1 = l + 0x40; out2 = l + 0x50;

    a = F32(0x003B1A44, 0);
    bb = F32(0x003B1A64, 0);
    F32(box1, 0) = bb; F32(box1, 4) = bb; F32(box1, 8) = bb;
    F32(box1, 0x10) = a - bb; F32(box1, 0x14) = a - bb; F32(box1, 0x18) = a - bb;

    cc = F32(0x003B1A74, 0);
    dd = F32(0x003A82F4, 0);
    a = F32(0x003B1CE0, 0);
    F32(box2, 0) = a; F32(box2, 4) = 0.0f; F32(box2, 8) = a;
    F32(box2, 0x10) = dd - a;
    F32(box2, 0x14) = cc - 0.0f;
    F32(box2, 0x18) = dd - a;

    k1 = F32(0x00372EB8, 0);
    k2 = F32(0x0039CFC8, 0);
    C2[0] = c0 * k2; C2[1] = c1 * k2; C2[2] = c2 * k2;
    D[0] = c0 * k1 - C2[0];
    D[1] = c1 * k1 - C2[1];
    D[2] = c2 * k1 - C2[2];

    b = n * 0xF0 + mgr + 0x39E10;
    rng = mgr + 0x64558;

    for (cnt = 100; cnt != 0; cnt--) {
        uint32_t x, y, nx, idx, c, h, q, base, e, r, addr, lim;
        float P[3], V[3], Q[3], w, t;
        x87_t v;

        fn_0017E9A0(out1, rng, box1);
        x = U32(rng, 0);
        y = U32(rng, 4);
        nx = (x << 16) + ((uint32_t)((int32_t)x >> 16) + y);
        U32(rng, 0) = nx;
        U32(rng, 4) = nx + y;
        P[0] = p0 + F32(out1, 0);
        P[1] = p1 + F32(out1, 4);
        P[2] = p2 + F32(out1, 8);
        v = x87_ild((int32_t)U32(rng, 0));
        if ((int32_t)U32(rng, 0) < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
        v = x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
        t = x87_f32(v);
        V[0] = C2[0] + D[0] * t;
        V[1] = C2[1] + D[1] * t;
        V[2] = C2[2] + D[2] * t;

        fn_0017E9A0(out2, rng, box2);
        Q[0] = F32(out2, 0) + V[0];
        Q[1] = F32(out2, 4) + V[1];
        Q[2] = F32(out2, 8) + V[2];

        idx = U32(b, 0x50);
        c = b + idx * 20;
        w = F32(mgr, 0x64578);
        h = U32(c, 8);
        q = (uint32_t)((int32_t)(h + (((int32_t)h >> 31) & 3u)) >> 2);
        base = U32(c, 0);
        e = q * 144u + base;
        r = h & 3u;
        addr = e + (r << 5) + 0x10;
        lim = U32(c, 4);
        h++;
        U32(c, 8) = h;
        if (h == lim) U32(c, 8) = 0;
        U32(b, 0x50) = (U32(b, 0x50) + 1) & 3u;

        F32(addr, 0) = P[0];
        F32(addr, 4) = P[1];
        F32(addr, 0xC) = P[1];
        F32(addr, 8) = P[2];
        F32(addr, 0x10) = Q[0];
        F32(addr, 0x14) = Q[1];
        F32(addr, 0x18) = Q[2];
        F32(addr, 0x1C) = Q[1];
        F32(e + r * 4, 0) = w;
        F32(c, 0x10) = w;
    }
    xb_local_fin(sp);
}

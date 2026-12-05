// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr ret=void calls=fn_0017EA80:eax,ecx,s0:pop|fn_0017E9A0:eax,ecx,s0:pop mascara=fn_0017EA80.0:0,fn_0017EA80.2:0,fn_0017E9A0.0:0,fn_0017E9A0.2:0 globales=D_0041A944:idxm4,D_0041A940:idx1,D_0041A984:u8,D_005A9E40:ptr,D_005A9E44:idx4,D_005A9E48:idx4,D_005A9E5C:ptr,D_005A9E60:idx4,D_005A9E64:idx4 cases=3000
/* 0x0018AEF0 — bucle de generación de partículas: arma en la pila cuatro cajas (0x80/0x90,
 * 0xC0/0xD0, 0xA0/0xB0 y el delta 0x120) con constantes globales; en cada una de las D_0041A944
 * iteraciones toma un vec4 aleatorio (fn_0017EA80), otro para la dirección (fn_0017E9A0, se
 * normaliza con sqrt), avanza el generador de 'obj+0xF0' (x87, sin signo), construye la posición
 * y la velocidad y las escribe en un registro de 0x30 bytes de un anillo (tabla en
 * 0x5A9E40 + D_0041A940*256, +0 o +0x1C según D_0041A984; índice en +8, contador en +4).
 * Convención: obj en EAX, s0/s1/s2 en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — bucle de generación de partículas: arma en la pila cuatro cajas (0x80/0x90, * 0xC0/0xD0, 0xA0/0xB0 y el delta 0x120) con constantes globales; en cada una de las D_0041A944 * iteraciones toma un vec4 aleatorio (fn_0017EA80), otro para la dir */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static void vsub(uint32_t d, uint32_t a, uint32_t b)
{
    float t[4];
    int i;
    for (i = 0; i < 4; i++) t[i] = F32(a, 4 * i) - F32(b, 4 * i);
    for (i = 0; i < 4; i++) F32(d, 4 * i) = t[i];
}

static void vcopy(uint32_t d, uint32_t s)
{
    float t[4];
    int i;
    for (i = 0; i < 4; i++) t[i] = F32(s, 4 * i);
    for (i = 0; i < 4; i++) F32(d, 4 * i) = t[i];
}

void fn_0018AEF0(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2)
{
    XB_COV(809);
    XB_SIN_ENT("fn_0018AEF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x130);
    uint32_t esi, edi, cnt, ecx, e;
    float x2, a;
    int i;

    F32(l, 0x10) = F32(0x003B1A44, 0);
    F32(l, 0x14) = F32(0x003B1A44, 0);
    F32(l, 0x18) = F32(0x003B1A44, 0);
    F32(l, 0x40) = F32(0x003B1A64, 0);
    F32(l, 0x48) = F32(0x003B1A64, 0);
    x2 = F32(0x0060E328, 0);
    F32(l, 0x44) = F32(0x003B1D0C, 0);
    vsub(l + 0xD0, l + 0x10, l + 0x40);
    vcopy(l + 0xC0, l + 0x40);
    F32(l, 0x10) = F32(0x0041A94C, 0);
    F32(l, 0x18) = F32(0x0041A94C, 0);
    F32(l, 0x14) = F32(0x0041A950, 0) * F32(0x0041A94C, 0);
    a = F32(0x0041A948, 0) * F32(0x0041A950, 0);
    F32(l, 0x40) = F32(0x0041A948, 0);
    F32(l, 0x48) = F32(0x0041A948, 0);
    F32(l, 0x44) = a;
    vsub(l + 0x120, l + 0x10, l + 0x40);
    F32(l, 0x54) = F32(0x0041A95C, 0);
    F32(l, 0x50) = F32(0x0041A954, 0);
    F32(l, 0x58) = F32(0x0041A954, 0);
    F32(l, 0x10) = 0.0f - F32(0x0041A954, 0);
    F32(l, 0x14) = F32(0x0041A958, 0);
    F32(l, 0x18) = 0.0f - F32(0x0041A954, 0);
    vcopy(l + 0xA0, l + 0x10);
    vsub(l + 0xB0, l + 0x50, l + 0x10);
    F32(l, 0x10) = F32(0x0041A970, 0);
    F32(l, 0x3C) = x2;
    a = F32(0x0041A978, 0) + x2;
    F32(l, 0x14) = F32(0x0041A964, 0);
    F32(l, 0x30) = F32(0x0041A96C, 0);
    edi = U32(0x0041A940, 0);
    F32(l, 0x38) = 0.0f - F32(0x0041A974, 0);
    esi = o;
    cnt = U32(0x0041A944, 0);
    F32(l, 0x18) = F32(0x0041A974, 0);
    F32(l, 0x1C) = a;
    F32(l, 0x34) = F32(0x0041A960, 0);
    edi = (edi << 8) + 0x005A9E40u;
    esi += 0xF0;
    vsub(l + 0x90, l + 0x10, l + 0x30);
    vcopy(l + 0x80, l + 0x30);
    U32(l, 0x2C) = cnt;

    do {
        float r[4], vd[4], b[4], v30[4], o3[4], p[4], xm[4];
        float len, s, t, c, x1;
        uint32_t old, y, edx, x;
        int32_t sx;
        x87_t v;

        fn_0017EA80(l + 0xF0, esi, l + 0x80);
        vcopy(l + 0x10, l + 0xF0);
        fn_0017E9A0(l + 0xE0, esi, l + 0xC0);
        for (i = 0; i < 4; i++) r[i] = F32(l, 0xE0 + 4 * i);
        y = U32(esi, 4);
        len = sse_sqrt((r[0] * r[0] + r[1] * r[1]) + r[2] * r[2]);
        c = F32(0x0038364C, 0);
        old = U32(esi, 0);
        edx = (uint32_t)((int32_t)old >> 16) + y;
        x = (old << 16) + edx;
        U32(esi, 0) = x;
        sx = (int32_t)x;
        U32(esi, 4) = x + y;
        s = c / len;
        v = x87_ild(sx);
        if (sx < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
        v = x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
        t = x87_f32(v);
        F32(l, 0x28) = t;
        for (i = 0; i < 4; i++) {
            vd[i] = F32(l, 0x120 + 4 * i);
            b[i] = F32(l, 0x40 + 4 * i);
        }
        for (i = 0; i < 4; i++) {
            float q = b[i] + vd[i] * t;
            xm[i] = (r[i] * s) * q;
        }
        for (i = 0; i < 4; i++) F32(l, 0x30 + 4 * i) = xm[i];
        fn_0017E9A0(l + 0x100, esi, l + 0xA0);

        F32(l, 0x64) = F32(0x0041A968, 0);
        F32(l, 0x68) = F32(l, 0x10);
        F32(l, 0x6C) = F32(l, 0x14);
        for (i = 0; i < 4; i++) {
            v30[i] = F32(l, 0x30 + 4 * i);
            o3[i] = F32(l, 0x100 + 4 * i);
        }
        for (i = 0; i < 4; i++) {
            float m2 = F32(s2, 4 * i) * F32(l, 0x6C);
            float m3 = F32(s1, 4 * i) * F32(l, 0x68);
            float m4 = v30[i] * F32(l, 0x64);
            p[i] = ((o3[i] + m4) + m3) + m2;
        }
        for (i = 0; i < 4; i++) v30[i] = v30[i] + F32(s0, 4 * i);
        ecx = (U8(0x0041A984, 0) != 0) ? edi + 0x1C : edi;
        for (i = 0; i < 4; i++) F32(l, 0x30 + 4 * i) = v30[i];
        x1 = F32(0x0041A980, 0);
        x1 = x1 * F32(0x003B1A44, 0);
        for (i = 0; i < 4; i++) F32(l, 0x50 + 4 * i) = p[i];
        e = U32(ecx, 8) * 3;
        e = (e << 4) + U32(ecx, 0);
        F32(e, 0) = F32(l, 0x30);
        F32(e, 4) = F32(l, 0x34);
        F32(e, 8) = F32(l, 0x38);
        F32(e, 0xC) = F32(l, 0x1C);
        F32(e, 0x10) = F32(l, 0x50);
        F32(e, 0x14) = F32(l, 0x54);
        F32(e, 0x18) = F32(l, 0x58);
        a = F32(l, 0x18);
        F32(e, 0x24) = x1;
        x1 = x1 + F32(0x0041A97C, 0);
        F32(e, 0x20) = x1;
        x1 = F32(0x003B1A4C, 0);
        F32(e, 0x1C) = a;
        F32(e, 0x28) = x1;
        F32(e, 0x2C) = x1;
        edx = U32(ecx, 8);
        F32(ecx, 0x18) = F32(l, 0x1C);
        if (edx == 0) U32(ecx, 8) = U32(ecx, 4);
        edx = U32(ecx, 8) - 1;
        cnt = U32(l, 0x2C) - 1;
        U32(ecx, 8) = edx;
        U32(l, 0x2C) = cnt;
    } while (cnt != 0);

    xb_local_fin(sp);
}

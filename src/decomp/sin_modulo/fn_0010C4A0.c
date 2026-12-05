// @difftest args=eax:ptr,edx:idx8,s0:ptr,s1:ptr,s2:idx6 ret=u32 calls=fn_0010C5F0:ecx,edx,s0,s1:ret6 globales=D_005A5770:u32*96,D_005A5EF0:u32*96 cases=3000 min=500
/* 0x0010C4A0 — recorta el polígono src (n vértices de 16 bytes) contra los np planos de pl (paso 16)
 * con fn_0010C5F0, alternando los búferes globales 0x005A5770 y 0x005A5EF0 (0x780 bytes) y parando si
 * quedan 1 o menos vértices; copia a out los vértices resultantes sin repetir (iguales si
 * |a − b| − D_0039AE8C < 0 en x, y, z) y devuelve cuántos. Convención: src en EAX, n en EDX; out, pl
 * y np en la pila (cdecl). */
/* NOMBRE: (sin nombre) — ├─ FUN_0010B210 support-edge soup ├─ FUN_0010C0D0 clip+dedup || 5. `FUN_0010C0D0` clips that segment list against **all** of B's planes */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float absf(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u &= 0x7FFFFFFFu;
    return v.f;
}

uint32_t fn_0010C4A0(uint32_t src, uint32_t n, uint32_t out, uint32_t pl, uint32_t np)
{
    XB_COV(367);
    XB_SIN_ENT("fn_0010C4A0"); /* SINENT */
    uint32_t cnt, cur = 0, k, j, m = 0, v, o;
    uint8_t b = 1;
    float eps;
    int32_t i, dup;
    cnt = fn_0010C5F0(pl, n, 0x005A5770u, src);
    if (np > 1) {
        do {
            if (cnt <= 1) break;
            cnt = fn_0010C5F0(pl + (uint32_t)b * 16, cnt, 0x005A5EF0u - cur * 0x780, 0x005A5770u + cur * 0x780);
            cur = 1 - cur;
            b++;
        } while ((uint32_t)b < np);
    }
    if (!cnt) return 0;
    eps = F32(0x0039AE8Cu, 0);
    v = 0x005A5770u + cur * 0x780;
    for (k = 0; k < cnt; k++, v += 16) {
        dup = 0;
        for (j = 0; j < m; j++) {
            o = out + j * 16;
            float d[3];
            for (i = 0; i < 3; i++) d[i] = absf(F32(v, i * 4) - F32(o, i * 4)) - eps;
            if (0.0f > d[0] && 0.0f > d[1] && 0.0f > d[2]) {
                dup = 1;
                break;
            }
        }
        if (dup) continue;
        for (i = 0; i < 16; i += 4) U32(out + m * 16, i) = U32(v, i);
        m++;
    }
    return m;
}

// @difftest args=eax:ptr,ecx:ptr ret=s32 globales=D_0054F82C:f32 campos=a0+0x4AF:idx8,a0+0x18:=a1,a0+0x1C:=a1 x87 cases=4000 min=300
/* 0x0017E2F0 — puntos del participante p en el choque o: si p está en la lista de o (+0x18, n = byte
 * +0x4AF) en la posición i, sus puntos base (+0x120[i]) por el factor de daño (+0x370 del objeto
 * +0xCC4 de p, mínimo D_003A6D84, por D_003A3854, máximo D_003B1A4C), con un tope de 100000, menos
 * una parte aleatoria: avanza el generador de o (+0x10, +0x14) y resta (x87) _ftol(sorteo ·
 * D_0054F82C · D_003B1A80 · D_003B1D84), con el sorteo sin signo (+2^32 si es negativo). Si p no
 * está, 0. Convención: o en EAX, p en ECX; devuelve EAX. */
/* NOMBRE: (sin nombre) — puntos del participante p en el choque o: si p está en la lista de o (+0x18, n = byte * +0x4AF) en la posición i, sus puntos base (+0x120[i]) por el factor de daño (+0x370 del objeto * +0xCC4 de p, mínimo D_003A6D84, por D_003A3854, máximo  */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern const float D_003A6D84, D_003A3854, D_003B1A4C, D_003B1A68, D_003B1A80, D_003B1D84;
extern float D_0054F82C;

int32_t fn_0017E2F0(uint32_t o, uint32_t p)
{
    XB_COV(759);
    XB_SIN_ENT("fn_0017E2F0"); /* SINENT */
    int32_t n = U8(o, 0x4AF), i, s;
    uint32_t c, d;
    float v;
    x87_t t;
    for (i = 0; i < n; i++)
        if (U32(o, 0x18 + i * 4) == p) break;
    if (i >= n) return 0;
    v = F32(U32(p, 0xCC4), 0x370);
    if (D_003A6D84 > v) v = D_003A6D84;
    v = v * D_003A3854;
    if (v > D_003B1A4C) v = D_003B1A4C;
    s = x86_cvtt((float)S32(o, 0x120 + i * 4) * v);
    if (s > 100000) s = 100000;
    c = U32(o, 0x10);
    d = U32(o, 0x14);
    c = (c << 16) + ((uint32_t)((int32_t)c >> 16) + d);
    U32(o, 0x10) = c;
    U32(o, 0x14) = c + d;
    c = U32(o, 0x10);
    if ((int32_t)c >= 0) t = x87_mul_ild((int32_t)c, D_0054F82C);
    else t = x87_mul(x87_add(x87_ild((int32_t)c), x87_ld(D_003B1A68)), x87_ld(D_0054F82C));
    t = x87_mul(t, x87_ld(D_003B1A80));
    t = x87_mul(t, x87_ld(D_003B1D84));
    return (int32_t)((uint32_t)s - x87_ftol(t));
}

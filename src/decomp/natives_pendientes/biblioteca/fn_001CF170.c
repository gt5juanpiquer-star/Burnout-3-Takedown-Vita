// @difftest args=esi:ptr,s0:fr0_3,s1:fr0_3,s2:fr0_3,s3:fr0_3 ret=u32 x87 mascara=fn_002F5AF6.1:0 campos=a0+0x248:u32 zonas=16 cases=4000 min=300 calls=fn_002F5AF6:s0,s1:pop
/* 0x001CF170 — convierte cuatro volúmenes lineales (s0..s3, floats) a centésimas de decibelio (0 si x ≤ 1e-5 → −10000, si no
 * trunc(20·log10(x)·100)) y los guarda en el objeto ESI: +0x58 y +0x60 (s0), +0x68 y +0x70 (s1), +0x78 (s2), +0x80 (s3); después llama a
 * fn_002F5AF6([esi+0x248], esi+0x94) y devuelve su resultado. Registro esi = objeto; ret 0x10. */
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"

static int32_t centi_db(uint32_t bits)
{
    float x = xb_u2f(bits);
    float t1, t2;
    if (!((double)x > 1e-5)) return -10000;
    t1 = (float)(log10((double)x) * 20.0);
    t2 = (float)((double)t1 * 100.0);
    return (int32_t)t2;
}

uint32_t fn_001CF170(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    U32(esi, 0x58) = (uint32_t)centi_db(a);
    U32(esi, 0x60) = (uint32_t)centi_db(a);
    U32(esi, 0x68) = (uint32_t)centi_db(b);
    U32(esi, 0x70) = (uint32_t)centi_db(b);
    U32(esi, 0x78) = (uint32_t)centi_db(c);
    U32(esi, 0x80) = (uint32_t)centi_db(d);
    return fn_002F5AF6(U32(esi, 0x248), esi + 0x94u);
}

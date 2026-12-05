// @difftest args=esi:ptr,s0:fr0_3,s1:fr0_3,s2:fr0_3,s3:fr0_3 ret=u32 x87 mascara=fn_002F5AF6.1:0 campos=a0+0x90:u32 zonas=16 cases=4000 min=300 calls=fn_002F5AF6:s0,s1:pop
/* 0x00156150 — igual que fn_001CF170 para otro objeto: convierte s0..s3 a centésimas de decibelio (−10000 si x ≤ 1e-5) y los guarda en
 * +0xC y +0x14 (s0), +0x1C y +0x24 (s1), +0x2C (s2), +0x34 (s3); luego llama a fn_002F5AF6([esi+0x90], esi+0x48) y devuelve su resultado. */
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

uint32_t fn_00156150(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    U32(esi, 0x0C) = (uint32_t)centi_db(a);
    U32(esi, 0x14) = (uint32_t)centi_db(a);
    U32(esi, 0x1C) = (uint32_t)centi_db(b);
    U32(esi, 0x24) = (uint32_t)centi_db(b);
    U32(esi, 0x2C) = (uint32_t)centi_db(c);
    U32(esi, 0x34) = (uint32_t)centi_db(d);
    return fn_002F5AF6(U32(esi, 0x90), esi + 0x48u);
}

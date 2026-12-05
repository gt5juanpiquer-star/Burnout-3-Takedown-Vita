// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 globales=D_0041AF1C:idx2,D_007597A4:vfn10,D_007596B8:vfn11,D_007597A8:vfn10 virtuales=c2,c3 vret=ptr zonas=16 cases=3000 min=200 minv=50 calls=fn_001E1EB0:s0,s1
/* 0x001DEC30 — crea un nodo de escena con el callback 0x7597A4(ctx, 0x30407): guarda s0, s1, s2 en +0xC/+0x10/+0x14, lo inicializa (+0 = él
 * mismo, resto a 0) y llama al callback 0x7596B8(0, nodo, s3); si falla lo libera con 0x7597A8(ctx, nodo) y devuelve 0; si no lo registra con
 * fn_001E1EB0(0x3C0EC8, nodo) y lo devuelve. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_2_t)(uint32_t, uint32_t);
typedef uint32_t (*fn_3_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001DEC30(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    uint32_t esi, ctx, r, cb;

    ctx = U32(U32(0x0041AF1C, 0) + 0x007596C0u, 0);
    esi = XFN(fn_2_t, U32(0x007597A4, 0))(ctx, 0x00030407u);
    if (esi == 0) return 0;
    cb = U32(0x007596B8, 0);
    U32(esi, 0x0C) = s0;
    U32(esi, 0x10) = s1;
    U32(esi, 0x14) = s2;
    U8(esi, 0x22) = 0;
    U8(esi, 0x21) = 0;
    U16(esi, 0x1C) = 0;
    U16(esi, 0x1E) = 0;
    U32(esi, 0) = esi;
    U32(esi, 4) = 0;
    U32(esi, 8) = 0;
    r = XFN(fn_3_t, cb)(0, esi, s3);
    if (r == 0) {
        ctx = U32(U32(0x0041AF1C, 0) + 0x007596C0u, 0);
        XFN(fn_2_t, U32(0x007597A8, 0))(ctx, esi);
        return 0;
    }
    fn_001E1EB0(0x003C0EC8, esi);
    return esi;
}

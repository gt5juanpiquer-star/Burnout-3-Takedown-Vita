// @difftest args=s0:u32,s1:idx1 ret=u32 globales=D_003C11CC:u32,D_003C11C8:u32,D_003C1198:u32,D_003C11D4:u32,D_003C11D0:u32,D_003C11B0:u32,D_0041B64C:idx1,D_0041B650:u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5|fn_001E0DA0:s0
/* 0x001EDAC0 — guarda s1 en D_0041B64C y crea dos pools con fn_001E1390 (resultados en ctx+0x759660 y +0x759664, con constantes
 * de 0x3C1198.. y destinos 0x41B604 / 0x41B628); si el segundo falla libera el primero con fn_001E0DA0 y devuelve 0; si todo va
 * bien incrementa D_0041B650 y devuelve s0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EDAC0(uint32_t s0, uint32_t s1)
{
    U32(0x0041B64C, 0) = s1;
    uint32_t r = fn_001E1390(U32(0x003C1198, 0), U32(0x003C11C8, 0), 0x10, U32(0x003C11CC, 0), 0x0041B604u, 0x40010u);
    uint32_t ctx = U32(0x0041B64C, 0);
    U32(ctx, 0x00759660) = r;
    if (!r) {
        return 0;
    }
    r = fn_001E1390(U32(0x003C11B0, 0), U32(0x003C11D0, 0), 0x10, U32(0x003C11D4, 0), 0x0041B628u, 0x40014u);
    ctx = U32(0x0041B64C, 0);
    U32(ctx, 0x00759664) = r;
    if (r) {
        U32(0x0041B650, 0) += 1;
        return s0;
    }
    fn_001E0DA0(U32(ctx, 0x00759660));
    U32(U32(0x0041B64C, 0), 0x00759660) = 0;
    return 0;
}

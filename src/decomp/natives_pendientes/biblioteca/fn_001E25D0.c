// @difftest args=s0:u32,s1:idx1 ret=u32 globales=D_0075958C:u32,D_00759588:idx1 calls=fn_001E8ED0:s0|fn_001E8FD0:s0|fn_001E8F70:s0|fn_001E8F40:s0
/* 0x001E25D0 — incrementa D_0075958C, pone a cero 0x1D dwords en s1+0x759660 (D_0041B05C = esa dirección), guarda s1 en
 * D_00759588 y llama fn_001E8ED0(s1+0x75967C); si acierta llama fn_001E8FD0(ctx+0x759680) y, si también acierta, devuelve s0.
 * Si algo falla: fn_001E8F70(ctx+0x759680), fn_001E8F40(ctx+0x75967C), decrementa D_0075958C y devuelve 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E25D0(uint32_t s0, uint32_t s1)
{
    U32(0x0075958C, 0) += 1;
    uint32_t edi = s1 + 0x00759660u;
    U32(0x0041B05C, 0) = edi;
    for (uint32_t i = 0; i < 0x1D; i++) U32(edi, i * 4) = 0;
    U32(0x00759588, 0) = s1;
    if (fn_001E8ED0(s1 + 0x0075967Cu)) {
        uint32_t ecx = U32(0x00759588, 0);
        if (fn_001E8FD0(ecx + 0x00759680u)) {
            return s0;
        }
    }
    fn_001E8F70(U32(0x00759588, 0) + 0x00759680u);
    fn_001E8F40(U32(0x00759588, 0) + 0x0075967Cu);
    U32(0x0075958C, 0) = U32(0x0075958C, 0) - 1;
    return 0;
}

// @difftest args=eax:u32 ret=u32 globales=D_0035DA48:u8,D_004A1E90:idx4 calls=fn_0034FD40:edx,ecx,s0:pop|fn_001D8110:s0,s1,s2,s3
/* 0x001C6D80 — si D_0035DA48 no tiene el bit 0x10 copia 8 dwords de 0x4A1EA0 a 0x360D78; llama fn_0034FD40(edx=0x4A1EA0,
 * ecx=0xBE, 8); luego fn_001D8110([0x3A7FE8 + D_004A1E90*12], D_004A1F5C, 0x753328, 0x18) y pone D_004A1F5C = 0.
 * Devuelve lo que devolvió fn_001D8110. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C6D80(uint32_t eax_0)
{
    (void)eax_0;
    if (!(U8(0x0035DA48, 0) & 0x10)) {
        for (uint32_t i = 0; i < 8; i++) U32(0x00360D78, i * 4) = U32(0x004A1EA0, i * 4);
    }
    ((uint32_t(*)(uint32_t, uint32_t, uint32_t))(uintptr_t)fn_0034FD40)(0x004A1EA0u, 0xBE, 8);
    uint32_t p = U32(0x004A1F5C, 0);
    uint32_t idx = U32(0x004A1E90, 0);
    uint32_t r = fn_001D8110(U32(0x003A7FE8, idx * 12), p, 0x00753328u, 0x18);
    U32(0x004A1F5C, 0) = 0;
    return r;
}

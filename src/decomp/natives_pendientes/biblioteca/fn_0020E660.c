// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 globales=D_0041CF34:u32,D_0076B6E8:idx5,D_0076B6EC:u32 calls=fn_001DF270::vobj virtuales=c4 min=100 cases=3000
/* 0x0020E660 — calcula la dirección de origen (s1 directa si D_0041CF34 != 0; si no, entrada de 144 bytes
 * ((1<<D_0076B6E8)-1 & s1)*0x90 + D_0076B6EC), le suma s2 y llama al método +0xC de la tabla de E/S
 * (fn_001DF270) con (dir, 1, s3 redondeado a 0x800, s0). Devuelve s3. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*io_rd_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0020E660(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    uint32_t esi;
    if (U32(0x0041CF34, 0)) {
        esi = s1;
    } else {
        uint32_t cl = U8(0x0076B6E8, 0);
        esi = ((((1u << (cl & 31)) - 1u) & s1) * 9u) << 4;
        esi += U32(0x0076B6EC, 0);
    }
    uint32_t t = fn_001DF270();
    XFN(io_rd_t, U32(t, 0xC))(esi + s2, 1, ((s3 + 0x7FFu) >> 11) << 11, s0);
    return s3;
}

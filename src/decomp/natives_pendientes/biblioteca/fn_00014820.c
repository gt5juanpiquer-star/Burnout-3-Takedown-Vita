// @difftest args=ecx:ptr ret=void globales=D_004A203B:idx2,D_004A2254:ptr calls=fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,al:pop|fn_0005E8C0:ecx|fn_00061D20:eax
/* 0x00014820 — inicializa un objeto (ECX): pone a 0 los campos +0x1E4/+0x204/+0x220/+0x210, +0x21C = 1;
 * si D_004A203B (ya registrado) es 0 lo registra con fn_001AF1C0 (objeto = D_004A2254+0x10, id 0x003C8740,
 * datos D_003C8744/D_003C8748) y lo marca a 1; llama a fn_0005E8C0(0x463EB0), fija los campos de estado
 * (+0x238 = 1, +0x23C = 0x18, claves +0x248/+0x24C, etc.), D_00567E98 = 0, llama a fn_00061D20(0x464038),
 * D_004643D5 = 1 y deja +0x1B8/+0x1BC a 0 y +0x1C0 = 1. Convención: o en ECX; EAX residual. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00014820(uint32_t ecx)
{
    uint32_t esi = ecx;
    U32(esi, 0x1E4) = 0;
    U32(esi, 0x204) = 0;
    U32(esi, 0x220) = 0;
    U32(esi, 0x210) = 0;
    U32(esi, 0x21C) = 1;
    if (U8(0x004A203Bu, 0) == 0) {
        fn_001AF1C0(U32(0x004A2254u, 0) + 0x10u, 0x003C8740u, U32(0x003C8744u, 0), 0.0f, 0.0f, 0, 0x003A87E0u, U32(0x003C8748u, 0), 0);
        U8(0x004A203Bu, 0) = 1;
    }
    fn_0005E8C0(0x00463EB0u);
    U8(esi, 0x261) = 0;
    U32(esi, 0x238) = 1;
    U32(esi, 0x23C) = 0x18;
    U32(0x00567E98u, 0) = 0;
    U32(esi, 0x248) = 0x5E03E9D1u;
    U32(esi, 0x24C) = 0x94413FA7u;
    U32(esi, 0x240) = 0;
    U32(esi, 0x250) = 1;
    U32(esi, 0x258) = 0;
    U32(esi, 0x254) = 0;
    U32(esi, 0x1CC) = 0;
    U8(esi, 0x262) = 0;
    U8(esi, 0x263) = 0;
    U8(esi, 0x234) = 1;
    fn_00061D20(0x00464038u);
    U8(0x004643D5u, 0) = 1;
    U32(esi, 0x1B8) = 0;
    U32(esi, 0x1BC) = 0;
    U8(esi, 0x1C0) = 1;
    return 0x00464038u;
}


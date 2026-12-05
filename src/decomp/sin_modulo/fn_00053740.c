// @difftest args=eax:ptr ret=void campos=a0+0x174:idx10 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop
/* 0x00053740 — en los modos 2 y 8 (+0x174), crea los dos marcadores de meta: D_003FE888 y
 * D_003FF560 (fn_0004E310 tipo 1, 1, 5, 8), enlazados a los jugadores D_0073A580/D_0073BC50 y
 * D_0073CD60/D_0073E430, con escala D_003B1A80 y el campo +0x20 a 0. Convención: EAX. */
/* NOMBRE: (sin nombre) — en los modos 2 y 8 (+0x174), crea los dos marcadores de meta: D_003FE888 y * D_003FF560 (fn_0004E310 tipo 1, 1, 5, 8), enlazados a los jugadores D_0073A580/D_0073BC50 y * D_0073CD60/D_0073E430, con escala D_003B1A80 y el campo +0x20 a 0. Co */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053740(uint32_t o)
{
    XB_COV(226);
    XB_SIN_ENT("fn_00053740"); /* SINENT */
    uint32_t m = U32(o, 0x174);
    if (m != 2 && m != 8) return;
    fn_0004E310(0, 1, 0x003FE888, 1, 1, 5, 8);
    U32(0x003FE8B0, 0) = 0x0073A580;
    U32(0x003FE8AC, 0) = 0x0073BC50;
    F32(0x003FE8B4, 0) = F32(0x003B1A80, 0);
    U32(0x003FE8A8, 0) = 0;
    fn_0004E310(1, 1, 0x003FF560, 1, 1, 5, 8);
    U32(0x003FF588, 0) = 0x0073CD60;
    U32(0x003FF584, 0) = 0x0073E430;
    F32(0x003FF58C, 0) = F32(0x003B1A80, 0);
    U32(0x003FF580, 0) = 0;
}

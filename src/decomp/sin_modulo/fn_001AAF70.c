// @difftest args=esi:k400000 campos=a0+0x12B790:idx2,a0+0x12B794:idx2 ret=void calls=fn_0034CC40:s0:pop globales=D_004A20C4:u32,D_004A20C8:u32 cases=500 min=100 finitos=1
/* 0x001AAF70 — reinicio de la partida: pone a 0 doce palabras de 0x4798F0..0x47991C, ajusta los estados del
 * objeto ESI (+0x126B3C = 9, +0x126B40 = 3, bytes +0x126B49/4A/4B = 0), D_003FA0F4 = 2 y D_0060E530 = 0x19,
 * libera con D3DResource_Release (fn_0034CC40) las texturas D_004A20C4 y D_004A20C8 si existen y reinicia los
 * contadores de +0x129D59/+0x12ADA9/+0x12ADB8 (y +0x12ADD8/+0x12AFA4/+0x12B250 si hay partida en +0x12B790/94).
 * Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — reinicio de la partida: pone a 0 doce palabras de 0x4798F0..0x47991C, ajusta los estados del * objeto ESI (+0x126B3C = 9, +0x126B40 = 3, bytes +0x126B49/4A/4B = 0), D_003FA0F4 = 2 y D_0060E530 = 0x19, * libera con D3DResource_Release (fn_00 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001AAF70(uint32_t esi)
{
    XB_COV(961);
    XB_SIN_ENT("fn_001AAF70"); /* SINENT */
    uint32_t eax;

    U32(0x004798F0u, 0) = 0;
    U32(0x00479908u, 0) = 0;
    U32(0x004798F4u, 0) = 0;
    U32(0x0047990Cu, 0) = 0;
    U32(0x004798F8u, 0) = 0;
    U32(0x00479910u, 0) = 0;
    U32(0x004798FCu, 0) = 0;
    U32(0x00479914u, 0) = 0;
    U32(0x00479900u, 0) = 0;
    U32(0x00479918u, 0) = 0;
    U32(0x00479904u, 0) = 0;
    U32(0x0047991Cu, 0) = 0;
    U8(esi, 0x126B49) = 0;
    U8(esi, 0x126B4A) = 0;
    U32(esi, 0x126B3C) = 9;
    U32(esi, 0x126B40) = 3;
    U8(esi, 0x126B4B) = 0;
    eax = U32(0x004A20C4u, 0);
    U32(0x003FA0F4u, 0) = 2;
    U32(0x0060E530u, 0) = 0x19;
    if (eax != 0)
        fn_0034CC40(eax);
    eax = U32(0x004A20C8u, 0);
    if (eax != 0)
        fn_0034CC40(eax);
    eax = U32(esi, 0x12B790) | U32(esi, 0x12B794);
    U8(esi, 0x129D59) = 0;
    U8(esi, 0x12ADA9) = 0;
    U32(esi, 0x12ADB8) = 0x19;
    if (eax != 0) {
        U32(esi, 0x12ADD8) = 0x19;
        U32(esi, 0x12AFA4) = 0x19;
        U32(esi, 0x12B250) = 0x19;
    }
}

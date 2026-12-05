// @difftest args=esi:ptr ret=void calls=fn_00022FF0:ecx,s0,s1,s2:pop|fn_00022760:ecx,s0,s1,s2:pop
/* 0x00018760 — arranque de la máquina de estados del juego: D_003F9F70 pasa a su estado inicial
 * con (o, D_00385448, D_004AE5A0) y D_003F9E00 con (D_003F9F70, D_00385308, D_004AE5A0); borra
 * los contadores de o (+8, +0x5C, +0x60, +0x68; +4 = 3, +0x64 = −1) y el bloque D_00421048..60
 * (tres banderas a 1) y calcula en +8 el tamaño en KB redondeado de los tres búferes (+0x14,
 * +0x28, +0x3C) más 4, en bytes. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — arranque de la máquina de estados del juego: D_003F9F70 pasa a su estado inicial * con (o, D_00385448, D_004AE5A0) y D_003F9E00 con (D_003F9F70, D_00385308, D_004AE5A0); borra * los contadores de o (+8, +0x5C, +0x60, +0x68; +4 = 3, +0x64 =  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00018760(uint32_t o)
{
    XB_COV(87);
    XB_SIN_ENT("fn_00018760"); /* SINENT */
    fn_00022FF0(0x003F9F70, o, 0x00385448, 0x004AE5A0);
    fn_00022760(0x003F9E00, 0x003F9F70, 0x00385308, 0x004AE5A0);
    U32(o, 8) = 0;
    U32(o, 0x5C) = 0;
    U32(o, 0x60) = 0;
    U32(o, 0x68) = 0;
    U32(o, 4) = 3;
    U32(o, 0x64) = 0xFFFFFFFFu;
    U32(0x00421048, 0) = 0;
    U16(0x00421058, 0) = 0x0101;
    U8(0x0042105A, 0) = 0x01;
    F32(0x0042105C, 0) = 0.0f;
    F32(0x00421060, 0) = 0.0f;
    U32(o, 8) = (((U32(o, 0x3C) + 0x3FF) >> 10) + ((U32(o, 0x28) + 0x3FF) >> 10) + ((U32(o, 0x14) + 0x3FF) >> 10) + 4) << 10;
}

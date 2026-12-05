// @difftest args=s0:ptr ret=void calls=fn_001B75E0:eax,ecx:ret0|fn_001B7D60:eax zonas=64 campos=a0+0xB0B4:u32,a0+0xFE64:u32,a0+0x14C14:u32
/* 0x000FCF30 — reinicia la red de la partida o: para cada uno de los 8 jugadores (bloques de 0x4DB0
 * desde +0x9A60) borra su estado (+0x9A6C y +0x9F0C) y, si estaba conectado (+0xB0B4), cierra sus
 * canales 3 y 2 (fn_001B75E0); después reinicia la sesión (fn_001B7D60). Convención: o en la pila
 * (ret 4). */
/* NOMBRE: (sin nombre) — reinicia la red de la partida o: para cada uno de los 8 jugadores (bloques de 0x4DB0 * desde +0x9A60) borra su estado (+0x9A6C y +0x9F0C) y, si estaba conectado (+0xB0B4), cierra sus * canales 3 y 2 (fn_001B75E0); después reinicia la sesión */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000FCF30(uint32_t o)
{
    XB_COV(294);
    XB_SIN_ENT("fn_000FCF30"); /* SINENT */
    uint32_t e = o + 0x9A6C, x;
    int k;
    for (k = 8; k; k--, e += 0x4DB0) {
        x = U32(e, 0x1648);
        U32(e, 0x4A0) = 0;
        U32(e, 0) = 0;
        if (x) {
            fn_001B75E0(e - 0xC, 3);
            fn_001B75E0(e - 0xC, 2);
        }
    }
    fn_001B7D60(o);
}

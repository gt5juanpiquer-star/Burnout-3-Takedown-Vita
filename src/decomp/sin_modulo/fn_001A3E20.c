// @difftest args=ecx:ptr,eax:ptr ret=u32 calls=fn_001A0CE0:eax:vobj campos=a0+0x3636C:ptr zonas=64 cases=3000 min=250
/* 0x001A3E20 — encadena la partícula r como la última del sistema o: la reinicia (fn_001A0CE0, que
 * la devuelve en EAX), copia en su +0x44 el índice (+0x49) de la anterior última (+0x3636C), la
 * pone como última, marca libre su bit en el mapa de ocupación de +0x36300 (palabra índice>>5, bit
 * índice&31) y borra el bit 3 de +0x4B. Devuelve r. Convención: o en ECX, r en EAX; devuelve EAX. */
/* NOMBRE: (sin nombre) — `FUN_001A41A0` physical FIFO append, `FUN_001A3A10` agent LIFO pop, `FUN_001A3A80` || physical entries to the tail (FIFO reuse), whereas `FUN_001A3A80` pushes */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001A3E20(uint32_t o, uint32_t r)
{
    XB_COV(914);
    XB_SIN_ENT("fn_001A3E20"); /* SINENT */
    uint8_t c;
    r = fn_001A0CE0(r);
    U8(r, 0x44) = U8(U32(o, 0x3636C), 0x49);
    U32(o, 0x3636C) = r;
    c = U8(r, 0x49);
    U32(o, (uint32_t)(c >> 5) * 4 + 0x36300) &= ~(1u << (c & 31));
    U8(r, 0x4B) &= 0xF7;
    return r;
}

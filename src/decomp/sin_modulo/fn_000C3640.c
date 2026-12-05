// @difftest args=esi:ptr ret=void globales=D_00557DF4:u32 calls=fn_001C6C10:eax,ecx,s0:pop:ptr
/* 0x000C3640 — crea el sprite de un indicador: fn_001C6C10 con su índice (+8, con signo) en el lote
 * D_00557DE0 (textura D_00557DF4); lo guarda en +0xC y lo coloca en (0 − 0, 0 − 0) con tamaño
 * (D_003B22C0, D_003B22AC), color (0, 0, 0, D_003B1A44) y dibujado por D_001C1CF0 (+0x3C).
 * Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — crea el sprite de un indicador: fn_001C6C10 con su índice (+8, con signo) en el lote * D_00557DE0 (textura D_00557DF4); lo guarda en +0xC y lo coloca en (0 − 0, 0 − 0) con tamaño * (D_003B22C0, D_003B22AC), color (0, 0, 0, D_003B1A44) y dib */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000C3640(uint32_t o)
{
    XB_COV(269);
    XB_SIN_ENT("fn_000C3640"); /* SINENT */
    uint32_t p = fn_001C6C10((uint32_t)(int32_t)S16(o, 8), 0x00557DE0, U32(0x00557DF4, 0));
    float z = 0.0f;
    U32(o, 0xC) = p;
    F32(p, 0) = z - z;
    F32(p, 4) = z - z;
    U32(p, 8) = U32(0x003B22C0, 0);
    U32(p, 0xC) = U32(0x003B22AC, 0);
    F32(p, 0x10) = 0.0f;
    F32(p, 0x14) = 0.0f;
    F32(p, 0x18) = 0.0f;
    U32(p, 0x1C) = U32(0x003B1A44, 0);
    U32(p, 0x3C) = 0x001C1CF0;
}

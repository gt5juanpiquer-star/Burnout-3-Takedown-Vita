// @difftest args=ecx:s32,edx:ptr,s0:idx4,s1:u32 ret=u8 calls=fn_001A44F0:eax,s0,s1:pop:u8 globales=D_0060EFDC:ptr*76 campos=a1+0x40:=a1,a1+0x0:=a1,a1+0x4:idx4,a1+0x8:idx4,a1+0xC:idx4 cases=3000 min=200
/* 0x001A69B0 — ¿puede el objeto o tomar la parada n de la ruta de su hueco k? La ruta sale de la tabla
 * de o (+0x40 → tabla → entrada k; 0xFF = ninguna) en D_0060EFDC (registros de 0x4C). Devuelve 0 si
 * n no es menor que el número de paradas (+0x10 del primer puntero del registro); 1 si n = 0 y o
 * tiene el byte +0x114; si no, consulta el mapa de bits (fn_001A44F0 con el sistema D_00613B90, a y
 * el id base (+4, u16) + n) y devuelve 1 si NO está marcado. Convención: n en ECX, o en EDX, k y a
 * en la pila (stdcall, ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — | occupancy veto | `FUN_001A6610` @0x001A6610 → `FUN_001A4150` @0x001A4150 | `DAT_00498D80[row>>2] & (1 << ((row&3)*2 + (direction==0)))` — two bits per row, gated on manager `+0x363B9`. | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001A69B0(int32_t n, uint32_t o, uint32_t k, uint32_t a)
{
    XB_COV(935);
    XB_SIN_ENT("fn_001A69B0"); /* SINENT */
    uint32_t ruta = U32(U32(U32(o, 0x40), 0), k * 4), e;
    e = ruta == 0xFF ? 0 : ruta * 0x4C + 0x0060EFDCu;
    if (n >= S32(U32(e, 0), 0x10)) return 0;
    if (n == 0 && U8(o, 0x114)) return 1;
    return fn_001A44F0(0x00613B90u, a, (uint16_t)(U16(e, 4) + (uint16_t)n)) == 0;
}

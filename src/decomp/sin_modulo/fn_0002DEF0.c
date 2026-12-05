// @difftest args=esi:ptr,s0:u32 ret=u32 calls=fn_00245001:s0,s1 campos=a0+0x8:idx8
/* 0x0002DEF0 — busca en el catálogo c (n entradas en +8, tabla de 16 bytes en +0xC con el recurso
 * en +8) el recurso cuyo nombre (+0x48) coincide con 'nombre' (fn_00245001, tipo strcmp); devuelve
 * el recurso o 0. Convención: c en ESI, nombre en la pila (ret 4). */
/* NOMBRE: (sin nombre) — `FUN_0002DDF0("blobbyshadow")` (string at VA `0x003AAFF8`, its only xref is || font objects to their textures **by name** through `FUN_0002ddf0` — a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0002DEF0(uint32_t c, uint32_t nombre)
{
    XB_COV(144);
    XB_SIN_ENT("fn_0002DEF0"); /* SINENT */
    int32_t i;
    uint32_t r;
    for (i = 0; i < S32(c, 8); i++) {
        r = U32(U32(c, 0xC) + (uint32_t)i * 0x10, 8);
        if (!fn_00245001(r + 0x48, nombre)) return r;
    }
    return 0;
}

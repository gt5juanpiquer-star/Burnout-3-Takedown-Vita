// @difftest args=esi:ptr,ebx:idx4 ret=u32 calls=fn_000451F0:eax,ecx:u8 campos=a0+0x8A04:idx8,a0+0x8A00:ptr zonas=16
/* 0x00045020 — saca una partícula libre de la pila de o (+0x8A00, cuenta +0x8A04; 0 si está vacía),
 * la inicia con el tipo j (fn_000451F0 con la plantilla D_0054F560 + 0x40·j), la añade a la lista
 * del tipo (0x88 bytes por tipo desde +0x8A8C, cuenta en +0x80) y le anota j en +8. Devuelve la
 * partícula. Convención: o en ESI, j en EBX. */
/* NOMBRE: (sin nombre) — saca una partícula libre de la pila de o (+0x8A00, cuenta +0x8A04; 0 si está vacía), * la inicia con el tipo j (fn_000451F0 con la plantilla D_0054F560 + 0x40·j), la añade a la lista * del tipo (0x88 bytes por tipo desde +0x8A8C, cuenta en  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0054F560[];

uint32_t fn_00045020(uint32_t o, uint32_t j)
{
    XB_COV(191);
    XB_SIN_ENT("fn_00045020"); /* SINENT */
    uint32_t n, e, l;
    if (!U32(o, 0x8A04)) return 0;
    n = U32(o, 0x8A04) - 1;
    U32(o, 0x8A04) = n;
    e = U32(U32(o, 0x8A00), n * 4);
    fn_000451F0(e, j * 0x40 + XA(D_0054F560));
    l = j * 0x88 + o + 0x8A8C;
    U32(l, U32(o, j * 0x88 + 0x8B0C) * 4) = e;
    U32(l, 0x80) += 1;
    U32(e, 8) = j;
    return e;
}

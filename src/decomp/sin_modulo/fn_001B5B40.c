// @difftest args=al:u8,edi:ptr ret=void virtuales=t1 cases=4000 min=100
/* 0x001B5B40 — si cambia el valor (+0x94), lo guarda y avisa a los 4 oyentes de +0x80 llamando a
 * su método virtual 2 (vtable +8) con el nuevo valor. Convención: v en AL, obj en EDI; el método
 * es thiscall (this en ECX, v en la pila). */
/* NOMBRE: (sin nombre) — si cambia el valor (+0x94), lo guarda y avisa a los 4 oyentes de +0x80 llamando a * su método virtual 2 (vtable +8) con el nuevo valor. Convención: v en AL, obj en EDI; el método * es thiscall (this en ECX, v en la pila). */
#include "decomp/decomp.h"

typedef void (*metodo_u32)(uint32_t self, uint32_t v);

void fn_001B5B40(uint8_t v, uint32_t o)
{
    XB_COV(1016);
    XB_SIN_ENT("fn_001B5B40"); /* SINENT */
    int i;
    if (v == U8(o, 0x94)) return;
    U8(o, 0x94) = v;
    for (i = 0; i < 4; i++) {
        uint32_t e = U32(o, 0x80 + i * 4);
        if (e) XFNV(metodo_u32, U32(U32(e, 0), (2) * 4))(e, U8(o, 0x94));
    }
}

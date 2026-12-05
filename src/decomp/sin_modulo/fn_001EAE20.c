// @difftest args=s0:u32 ret=u32 globales=D_0041B5CC:u32,D_0041B5C8:u32 calls=fn_00208B80:s0|fn_001E1AD0:s0 mascara=fn_001E1AD0.0:0 cases=1500 min=150
/* 0x001EAE20 — reserva lineal ("bump") de n bytes redondeados a 4: avanza el cursor 0x41B5CC; si se pasa del límite 0x41B5C8 lo deshace y avisa
 * con fn_001E1AD0 (bloque local {1, fn_00208B80(0x80000013)}) y devuelve 0; si cabe, devuelve la dirección anterior del cursor.
 * Convención: cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EAE20(uint32_t n)
{
    uint32_t ecx = (n + 3) & 0xFFFFFFFCu;
    uint32_t eax = U32(0x0041B5CC, 0) + ecx;
    uint32_t limite = U32(0x0041B5C8, 0);
    U32(0x0041B5CC, 0) = eax;
    if (eax <= limite)
        return eax - ecx;
    U32(0x0041B5CC, 0) = eax - ecx;
    {
        uint32_t sp = xb_pila_sp, l = xb_local(8);
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x80000013u);
        ((uint32_t (*)(uint32_t))(uintptr_t)fn_001E1AD0)(l);
        xb_local_fin(sp);
    }
    return 0;
}

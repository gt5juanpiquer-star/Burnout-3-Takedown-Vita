// @difftest args=s0:ptr ret=u32 calls=fn_001D1D13:s0:pop globales=D_0001011C:idx4,D_00010120:ptr,D_0036BB8C:vfn,D_0036BC98:vfn
/* 0x001D4477 — busca un elemento por nombre en una tabla global (+0x10120, tamaño +0x1011C,
 * elementos de 0x38 bytes): inicializa una cadena con el nombre buscado (ebx / 0x0036BB8C) y para
 * cada elemento inicializa otra cadena con el nombre en +0x14 y las compara (0x0036BC98, case_insensitive = 1);
 * si coincide devuelve el puntero al elemento; si no lo encuentra llama a fn_001D1D13(0x490) y devuelve
 * -1. Convención: stdcall (a0 en la pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D4477(uint32_t a0)
{
    typedef void (*fn_36bb8c_t)(uint32_t, uint32_t);
    typedef uint32_t (*fn_36bc98_t)(uint32_t, uint32_t, uint32_t);

    uint32_t sp = xb_pila_sp, l = xb_local(16);
    uint32_t fp_init = U32(0x0036BB8C, 0);
    uint32_t edi, esi;

    XFN(fn_36bb8c_t, fp_init)(l, a0);
    edi = U32(0x00010120, 0);
    esi = edi + U32(0x0001011C, 0) * 0x38u;
    while (edi < esi) {
        XFN(fn_36bb8c_t, fp_init)(l + 8, U32(edi, 0x14));
        if ((uint8_t)XFN(fn_36bc98_t, U32(0x0036BC98, 0))(l, l + 8, 1)) {
            xb_local_fin(sp);
            return edi;
        }
        edi += 0x38;
    }
    fn_001D1D13(0x490);
    xb_local_fin(sp);
    return 0xFFFFFFFFu;
}

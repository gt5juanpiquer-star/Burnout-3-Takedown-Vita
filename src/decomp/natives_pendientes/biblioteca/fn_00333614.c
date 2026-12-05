// @difftest args=s0:u32,s1:u32 ret=u32 globales=D_0036BBE0:vfn,D_0036BBAC:vfn
/* 0x00333614 — ejecuta una consulta o control mediante el puntero de función en D_0036BBE0
 * pasando un objeto/manejador y un búfer con s1; si la llamada tiene éxito devuelve 0, y si
 * falla convierte el código de estado NT a HRESULT mediante la función en D_0036BBAC
 * (RtlNtStatusToDosError).
 * Convención: stdcall (s0, s1 en la pila, ret 8). */
#include "decomp/decomp.h"

typedef int32_t (*fn_36bbe0_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef int32_t (*fn_36bbac_t)(int32_t);

uint32_t fn_00333614(uint32_t s0, uint32_t s1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    int32_t edi;
    uint32_t ret;

    U32(l, 12) = 0;
    U32(l, 8) = s1;

    edi = XFN(fn_36bbe0_t, U32(0x0036BBE0, 0))(s0, l, l + 8, 8, 0x14);
    if (edi >= 0) {
        ret = 0;
    } else {
        uint32_t esi = U32(0x0036BBAC, 0);
        if (XFN(fn_36bbac_t, esi)(edi) > 0) {
            ret = ((uint32_t)XFN(fn_36bbac_t, esi)(edi) & 0xFFFFu) | 0x80070000u;
        } else {
            ret = (uint32_t)XFN(fn_36bbac_t, esi)(edi);
        }
    }

    xb_local_fin(sp);
    return ret;
}

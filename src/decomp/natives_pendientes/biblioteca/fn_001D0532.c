// @difftest args=s0:ptr,s1:u32 ret=u32 globales=D_0036BBDC:vfn,D_0036BB80:vfn calls=fn_001D04F4:s0,s1,s2:pop
/* 0x001D0532 — abre un fichero/objeto llamando a [0x0036BBDC] con atributos inicializados en la
 * pila local; si falla ((int32_t)status < 0) retorna el código de estado; si tiene éxito, llama a
 * fn_001D04F4 con el handle y s1; si fn_001D04F4 devuelve 0, cierra el handle llamando a
 * [0x0036BB80] y retorna 0xC00000E4; en caso contrario devuelve el estado.
 * Convención: stdcall (s0, s1 en la pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_36bbdc_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*fn_36bb80_t)(uint32_t);

uint32_t fn_001D0532(uint32_t s0, uint32_t s1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x14);
    uint32_t ebx;

    U32(l, 0) = 0;
    U32(l, 8) = 0x40;
    U32(l, 4) = 0x0036BF68;

    ebx = XFN(fn_36bbdc_t, U32(0x0036BBDC, 0))(s0, 0x80100000, l, l + 0xC, 0, 0xC, 1, 1, 0x20);
    if ((int32_t)ebx >= 0) {
        if (fn_001D04F4(U32(s0, 0), s1, 0) == 0) {
            ebx = 0xC00000E4;
            XFN(fn_36bb80_t, U32(0x0036BB80, 0))(U32(s0, 0));
        }
    }

    xb_local_fin(sp);
    return ebx;
}

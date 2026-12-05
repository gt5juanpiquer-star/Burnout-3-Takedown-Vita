// @difftest args=ecx:ptr,s0:u32 ret=u32 globales=D_0036BC58:vfn16,D_0036BC54:vfn0 calls=fn_0033E87F:ecx
/* 0x0033EE73 — método (this en ECX): sube el nivel de interrupción con la importación 0x0036BC58 (devuelve el nivel anterior), si s0 == 0 llama a fn_0033E87F(this), guarda s0 en [this+0xAEC] y restaura el nivel con la importación 0x0036BC54 (nivel en CL); devuelve el resultado de esa. stdcall con this en ECX, s0 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0033EE73(uint32_t ecx, uint32_t a)
{
    typedef uint32_t (*sube_t)(void);
    typedef uint32_t (*baja_t)(uint32_t);
    uint8_t bl = (uint8_t)XFN(sube_t, U32(0x0036BC58, 0))();
    if (a == 0)
        fn_0033E87F(ecx);
    U32(ecx, 0xAEC) = a;
    return XFN(baja_t, U32(0x0036BC54, 0))((ecx & 0xFFFFFF00u) | bl);      /* mov cl, bl: solo cambia el byte bajo de ECX */
}

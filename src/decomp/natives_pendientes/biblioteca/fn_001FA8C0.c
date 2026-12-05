// @difftest args=s0:u32 ret=u32 calls=fn_001F8AE0:s0,s1,s2,s3,s4:lee3.8 mascara=fn_001F8AE0.3:0
/* 0x001FA8C0 — Prepara una estructura local de 8 bytes en la pila con el argumento y 0,
 * y llama a fn_001F8AE0(0, 0, 0x001FA350, &local, 1); devuelve el segundo campo de la
 * estructura. Convención: cdecl, argumento en pila (ret). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FA8C0(uint32_t a0)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t r;
    U32(l, 0) = a0;
    U32(l, 4) = 0;
    fn_001F8AE0(0, 0, 0x001FA350, l, 1);
    r = U32(l, 4);
    xb_local_fin(sp);
    return r;
}

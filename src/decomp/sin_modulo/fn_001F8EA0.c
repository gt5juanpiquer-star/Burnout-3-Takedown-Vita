// @difftest args=s0:u32,s1:ptr,s2:ptr ret=u32 mascara=fn_001F8AE0.1:0,fn_001F8AE0.3:0 calls=fn_001F8AE0:s0,s1,s2,s3,s4:esc1.4:lee3.16
/* 0x001F8EA0 — copia un bloque de 16 bytes desde s1_1 a un búfer local en la
 * pila Xbox y llama a fn_001F8AE0 pasando s0_0, la dirección de una variable de
 * salida inicializada con s1_1, la constante 0x001F8BF0, el búfer local y 1.
 * Si s2_2 no es nulo, guarda el valor resultante de la variable de salida en
 * *s2_2. Devuelve el resultado de fn_001F8AE0.
 * Convención: cdecl (s0_0, s1_1, s2_2 en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F8EA0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(32);
    uint32_t out = buf + 16;
    uint32_t r;

    U32(buf, 0) = U32(s1_1, 0);
    U32(buf, 4) = U32(s1_1, 4);
    U32(buf, 8) = U32(s1_1, 8);
    U32(buf, 0xC) = U32(s1_1, 0xC);
    U32(out, 0) = s1_1;

    r = fn_001F8AE0(s0_0, out, 0x001F8BF0, buf, 1);
    if (s2_2) {
        U32(s2_2, 0) = U32(out, 0);
    }
    xb_local_fin(sp);
    return r;
}

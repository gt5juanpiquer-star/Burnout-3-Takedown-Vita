// @difftest args=eax:ptr,s0:u32,s1:u8 ret=u32 mascara=fn_002F760C.1:0 calls=fn_002F760C:s0,s1,s2:pop:lee1.48
/* 0x0020A440 — si el bit 0 de flags está activo, copia 48 bytes desde src a la pila y llama a
 * fn_002F760C(a1, buf, 0), devolviendo 1 si tiene éxito (retorno >= 0) o 0 si falla; si el bit 0
 * está a 0, devuelve 1 directamente.
 * Convención: src en EAX, a1 en [esp+4], flags en [esp+8] (byte, ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020A440(uint32_t src, uint32_t a1, uint8_t flags)
{
    if (!(flags & 1))
        return 1;

    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(48);
    int i;
    for (i = 0; i < 48; i += 4)
        U32(l, i) = U32(src, i);

    int32_t res = fn_002F760C(a1, l, 0);
    xb_local_fin(sp);
    return res >= 0 ? 1 : 0;
}

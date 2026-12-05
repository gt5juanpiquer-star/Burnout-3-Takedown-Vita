// @difftest args=s0:ptr ret=u32 calls=fn_0035BF70:s0,s1,s2:pop:esc2.20 mascara=fn_0035BF70.2:0
/* 0x001DD850 — inicializa una estructura de 0x28 bytes llamando a fn_0035BF70(0, 0, &buf) con un
 * búfer temporal de 20 bytes en la pila y reorganizando sus campos en la estructura de salida junto
 * con constantes fijas (0x1, 0x11, 0x1, 0x2A, 0x80000000). Devuelve el puntero de salida.
 * Convención: argumento en pila (s0), cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DD850(uint32_t out)
{
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(0x14);

    fn_0035BF70(0, 0, buf);

    U32(out, 0)    = U32(buf, 0);
    U32(out, 4)    = U32(buf, 4);
    U32(out, 8)    = U32(buf, 0x10);
    U32(out, 0xC)  = 1;
    U32(out, 0x10) = 0x11;
    U32(out, 0x14) = 1;
    U32(out, 0x18) = 0x2A;
    U32(out, 0x1C) = U32(buf, 0xC);
    U32(out, 0x20) = U32(buf, 8);
    U32(out, 0x24) = 0x80000000;

    xb_local_fin(sp);
    return out;
}

// @difftest args=eax:ptr,s0:idx4 ret=void calls=fn_001D0635:s0:pop:esc0.76|fn_001D0616:s0,s1:pop:esc1.76|fn_001D11A6:s0:pop mascara=0:0,1:0
/* 0x00155FF0 — busca la entrada n de una enumeración del XDK (primera con fn_001D0635 en un
 * registro local de 0x4C bytes en la pila Xbox, n siguientes con fn_001D0616, cierre con fn_001D11A6)
 * y la copia en o: los tres primeros campos, +0x4C = 0, el byte +0x54 = 0 y los 64 bytes de +0xC.
 * Convención: o en EAX, n en la pila (ret 4); las tres del XDK son stdcall. */
/* NOMBRE: (sin nombre) — busca la entrada n de una enumeración del XDK (primera con fn_001D0635 en un * registro local de 0x4C bytes en la pila Xbox, n siguientes con fn_001D0616, cierre con fn_001D11A6) * y la copia en o: los tres primeros campos, +0x4C = 0, el by */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00155FF0(uint32_t o, uint32_t n)
{
    XB_COV(671);
    XB_SIN_ENT("fn_00155FF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x4C), h, a, b, c, k;
    h = fn_001D0635(t);
    for (; n; n--) fn_001D0616(h, t);
    fn_001D11A6(h);
    c = U32(t, 8);
    a = U32(t, 0);
    b = U32(t, 4);
    U32(o, 8) = c;
    U32(o, 0) = a;
    U32(o, 4) = b;
    U32(o, 0x4C) = 0;
    U8(o, 0x54) = 0;
    for (k = 0; k < 0x10; k++) U32(o, 0xC + k * 4) = U32(t, 0xC + k * 4);
    xb_local_fin(sp);
}

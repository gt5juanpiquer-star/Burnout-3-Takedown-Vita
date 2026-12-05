// @difftest args=eax:ptr ret=void
/* 0x001B7D60 — reinicia un estado de red: campos 2..0x1D y 0x1F, 0x21, 0x25 a 0; +0x78 = −1;
 * +0 = 0x19. Convención: estado en EAX. */
/* NOMBRE: (sin nombre) — reinicia un estado de red: campos 2..0x1D y 0x1F, 0x21, 0x25 a 0; +0x78 = −1; * +0 = 0x19. Convención: estado en EAX. */
#include "decomp/decomp.h"

void fn_001B7D60(uint32_t e)
{
    XB_COV(1038);
    XB_SIN_ENT("fn_001B7D60"); /* SINENT */
    int i;
    for (i = 2; i <= 0x1D; i++) U32(e, i * 4) = 0;
    U32(e, 0x7C) = 0;
    U32(e, 0x78) = 0xFFFFFFFFu;
    U32(e, 0x84) = 0;
    U32(e, 0x94) = 0;
    U32(e, 0x0) = 0x19;
}

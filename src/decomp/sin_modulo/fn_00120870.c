// @difftest args=ecx:ptr,eax:ptr ret=void calls=fn_00100080:eax,esi campos=a0+0x1169:idx8
/* 0x00120870 — aplica la configuración p al menú o (fn_00100080) y recalcula la escala de cada uno de
 * sus elementos (+0x1169 elementos de 0xC0 bytes): +0x87C = ancho total (+0xBC) / ancho del
 * elemento (+0x870). Convención: o en ECX, p en EAX. */
/* NOMBRE: (sin nombre) — re-syncs the drivetrain (wheel omegas := speed/radius via FUN_00120470 + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00120870(uint32_t o, uint32_t p)
{
    XB_COV(423);
    XB_SIN_ENT("fn_00120870"); /* SINENT */
    float w;
    int32_t i;
    uint32_t e;
    fn_00100080(o, p);
    w = F32(o, 0xBC);
    for (i = 0, e = o + 0x87C; i < S8(o, 0x1169); i++, e += 0xC0) F32(e, 0) = w / F32(e, -0xC);
}

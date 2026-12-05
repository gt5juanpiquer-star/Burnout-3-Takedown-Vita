// @difftest args=eax:ptr ret=void x87 finitos=1 globales=D_0044D514:idx60,D_0044D578:idx60 calls=fn_0001B4B0:edx:u8|fn_0001BCF0:eax|fn_0001C450:s0:pop|fn_0001D5D0:s0:pop|fn_0001DCC0:esi|fn_0001DF60:esi|fn_0001D1A0:eax|fn_0001D5A0:edx|fn_0001CF80:edi|fn_0001CAE0:s0:pop|fn_0001CFE0:|fn_0001D060:esi zonas=16 cases=1500 min=150
/* 0x0001BF70 — inicialización de las pantallas/opciones del juego (objeto en EAX): prepara con una cadena de
 * ayudantes (fn_0001B4B0(0x44D388), fn_0001BCF0, fn_0001C450, fn_0001D5D0, fn_0001DCC0, fn_0001DF60,
 * fn_0001D1A0, fn_0001D5A0, fn_0001CF80, fn_0001CAE0, fn_0001CFE0, fn_0001D060), copia 0x14 bytes de o+0x433
 * a D_0044D4C4 y fija D_0044D510 = clamp(floor(pow(D_003B1EA8, max(D_0044D514 + D_0044D578 − 3, 0) ·
 * D_003B1EA4) · D_003A2CE8 − D_003A2CE8 + D_003B1A44), 0, 100) (x87 en 80 bits, MMX pcmpgtd/pand/pandn/por).
 * Convención: o en EAX. */
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0001BF70(uint32_t eax)
{
    uint32_t esi = eax, i;
    int32_t fi, v;
    float f, fl, frac;
    double x;
    fn_0001B4B0(0x0044D388u);
    fn_0001BCF0(esi);
    fn_0001C450(esi);
    fn_0001D5D0(esi);
    fn_0001DCC0(esi);
    fn_0001DF60(esi);
    for (i = 0; i < 0x14; i++) {
        U8(0x0044D4C4u, i) = U8(esi, 0x433 + i);
    }
    fn_0001D1A0(esi);
    fn_0001D5A0(esi);
    fn_0001CF80(esi);
    fn_0001CAE0(esi);
    fn_0001CFE0();
    fn_0001D060(esi);
    f = (float)(int32_t)(U32(0x0044D514u, 0) + U32(0x0044D578u, 0) - 3u);
    if (!(f > 0.0f)) f = 0.0f;                      /* maxss(f, 0) */
    x = pow(*(double *)&(const uint64_t){ ((uint64_t)U32(0x003B1EA8u, 4) << 32) | U32(0x003B1EA8u, 0) },
            (double)f * (double)F32(0x003B1EA4u, 0));
    x = x * (double)F32(0x003A2CE8u, 0);
    x = x - (double)F32(0x003A2CE8u, 0);
    x = x + (double)F32(0x003B1A44u, 0);
    fl = (float)x;
    fi = (int32_t)nearbyint((double)fl);             /* fist, redondeo al más cercano */
    frac = (float)((double)fl - (double)fi);
    v = fi;
    if (frac < 0.0f) v -= 1;                         /* add edx,0x7FFFFFFF / sbb eax,0: resta 1 si frac < 0 */
    v = x86_cvtt((float)v);
    if (v < 0) v = 0;                                /* MMX: max(v, 0) */
    if (v > 100) v = 100;                            /* MMX: min(v, 100) */
    U32(0x0044D510u, 0) = (uint32_t)v;
}


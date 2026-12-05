// @difftest args=eax:ptr,xmm0:f32 ret=void calls=fn_00100080:eax,esi|fn_00121F50:ecx,xmm2,fs0:pop mascara=fn_00100080.0:0 campos=a0+0x1169:idx4
/* 0x001208C0 — empuja el vehículo o hacia delante con f (0 si |f| no supera D_003845A8, fabs x87):
 * aplica el eje +0x20 de su chasis (+0x204) por f (vec4 en un local de la pila Xbox,
 * fn_00100080); para cada una de las +0x1169 ruedas (byte con signo, releído en cada vuelta) pone
 * +0x87C + 0xC0·i = +0xBC / (+0x870 + 0xC0·i); guarda en +0x149C la media (+0x1490 + +0x148C) ·
 * D_003B1A44, elige la marcha con fn_00121F50(+0x1448, +0xBC, +0x9F0) (en +0x14C8) y fija +0x14D0 =
 * +0x14A0 = D_003B1A80, +0x14D4 = D_003B1A4C y +0x14A4 = 0. Convención: o en EAX, f en XMM0. */
/* NOMBRE: (sin nombre) — relaunch are recovered (`FUN_001714F0` place + `FUN_001204C0` speed, || ribbon at relaunch speed 30 mph (`FUN_001204C0`). Ported in `src/burnout3_full.c:6935`. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003845A8, D_003B1A44, D_003B1A80, D_003B1A4C;

void fn_001208C0(uint32_t o, float f)
{
    XB_COV(424);
    XB_SIN_ENT("fn_001208C0"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), m, p, k;
    int32_t i;
    float w, s;
    union { float f; uint32_t u; } d;
    if (!(D_003845A8 < x87_fabs(f))) f = 0.0f;
    m = U32(o, 0x204);
    for (k = 0; k < 4; k++) F32(v, k * 4) = F32(m, 0x20 + k * 4) * f;
    fn_00100080(o, v);
    xb_local_fin(sp);
    w = F32(o, 0xBC);
    if (S8(o, 0x1169) > 0) {
        p = o + 0x87C;
        i = 0;
        do {
            F32(p, 0) = w / F32(p, -0xC);
            i++;
            p += 0xC0;
        } while (i < S8(o, 0x1169));
    }
    s = F32(o, 0x1490) + F32(o, 0x148C);
    d.u = U32(o, 0x9F0);
    s = s * D_003B1A44;
    w = F32(o, 0xBC);
    F32(o, 0x149C) = s;
    U32(o, 0x14C8) = (uint32_t)fn_00121F50(o + 0x1448, w, d.f);
    F32(o, 0x14D0) = D_003B1A80;
    F32(o, 0x14D4) = D_003B1A4C;
    F32(o, 0x14A0) = D_003B1A80;
    U32(o, 0x14A4) = 0;
}

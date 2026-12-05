// @difftest args=eax:ptr ret=void calls=fn_00100080:eax,esi:lee0.16 mascara=0:0
/* 0x00121800 — suelta el enganche entre o y su pareja (+0x2424): borra el byte +0x2428 y, si hay
 * pareja, cuando x = pareja+0xBC · D_003B1AF0 supera o+0xBC, aplica a o el impulso +0xC0 · x (vec4
 * en un local de la pila Xbox, fn_00100080); luego borra el enlace en los dos (+0x2424).
 * Convención: o en EAX; fn_00100080 recibe el vector en EAX y o en ESI. */
/* NOMBRE: (sin nombre) — The detachment handler `FUN_00121400` (speed transfer and unlinking) is wired, || `< −0.5 [0x003B16A4]` (>120°) -> detach `FUN_00121400` @0x00121311; */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AF0;

void fn_00121800(uint32_t o)
{
    XB_COV(428);
    XB_SIN_ENT("fn_00121800"); /* SINENT */
    uint32_t f = U32(o, 0x2424), sp, v, k;
    float x;
    U8(o, 0x2428) = 0;
    if (!f) return;
    x = F32(f, 0xBC) * D_003B1AF0;
    if (x > F32(o, 0xBC)) {
        sp = xb_pila_sp;
        v = xb_local(0x10);
        for (k = 0; k < 4; k++) U32(v, k * 4) = U32(o, 0xC0 + k * 4);
        for (k = 0; k < 4; k++) F32(v, k * 4) = F32(v, k * 4) * x;
        fn_00100080(o, v);
        xb_local_fin(sp);
    }
    U32(U32(o, 0x2424), 0x2424) = 0;
    U32(o, 0x2424) = 0;
}

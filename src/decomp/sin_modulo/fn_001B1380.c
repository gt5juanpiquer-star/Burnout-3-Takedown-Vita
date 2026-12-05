// @difftest args=esi:ptr,eax:ptr,ecx:ptr,s0:ptr ret=u32 calls=fn_00011640:eax mascara=0:0
/* 0x001B1380 — normal de un triángulo: n = (b − a) × (c − a) en SSE (la cuarta componente es
 * u.w·v.w − u.w·v.w), normalizada con fn_00011640 en un temporal de pila alineado a 16 y copiada
 * a out. Convención: out en ESI, a en EAX, b en ECX, c en la pila (cdecl). */
/* NOMBRE: (sin nombre) — (FUN_001b0fe0 + FUN_00011640). C1_V1: 49/49 units, 67,547 triangles, bounds */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B1380(uint32_t out, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(987);
    XB_SIN_ENT("fn_001B1380"); /* SINENT */
    float ux = F32(b, 0) - F32(a, 0), uy = F32(b, 4) - F32(a, 4), uz = F32(b, 8) - F32(a, 8), uw = F32(b, 0xC) - F32(a, 0xC);
    float vx = F32(c, 0) - F32(a, 0), vy = F32(c, 4) - F32(a, 4), vz = F32(c, 8) - F32(a, 8), vw = F32(c, 0xC) - F32(a, 0xC);
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    F32(t, 0) = uy * vz - uz * vy;
    F32(t, 4) = uz * vx - ux * vz;
    F32(t, 8) = ux * vy - uy * vx;
    F32(t, 0xC) = uw * vw - uw * vw;
    fn_00011640(t);
    U32(out, 0) = U32(t, 0);
    U32(out, 4) = U32(t, 4);
    U32(out, 8) = U32(t, 8);
    U32(out, 0xC) = U32(t, 0xC);
    xb_local_fin(sp);
    return out;
}


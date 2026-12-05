// @difftest args=eax:ptr ret=void calls=fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop globales=D_004A2254:ptr,D_003EC6B4:u32,D_003EC6B8:u32
/* 0x00148F50 — reinicia un objeto de sonido o: pone a 0 los bytes +0x5D..+0x60, los campos +0x30..+0x3C
 * y los floats +8..+0x20. Si D_003EC6B4 o D_003EC6B8 valen -1 los pone a 0. La primera vez
 * (D_004A218D == 0) da de alta en el gestor D_004A2254 (+0x10) catorce mensajes con fn_001AF1C0
 * (identificadores D_003EC6BC..D_003EC6F4, nombres 0x3AEF38..0x3AEDA0, datos D_003EC6AC y
 * banco D_003EC6B0) y marca D_004A218D = 1. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — reinicia un objeto de sonido o: pone a 0 los bytes +0x5D..+0x60, los campos +0x30..+0x3C * y los floats +8..+0x20. Si D_003EC6B4 o D_003EC6B8 valen -1 los pone a 0. La primera vez * (D_004A218D == 0) da de alta en el gestor D_004A2254 (+0x1 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cargar(uint32_t id, uint32_t nombre)
{
    uint32_t d = U32(0x003EC6AC, 0);
    uint32_t g = U32(0x004A2254, 0);
    uint32_t b = U32(0x003EC6B0, 0);
    fn_001AF1C0(g + 0x10, id, d, 0.0f, 0.0f, 0, nombre, b, 0);
}

void fn_00148F50(uint32_t o)
{
    XB_COV(578);
    XB_SIN_ENT("fn_00148F50"); /* SINENT */
    uint32_t c = U32(0x003EC6B4, 0);
    U8(o, 0x5D) = 0;
    U32(o, 0x34) = 0;
    U32(o, 0x30) = 0;
    U32(o, 0x38) = 0;
    U8(o, 0x5E) = 0;
    U8(o, 0x5F) = 0;
    U8(o, 0x60) = 0;
    U32(o, 0x3C) = 0;
    F32(o, 8) = 0.0f;
    F32(o, 0xC) = 0.0f;
    F32(o, 0x10) = 0.0f;
    F32(o, 0x14) = 0.0f;
    F32(o, 0x18) = 0.0f;
    F32(o, 0x1C) = 0.0f;
    F32(o, 0x20) = 0.0f;
    if (c == 0xFFFFFFFFu) U32(0x003EC6B4, 0) = 0;
    if (U32(0x003EC6B8, 0) == 0xFFFFFFFFu) U32(0x003EC6B8, 0) = 0;
    if (U8(0x004A218D, 0) != 0) return;
    cargar(0x003EC6BC, 0x003AEF38);
    cargar(0x003EC6C0, 0x003AEF24);
    cargar(0x003EC6C4, 0x003AEF04);
    cargar(0x003EC6CC, 0x003AEEE4);
    cargar(0x003EC6D0, 0x003AEEC8);
    cargar(0x003EC6D4, 0x003AEEAC);
    cargar(0x003EC6D8, 0x003AEE88);
    cargar(0x003EC6DC, 0x003AEE6C);
    cargar(0x003EC6E0, 0x003AEE54);
    cargar(0x003EC6E4, 0x003AEE24);
    cargar(0x003EC6E8, 0x003AEDF4);
    cargar(0x003EC6F0, 0x003AEDD4);
    cargar(0x003EC6F4, 0x003AEDB4);
    cargar(0x003EC6EC, 0x003AEDA0);
    U8(0x004A218D, 0) = 1;
}

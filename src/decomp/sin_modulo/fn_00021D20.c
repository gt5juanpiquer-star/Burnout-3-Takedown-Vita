// @difftest args=eax:ptr ret=void calls=fn_00018760:esi|fn_001D0190:s0:pop cases=500 min=100 finitos=1
/* 0x00021D20 — inicializa un objeto (EAX → ESI) con tres ventanas de un búfer de D_003C874C (cada una de
 * 0xEA00 bytes, a +0x1C, +0xEA1C y +0x1D41C), guarda D_003C885C/60/64 y D_004D2390, llama a fn_00018760
 * y a XAPI (fn_001D0190 sobre la cadena 0x3AB18C), y calcula el número de bloques (+0x6C), su tamaño (+0x74)
 * y el total (+8). Convención: objeto en EAX. */
/* NOMBRE: (sin nombre) — inicializa un objeto (EAX → ESI) con tres ventanas de un búfer de D_003C874C (cada una de * 0xEA00 bytes, a +0x1C, +0xEA1C y +0x1D41C), guarda D_003C885C/60/64 y D_004D2390, llama a fn_00018760 * y a XAPI (fn_001D0190 sobre la cadena 0x3AB1 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00021D20(uint32_t eax)
{
    XB_COV(134);
    XB_SIN_ENT("fn_00021D20"); /* SINENT */
    uint32_t esi = eax, a, b, c, d;

    U32(esi, 0xC) = U32(0x003C885Cu, 0);
    a = U32(0x003C874Cu, 0);
    U32(esi, 0x18) = 0;
    b = a + 0x1C;
    U32(esi, 0x10) = b;
    c = 0xEA00;
    U32(esi, 0x14) = c;
    U32(esi, 0x20) = U32(0x003C8860u, 0);
    U32(esi, 0x28) = c;
    U32(esi, 0x2C) = 1;
    U32(esi, 0x24) = a + 0xEA1C;
    U32(esi, 0x34) = U32(0x003C8864u, 0);
    U32(esi, 0x3C) = c;
    U32(esi, 0x40) = 2;
    U32(esi, 0x38) = a + 0x1D41C;
    U32(esi, 0x48) = U32(0x003C885Cu, 0);
    U32(esi, 0x4C) = b;
    U32(esi, 0x50) = c;
    U32(esi, 0x54) = 0;
    U32(0x004A203Cu, 0) = U32(0x003C885Cu, 0);
    fn_00018760(esi);
    U32(esi, 0x70) = U32(0x004D2390u, 0);
    d = fn_001D0190(0x003AB18Cu);
    a = (d + 0xE9FFu) / d;
    U32(esi, 0x74) = d;
    a = a + 2;
    U32(esi, 0x6C) = a;
    U32(esi, 8) = a * d;
}

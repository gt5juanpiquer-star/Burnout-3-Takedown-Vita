// @difftest args=esi:ptr ret=u8 campos=a0+0x1B4:ptr calls=fn_001C6AB0:eax|fn_00062FA0:s0:pop|fn_0004DF10:|fn_00061D20:eax zonas=16
/* 0x00063790 — reinicia la pantalla de resultados: vacía su lista de sprites (+0x1A0), coloca el
 * fondo (+0x1B4) en (0, 0) con escalas 1 y tamaño D_00557C30·D_003B2004·D_003B2000 por
 * D_00559688·D_003B1FFC·D_003B1FF8, carga textos (fn_00062FA0 sobre D_004643D8, fn_0004DF10),
 * pone +0x1E4 = 6 y +0x1F4 = 0x17, borra la tabla +0x1F8 (0x1800 bytes; +0x19F8 apunta a ella) y
 * reinicia D_00464038 (fn_00061D20). Devuelve 1. Convención: pantalla en ESI. */
/* NOMBRE: (sin nombre) — reinicia la pantalla de resultados: vacía su lista de sprites (+0x1A0), coloca el * fondo (+0x1B4) en (0, 0) con escalas 1 y tamaño D_00557C30·D_003B2004·D_003B2000 por * D_00559688·D_003B1FFC·D_003B1FF8, carga textos (fn_00062FA0 sobre D_0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00063790(uint32_t o)
{
    XB_COV(252);
    XB_SIN_ENT("fn_00063790"); /* SINENT */
    uint32_t p, t;
    int k;
    fn_001C6AB0(o + 0x1A0);
    p = U32(o, 0x1B4);
    F32(p, 0) = 0.0f;
    F32(p, 4) = 0.0f;
    for (k = 8; k < 0x20; k += 4) U32(p, k) = U32(0x003B1A4C, 0);
    F32(p, 8) = F32(0x00557C30, 0) * F32(0x003B2004, 0) * F32(0x003B2000, 0);
    F32(p, 0xC) = F32(0x00559688, 0) * F32(0x003B1FFC, 0) * F32(0x003B1FF8, 0);
    fn_00062FA0(0x004643D8);
    fn_0004DF10();
    U32(o, 0x1E4) = 6;
    U32(o, 0x1F4) = 0x17;
    t = o + 0x1F8;
    U32(t, 0x1800) = t;
    for (k = 0; k < 0x1800; k += 4) U32(t, k) = 0;
    fn_00061D20(0x00464038);
    return 1;
}

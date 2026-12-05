// @difftest args= ret=void calls=fn_0017AEF0:eax,edi globales=D_00735350:idx4,D_00732374:ptr*48 cases=3000 min=300
/* 0x0017AE60 — recorre los D_00735350 choques activos (registros de 0x30 en D_00732374: dos
 * participantes en +0 y +4, activo en el byte +8). Si los dos son de tipo 0, 1, 2 o 4 (primer byte),
 * a cada uno que sea de tipo 2 le apunta el otro (su +0xC) en su lista de golpes: fn_0017AEF0 sobre
 * el bloque +0x2480 de su dueño (+0x13F4 de su +0xC). Convención: sin argumentos. */
/* NOMBRE: (sin nombre) — recorre los D_00735350 choques activos (registros de 0x30 en D_00732374: dos * participantes en +0 y +4, activo en el byte +8). Si los dos son de tipo 0, 1, 2 o 4 (primer byte), * a cada uno que sea de tipo 2 le apunta el otro (su +0xC) en  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_00735350;

static int tipo_valido(uint8_t t) { return t == 2 || t == 0 || t == 1 || t == 4; }

void fn_0017AE60(void)
{
    XB_COV(742);
    XB_SIN_ENT("fn_0017AE60"); /* SINENT */
    int32_t n = D_00735350;
    uint32_t r, a, b, pa, pb;
    if (n <= 0) return;
    for (r = 0x00732374u; n; n--, r += 0x30) {
        if (!U8(r, 8)) continue;
        a = U32(r, 0);
        if (!tipo_valido(U8(a, 0))) continue;
        b = U32(r, 4);
        if (!tipo_valido(U8(b, 0))) continue;
        pa = U32(a, 0xC);
        pb = U32(b, 0xC);
        if (U8(a, 0) == 2) fn_0017AEF0(U32(pa, 0x13F4) + 0x2480, pb);
        if (U8(U32(r, 4), 0) == 2) fn_0017AEF0(U32(pb, 0x13F4) + 0x2480, pa);
    }
}

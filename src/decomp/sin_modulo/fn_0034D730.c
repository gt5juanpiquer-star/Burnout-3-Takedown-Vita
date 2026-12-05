// @difftest ret=u32 globales=D_0035FEE8:ptr calls=fn_0034CC00:s0:pop
/* 0x0034D730 — Obtiene el objeto en +0x1A04 del gestor global en 0x0035FEE8; si existe, comprueba
 * su cabecera (+0): si los 16 bits bajos son 0 y los bits 16..18 valen 5 (0x50000), y el campo en
 * +0x14 no es nulo, invoca fn_0034CC00; en cualquier caso incrementa la cabecera (+0) y devuelve el
 * puntero al objeto (o 0 si no había).
 * Convención: sin argumentos; devuelve en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034D730(void)
{
    uint32_t mgr = U32(0x0035FEE8, 0);
    uint32_t obj = U32(mgr, 0x1A04);
    if (obj) {
        uint32_t tag = U32(obj, 0);
        if ((tag & 0xFFFFu) == 0 && (tag & 0x70000u) == 0x50000u) {
            uint32_t val = U32(obj, 0x14);
            if (val) {
                fn_0034CC00(val);
            }
        }
        U32(obj, 0)++;
    }
    return obj;
}


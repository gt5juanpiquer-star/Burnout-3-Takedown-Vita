// @difftest args=s0:ptr ret=u32 campos=a0+0x14:ptr
/* 0x0034CC00 — incrementa el contador de referencias de un objeto (cabecera en +0). Si los 16 bits
 * bajos de la cabecera son 0, los bits 16..18 valen 5 (0x50000) y el campo +0x14 no es nulo, se
 * llama recursivamente a sí misma con ese campo (objeto anidado). Después incrementa la cabecera
 * y devuelve su nuevo valor & 0xFFFF.
 * Convención: objeto en la pila (ret 4); resultado en EAX.
 * Es recursiva: no lleva calls= porque el llamado es ella misma. */
#include "decomp/decomp.h"

uint32_t fn_0034CC00(uint32_t a_s0);
uint32_t fn_0034CC00_nat(uint32_t a_s0)
{
    uint32_t tag = U32(a_s0, 0);
    uint32_t n;
    if ((tag & 0xFFFFu) == 0 && (tag & 0x70000u) == 0x50000u) {
        uint32_t val = U32(a_s0, 0x14);
        if (val) {
            fn_0034CC00(val);
        }
    }
    n = U32(a_s0, 0) + 1;
    U32(a_s0, 0) = n;
    return n & 0xFFFFu;
}

// @difftest args=eax:ptr ret=u32 campos=a0+8:idx8,a0+0x38:idx5,a0+0x20:ptr zonas=16 cases=4000 min=300 calls=fn_00202670:s0,s1,s2
/* 0x002006F0 — resume el estado de una lista de elementos de un objeto (EAX): según su tipo (+8: 2..4 → 2, 5 → recorre la lista circular en
 * +0x20 consultando fn_00202670 de cada elemento, según el modo +0x38: 1 → 3/8, 2 → 3/6/7, 3 → 5/4, otro → 0; otros tipos → 0). Registro eax = objeto;
 * devuelve el código de estado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002006F0(uint32_t eax)
{
    uint32_t ecx = U32(eax, 8) - 2u;
    uint32_t esi, edi, ebx, ebp, r;

    if (ecx > 4u) return 0;
    if (ecx <= 2u) return 2;
    if (ecx == 4u) return 0;

    esi = U32(eax, 0x20);
    edi = eax + 0x20u;
    switch (U32(eax, 0x38)) {
    case 1:
        ebp = 3;
        if (esi == edi) return ebp;
        do {
            r = fn_00202670(esi - 0x2Cu, U32(esi, (uint32_t)-4), 0);
            if (r != 3) return 8;
            esi = U32(esi, 0);
        } while (esi != edi);
        return ebp;
    case 2:
        ebx = 1;
        ebp = 6;
        if (esi == edi) return 3;
        do {
            r = fn_00202670(esi - 0x2Cu, U32(esi, (uint32_t)-4), 0);
            if (r == 7) return 7;
            if (r != 3) ebx = 0;
            esi = U32(esi, 0);
        } while (esi != edi);
        if (ebx != 1) return ebp;
        return 3;
    case 3:
        ebp = 5;
        if (esi == edi) return ebp;
        do {
            r = fn_00202670(esi - 0x2Cu, U32(esi, (uint32_t)-4), 0);
            if (r != 5) return 4;
            esi = U32(esi, 0);
        } while (esi != edi);
        return ebp;
    default:
        return 0;
    }
}

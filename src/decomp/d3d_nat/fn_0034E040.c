// @difftest args=s0:u32,s1:ptr ret=u32 globales=D_0035FEE8:ptr calls=fn_0034CAF0:eax|fn_00351C80:s0,s1:pop:ptr cases=3000
/* 0x0034E040 — sustituye el objeto de la ranura p0 (tabla en base+0xF88) por p1 (base = [0x0035FEE8]).
 * Al anterior le baja 0x80000 en +0 (si (+0 & 0x78FFFF) == 0, llama a fn_0034CAF0 con el nuevo valor en EAX)
 * y le copia +0x2C de la base en +8. Si p1 == 0, añade al búfer de comandos una entrada de 2 palabras
 * y marca 0x4800 en 0x0035FEF0. Si no, suma 0x80000 a p1 y escribe las entradas de comandos.
 * Devuelve el último valor de EAX.
 * Convención: pila, p0 y p1 (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034E040_nat(uint32_t p0, uint32_t p1)
{
    uint32_t b = U32(0x0035FEE8, 0);
    uint32_t old = U32(b, 0xF88 + p0 * 4);
    uint32_t eax, esi, flags, edi, ecx, lim;

    if (old) {
        uint32_t t;
        U32(old, 8) = U32(b, 0x2C);
        t = U32(old, 0) + 0xFFF80000u;
        U32(old, 0) = t;
        if ((t & 0x78FFFFu) == 0) fn_0034CAF0(t);
    }
    U32(b, 0xF88 + p0 * 4) = p1;
    if (p1 == 0) {
        eax = U32(b, 0);
        if (!(eax < U32(b, 4))) {
            lim = U32(0x00360D9C, 0);
            eax = fn_00351C80(lim >> 1, lim);
        }
        U32(eax, 0) = (p0 << 6) + 0x41B0C;
        U32(eax, 4) = 0;
        U32(b, 0) = eax + 8;
        U32(b, p0 * 4 + 0xC) = 0x80000000u;
        eax = U32(0x0035FEF0, 0) | 0x4800;
        U32(0x0035FEF0, 0) = eax;
        return eax;
    }
    U32(p1, 0) = U32(p1, 0) + 0x80000;
    eax = U32(b, 0);
    if (!(eax < U32(b, 4))) {
        lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = (p0 + 0x206C) << 6;
    U32(eax, 4) = U32(p1, 4);
    U32(eax, 8) = U32(p1, 0xC);
    esi = eax + 0xC;
    ecx = U32(p1, 0x10);
    if (ecx) {
        uint32_t e = (ecx & 0xFFF) + 1;
        uint32_t c2 = ((ecx >> 12) & 0xFFF) + 1;
        uint32_t d = (U8(p1, 0x13) + 1);
        U32(esi, 0) = (p0 << 6) + 0x41B10;
        U32(esi, 4) = (d << 6) << 16;
        U32(esi, 8) = (p0 << 6) + 0x41B1C;
        U32(esi, 0xC) = (e << 16) | c2;
        esi += 0x10;
    }
    edi = U32(p1, 0xC);
    ecx = U32(b, p0 * 4 + 0xC);
    eax = edi & 0x20F4;
    if (ecx != eax) {
        if (eax & 0x2000) {
            edi &= 0xFF00;
            eax &= 0xFFFFDFFFu;
            if (edi >= 0x2A00 && edi <= 0x3100) eax |= 0x40000000u;
        }
        U32(b, p0 * 4 + 0xC) = eax;
        flags = U32(0x0035FEF0, 0) | 0x4000;
        U32(0x0035FEF0, 0) = flags;
        eax = old;
        if (eax == 0) {
            eax = U32(b, p0 * 4 + 0x774);
            U32(esi, 0) = (p0 << 6) + 0x41B0C;
            U32(esi, 4) = eax;
            eax = U32(0x0035FEF0, 0) | 0x800;
            esi += 8;
            U32(0x0035FEF0, 0) = eax;
        }
    }
    U32(b, 0) = esi;
    return eax;
}

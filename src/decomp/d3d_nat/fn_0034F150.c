// @difftest args=s0:idx4,s1:ptr,s2:u32 ret=void campos=a1+0:u32 globales=D_0035FEE8:ptr,D_0035D668:ptr,D_0035D674:ptr,D_0035D680:ptr,D_0035D68C:ptr calls=fn_0034CAF0:edi
/* 0x0034F150 — asigna el recurso p a la ranura i (12 bytes por ranura, tabla en 0x35D660: valor c en +0,
 * puntero en +8). Suma una referencia (0x80000) a [p] si no es nulo. Si la ranura ya tenía un recurso,
 * le escribe en +8 el valor [0x35FEE8]+0x2C, le resta la referencia y, si queda sin bits 0x78FFFF,
 * llama a fn_0034CAF0(recurso) (en EDI). Después guarda c y p en la ranura y activa en [0x35FEF0]
 * los bits 0x40 (c igual al anterior) o 0x70.
 * Convención: stdcall, 3 argumentos en la pila (ret 0xC): i, p, c. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034F150_nat(uint32_t i, uint32_t p, uint32_t c)
{
    uint32_t ecx, esi, eax, edi, old, fl;
    ecx = U32(0x0035FEE8, 0);
    if (p)
        U32(p, 0) = U32(p, 0) + 0x80000;
    esi = i * 12;
    eax = U32(esi + 0x0035D668, 0);
    if (eax) {
        U32(eax, 8) = U32(ecx, 0x2C);
        edi = U32(esi + 0x0035D668, 0);
        ecx = U32(edi, 0) + 0xFFF80000u;
        U32(edi, 0) = ecx;
        if ((ecx & 0x78FFFFu) == 0)
            fn_0034CAF0(edi);
    }
    old = U32(esi + 0x0035D660, 0);
    fl = U32(0x0035FEF0, 0);
    U32(esi + 0x0035D660, 0) = c;
    U32(esi + 0x0035D668, 0) = p;
    if (c == old)
        fl |= 0x40;
    else
        fl |= 0x70;
    U32(0x0035FEF0, 0) = fl;
}

// @difftest args=esi:ptr ret=u32 globales=D_00360D9C:idx4,D_003600F4:u32 campos=a0+0:ptr,a0+4:ptr,a0+8:u32,a0+0x1A04:ptr,a0+0x1A10:u32,a0+0x1A14:ptr,a0+0x1A18:ptr calls=fn_00351C80:s0,s1:pop:ptr min=20
/* 0x00351150 — rota la lista de superficies de render D3D del contexto ESI: toma la entrada [esi+0x1A10+n·4] (n = [esi+0x1A10]), desplaza los campos +4/+8 de cada entrada anterior hacia la siguiente y deja en la primera los de la última; luego escribe en el buffer de órdenes el bloque de selección de render target (0x40110, 0x40100, 0x4012C, 0x40130 opcional, 0x40210) con los modos de [0x3600F4], marca 0x100 en [ctx+8] si las superficies [ctx+0x1A04] y [ctx+0x1A14] difieren, y avanza el cursor. Devuelve el cursor. Registro oculto: ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00351150(uint32_t esi)
{
    uint32_t edx = U32(esi, 0x1A10);
    uint32_t ecx = U32(esi + edx * 4, 0x1A10);
    uint32_t sv = U32(ecx, 8), ebx = U32(ecx, 4), eax, edi, md, lim;
    edx--;
    edi = esi + edx * 4 + 0x1A10;
    do {
        eax = U32(edi, 0);
        U32(ecx, 4) = U32(eax, 4);
        U32(ecx, 8) = U32(eax, 8);
        edx--;
        edi -= 4;
        ecx = eax;
    } while (edx != 0);
    U32(eax, 4) = ebx;
    U32(eax, 8) = sv;
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    ecx = U32(U32(esi, 0x1A18), 4);
    U32(eax, 0) = 0x00040110;
    U32(eax, 4) = 0;
    md = U32(0x003600F4, 0);
    if (md == 0)
        md = 1;
    if (md & 1)
        ecx |= 1;
    if (md & 2)
        ecx |= 2;
    if (md & 4)
        ecx |= 3;
    if (md & 0x80000000u)
        ecx |= 8;
    ecx <<= 5;
    U32(eax, 8) = 0x00040100;
    U32(eax, 0xC) = ecx | 1;
    U32(eax, 0x10) = 0x0004012C;
    U32(eax, 0x14) = 0;
    U32(eax, 0x18) = 0x00040100;
    U32(eax, 0x1C) = 0;
    eax += 0x20;
    if (U32(esi, 0x1A04) == U32(esi, 0x1A14) || U32(0x003600F4, 0) == 0x80000000u) {
        U32(eax, 0) = 0x00040130;
        U32(eax, 4) = 0;
        eax += 8;
    } else {
        U32(esi, 8) |= 0x100;
    }
    U32(eax, 0) = 0x00040210;
    U32(eax, 4) = U32(U32(esi, 0x1A14), 4);
    eax += 8;
    U32(esi, 0) = eax;
    return eax;
}

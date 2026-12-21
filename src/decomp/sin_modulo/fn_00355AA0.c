// @difftest args=eax:ptr,edx:ptr ret=u32 campos=a1+0x784:idx2
/* 0x00355AA0 — inicializa 3 subobjetos consecutivos de 0x1C bytes en dst: a cada uno le asigna
 * su vtable (0x00181B68, 0x00181BA8, 0x00181BE8) y le copia 6 dwords (24 bytes) desde la tabla
 * 0x0035D890 (con un desplazamiento de 0x80 si src+0x784 != 0, y avanzando 0x80 en cada paso).
 * Convención: dst en EAX, src en EDX; devuelve en EAX el puntero avanzado (dst + 0x54): son órdenes NV2A (cabecera
 * 0x181B68 = matriz de relieve de la etapa 1, 6 valores) y SetPixelShader (34EB30) sigue escribiendo detrás. */
#include "decomp/decomp.h"

uint32_t fn_00355AA0(uint32_t dst, uint32_t src)
{
    uint32_t esi = 0x0035D890 + ((U32(src, 0x784) != 0) ? 0x80 : 0);
    uint32_t ecx = 0x00181B68;
    do {
        U32(dst, 0) = ecx;
        U32(dst, 4) = U32(esi, 0);
        U32(dst, 8) = U32(esi, 4);
        U32(dst, 0xC) = U32(esi, 8);
        U32(dst, 0x10) = U32(esi, 0xC);
        U32(dst, 0x14) = U32(esi, 0x10);
        U32(dst, 0x18) = U32(esi, 0x14);
        ecx += 0x40;
        dst += 0x1C;
        esi += 0x80;
    } while (ecx <= 0x00181BE8);
    return dst;
}

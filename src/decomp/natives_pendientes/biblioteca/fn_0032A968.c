// @difftest args=ecx:ptr ret=u32 campos=a0+0x10:idxp8,a0+0xC:ptr,a0+0x14:ptr,a0+0:idx12,a0+0x82C:idx4,a0+0x830:idx4 zonas=16 cases=3000 min=100 calls=fn_00329EED:ecx,s0:pop|fn_00329F6A:ecx,s0:pop
/* 0x0032A968 — reinicia el búfer de un flujo (this = ECX): pone a cero n<<9 bytes de +0xC (n = [+0x10]), copia 5 parámetros u16 de la fila
 * [+0] de la tabla 0x773490 (filas de 10 bytes) a [+0x14]+0..0x10, pone [+0x14]+0x14 = 1 y recorre dos listas ([+0x14]+4 y [+0x14]+0 entradas)
 * llamando a fn_00329EED / fn_00329F6A(i) y marcando con 0x2A el byte de la posición actual ([+0x82C]<<9 + [+0x830]). Devuelve [+0x14]. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032A968(uint32_t ecx)
{
    uint32_t esi = ecx, n, i, edi, row, eax, cnt;

    n = U32(esi, 0x10) << 9;
    for (i = 0; i < n; i++) U8(U32(esi, 0x0C), i) = 0;
    row = U32(esi, 0) * 5u;
    U32(U32(esi, 0x14), 0x00) = U16(0x00773490, row * 2u);
    U32(U32(esi, 0x14), 0x04) = U16(0x00773492, row * 2u);
    U32(U32(esi, 0x14), 0x08) = U16(0x00773494, row * 2u);
    U32(U32(esi, 0x14), 0x0C) = U16(0x00773496, row * 2u);
    U32(U32(esi, 0x14), 0x10) = U16(0x00773498, row * 2u);
    U32(U32(esi, 0x14), 0x14) = 1;

    edi = 0;
    while (edi < U32(U32(esi, 0x14), 4)) {
        fn_00329EED(esi, edi);
        eax = (U32(esi, 0x82C) << 9) + U32(esi, 0x830);
        edi++;
        U8(eax + U32(esi, 0x0C), 0) = 0x2A;
    }
    edi = 0;
    while (edi < U32(U32(esi, 0x14), 0)) {
        fn_00329F6A(esi, edi);
        eax = (U32(esi, 0x82C) << 9) + U32(esi, 0x830);
        edi++;
        U8(eax + U32(esi, 0x0C), 0) = 0x2A;
    }
    (void)cnt;
    return U32(esi, 0x14);
}

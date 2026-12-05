// @difftest args=eax:idx15,ecx:ptr ret=u32 globales=D_0035FEE8:ptr calls=fn_00356A7A:eax,s0,s1,s2,s3,s4,s5,s6:pop|fn_00356C65:ebx,s0,s1:pop
/* 0x0034E480 — gestiona una entrada (24 bytes) en la tabla del gestor [0x0035FEE8] (+0x1AC0 + eax*24):
 * si ecx es nulo o ecx[1] es 0, libera el recurso asociado con fn_00356C65 pasando el token previo
 * de la entrada (+0x14) y limpia los 6 dwords a 0. En caso contrario, copia los campos de ecx a la
 * entrada (poniendo a 0 los campos +0x10 y +0x14 si ecx[0] >= 0) y registra el recurso llamando a
 * fn_00356A7A. Devuelve el resultado de la llamada.
 * Convención: eax = índice de entrada, ecx = puntero a estructura de parámetros. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034E480(uint32_t eax_0, uint32_t ecx_1)
{
    uint32_t g = U32(0x0035FEE8, 0);

    if (!ecx_1 || U32(ecx_1, 4) == 0) {
        uint32_t base = g + eax_0 * 24;
        uint32_t old_token = U32(base, 0x1AD4);
        uint32_t ret_val = fn_00356C65(eax_0, g + 0x1C28, old_token);
        uint32_t entry = base + 0x1AC0;

        U32(entry, 0) = 0;
        U32(entry, 4) = 0;
        U32(entry, 8) = 0;
        U32(entry, 0xC) = 0;
        U32(entry, 0x10) = 0;
        U32(entry, 0x14) = 0;
        return ret_val;
    }

    uint32_t edx = U32(ecx_1, 4);
    uint32_t esi = U32(ecx_1, 0);
    uint32_t edi_8 = U32(ecx_1, 8);
    uint32_t edi_c = U32(ecx_1, 0xC);
    uint32_t edi_10 = U32(ecx_1, 0x10);
    uint32_t ecx_14 = U32(ecx_1, 0x14);

    if ((int32_t)esi >= 0) {
        ecx_14 = 0;
        edi_10 = 0;
    }

    uint32_t entry = g + eax_0 * 24 + 0x1AC0;
    U32(entry, 0) = esi;
    U32(entry, 4) = edx;
    U32(entry, 8) = edi_8;
    U32(entry, 0xC) = edi_c;
    U32(entry, 0x10) = edi_10;
    U32(entry, 0x14) = ecx_14;

    return fn_00356A7A(eax_0, g + 0x1C28, edx & 0x0FFFFFFFu, edi_8, edi_c, esi, edi_10, ecx_14);
}

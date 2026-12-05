// @difftest args=ecx:ptr,s0:u32 ret=u32 campos=a0+0x14:ptr,a0+0:idx20
/* 0x00329EED — calcula y almacena parámetros de tiempo/frame a partir del índice de entrada y una tabla
 * de configuración (+0x773494); si el índice supera la cuenta en +0x14 (+4), falla.
 * Convención: thiscall (ECX), índice en pila (ret 4), retorno en EAX (1 éxito, 0 fallo). */
#include "decomp/decomp.h"

uint32_t fn_00329EED(uint32_t o, uint32_t idx)
{
    uint32_t info = U32(o, 0x14);
    if (idx >= U32(info, 4)) {
        return 0;
    }

    uint32_t tbl_idx = U32(o, 0) * 10;
    uint32_t s = U16(0x00773498, tbl_idx);
    uint32_t a = U16(0x00773494, tbl_idx);
    uint32_t edi = s + a;
    uint32_t esi = (edi + 6) * idx + 0x18;

    uint32_t q1 = esi / 500;
    uint32_t r1 = esi % 500;

    edi = edi + esi + 5;
    U32(o, 0x82C) = q1;
    U32(o, 0x830) = r1;

    uint32_t q2 = edi / 500;
    uint32_t r2 = edi % 500;

    edi = edi - esi + 1;
    U32(o, 0x828) = edi;
    U32(o, 0x834) = q2;
    U32(o, 0x824) = idx;
    U32(o, 0x838) = r2;

    return 1;
}

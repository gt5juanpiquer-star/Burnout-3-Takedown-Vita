// @difftest args= ret=u8 calls=fn_001D73E4:s0,s1,s2,s3,s4:pop:esc2.4|fn_001D0340:: mascara=fn_001D73E4.1:0,fn_001D73E4.2:0
/* 0x001D04B2 — flags de audio de la EEPROM: consulta el ajuste 9 (fn_001D73E4, stdcall, 5 args en la
 * pila, el llamado limpia); si falla (eax < 0) pone el valor a 0. Según el paquete de AV
 * (fn_001D0340): si es 3 fuerza el valor a 1; si es 6 borra la palabra alta ([ebp-2]). Devuelve el
 * resultado (truncado a byte por la firma de sus llamadores). Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001D04B2(void)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t a, v;

    if ((int32_t)fn_001D73E4(9, l, l + 4, 4, 0) < 0)
        U32(l, 4) = 0;
    a = fn_001D0340();
    if (a == 3)
        U32(l, 4) = 1;
    else if (a == 6)
        U16(l, 6) = 0;
    v = U32(l, 4);
    xb_local_fin(sp);
    return (uint8_t)v;
}

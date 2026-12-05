// @difftest args= ret=u8 calls=fn_001D73E4:s0,s1,s2,s3,s4:pop:esc2.4|fn_001D0340::|fn_001CFCAA:: mascara=fn_001D73E4.1:0,fn_001D73E4.2:0
/* 0x001CFCD3 — flags de vídeo de la EEPROM: consulta el ajuste 8 (fn_001D73E4, stdcall, 5 args en la
 * pila, el llamado limpia); si falla (eax < 0) pone el valor a 0, si no toma la palabra alta desplazada 16 y
 * filtrada con 0x5F. Si el paquete AV (fn_001D0340) no es 1 o fn_001CFCAA devuelve 3, enmascara con
 * 0xFFFFFFF1. Devuelve el resultado truncado a byte. Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001CFCD3(void)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t v;

    if ((int32_t)fn_001D73E4(8, l, l + 4, 4, 0) < 0)
        U32(l, 4) = 0;
    else
        U32(l, 4) = (U32(l, 4) >> 16) & 0x5Fu;

    if (fn_001D0340() != 1 || fn_001CFCAA() == 3)
        U32(l, 4) &= 0xFFFFFFF1u;

    v = U32(l, 4);
    xb_local_fin(sp);
    return (uint8_t)v;
}

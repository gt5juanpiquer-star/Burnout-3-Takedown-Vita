// @difftest args=s0:ptr,s1:idx8,s2:idx8 ret=void mascara=fn_001D73EA.6:0 calls=fn_001D73EA:s0,s1,s2,s3,s4,s5,s6:pop:esc6.12
/* 0x0032A0D5 — procesa una secuencia de sectores de 512 bytes (de sec_ini a sec_fin, ambos
 * inclusive) dentro de un buffer: para cada sector invoca fn_001D73EA y copia los 12 bytes
 * resultantes del local de pila al final del bloque (+0x1F4..+0x1FF). Si sec_ini > sec_fin
 * no hace nada. Convención: stdcall (3 argumentos en la pila, limpia 12 bytes con ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0032A0D5(uint32_t buf, uint32_t sec_ini, uint32_t sec_fin)
{
    if (sec_ini > sec_fin) return;
    uint32_t sp = xb_pila_sp, l = xb_local(0x14);
    uint32_t count = (sec_fin - sec_ini) + 1;
    uint32_t ebx = buf + (sec_ini << 9);
    do {
        fn_001D73EA(U32(0x0036BB6C, 0), 0x10, ebx, 0x1F4, 0, 0, l);
        U32(ebx, 0x1F4) = U32(l, 0);
        U32(ebx, 0x1F8) = U32(l, 4);
        U32(ebx, 0x1FC) = U32(l, 8);
        ebx += 0x200;
    } while (--count != 0);
    xb_local_fin(sp);
}

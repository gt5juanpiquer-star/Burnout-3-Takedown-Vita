// @difftest args=s0:ptr,s1:idx,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:u32,s8:u32,s9:u32,s10:u32,s11:u32 ret=u32 calls=fn_001FBE70:s0,s1,s2,s3:lee3.36 mascara=fn_001FBE70.3:0 cases=2000
/* 0x001FBED0 — RwaObjHandleSetParamReal(o, i, x, ...) (variádica): si o != 0, fn_001FBE70(o, i, x, &los argumentos siguientes).
 * Variádica también en C (las elevadas pasan 12 huecos de pila y las nativas 4); los 9 últimos se copian a una zona local de la pila del juego (el manejador lee
 * a lo sumo un vector). Devuelve en EAX lo que devuelve 1FBE70 (o / 0) como el x86 (la elevada devolvía un float 0 y los llamadores
 * leían basura en EAX). 29-nov: ~140 llamadas/fot. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include <stdarg.h>

uint32_t fn_001FBE70(uint32_t o, uint32_t i, uint32_t no_usado, uint32_t v);

uint32_t fn_001FBED0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, ...)
{
    XB_COV(5143);
    uint32_t r = 0;
    if (a0) {
        uint32_t sp0 = xb_pila_sp, v = xb_local(36);
        va_list ap; int k;
        U32(v, 0) = a3;
        va_start(ap, a3); for (k = 1; k < 9; k++) U32(v, 4u * (uint32_t)k) = va_arg(ap, uint32_t); va_end(ap);   /* las nativas pasan solo 4: el resto se lee y no se usa */
        r = fn_001FBE70(a0, a1, a2, v);
        xb_local_fin(sp0);
    }
    return r;
}

// @difftest ret=u64
/* 0x00356E60 — rdtsc: devuelve el contador de ciclos (EDX:EAX). Usa xb_rdtsc() (el contador del puerto). Sin argumentos. */
#include "decomp/decomp.h"

extern uint64_t xb_rdtsc(void);

uint64_t fn_00356E60(void)
{
    return xb_rdtsc();
}

// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_0032CF4B:s0,s1
/* 0x0032CF89 — salto directo (thunk) a fn_0032CF4B en biblioteca: reenvía sus dos argumentos de pila y devuelve su resultado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032CF89(uint32_t s0, uint32_t s1)
{
    return fn_0032CF4B(s0, s1);
}

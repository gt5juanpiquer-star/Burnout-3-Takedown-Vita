// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=f32 calls=fn_001F6410:s0,s1,s2,s3,s4,s5:f32
/* 0x001F93E0 — envoltorio de biblioteca: llama a fn_001F6410 con la cadena de formato fija
 * 0x0041BAA0 y los cinco argumentos de la pila reordenados (s0, s2, s1, s3, s4), y devuelve su
 * resultado. Convención: cinco argumentos en la pila (cdecl, el llamante limpia), resultado en XMM0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

float fn_001F93E0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4)
{
    return fn_001F6410(0x0041BAA0u, s0_0, s2_2, s1_1, s3_3, s4_4);
}

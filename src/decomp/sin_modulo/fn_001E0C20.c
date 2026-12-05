// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001E0C20 — inicializa una ranura en la tabla global 0x00759660 con desplazamiento a1;
 * guarda a1 en 0x0041AFC4 y llama a fn_001E1390. Si falla (devuelve 0), retorna 0.
 * Si tiene éxito, establece los campos de la ranura (+0x00 recurso, +0x04 0x20000,
 * +0x08 0x001E02D0, +0x0C..+0x14 tres floats de 0x0036C668), incrementa 0x0041AFC8
 * y devuelve a0. Convención: cdecl (s0, s1 en la pila), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E0C20(uint32_t a0, uint32_t a1)
{
    U32(0x0041AFC4, 0) = a1;
    uint32_t r = fn_001E1390(0x40, U32(0x003C0F18, 0), 0x10, U32(0x003C0F1C, 0), 0x0041AFCC, 0x4000D);
    uint32_t base = U32(0x0041AFC4, 0) + 0x00759660;
    U32(base, 0) = r;
    if (!r) {
        return 0;
    }
    U32(base, 4) = 0x20000;
    U32(base, 8) = 0x001E02D0;
    float f = F32(0x0036C668, 0);
    F32(base, 0xC) = f;
    F32(base, 0x10) = f;
    F32(base, 0x14) = f;
    U32(0x0041AFC8, 0)++;
    return a0;
}

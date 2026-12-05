// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_000147A0:s0,s1,s2,edi:pop|fn_000837F0:ebx
/* 0x00069860 — despachador de eventos: con a = 3 inicializa variables globales
 * (pone a 0 0x0055B9F8, 0x0055B9FC, 0x0055B980 y 0x0055B97C, y a 1 0x0055BA00)
 * y llama a fn_000837F0(0x0055B040); con a = 5 y c = 1 ó 3 cambia la máquina
 * 0x00567530 al estado (0x65859B62, 0x94413FC1) con x = 0 (fn_000147A0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069860(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        U32(0x0055B9F8, 0) = 0;
        U32(0x0055B9FC, 0) = 0;
        U32(0x0055B980, 0) = 0;
        U32(0x0055B97C, 0) = 0;
        U32(0x0055BA00, 0) = 1;
        fn_000837F0(0x0055B040);
    } else if (a == 5) {
        if (c == 1 || c == 3) {
            fn_000147A0(0x00567530, 0x65859B62u, 0x94413FC1u, 0);
        }
    }
}

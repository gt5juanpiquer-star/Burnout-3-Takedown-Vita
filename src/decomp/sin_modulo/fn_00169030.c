// @difftest args=s0:idx8,s1:ptr,s2:idx20,s3:ptr ret=void calls=fn_00167380:eax|fn_000147A0:s0,s1,s2,edi:pop|fn_001672C0:ebx
/* 0x00169030 — despachador de eventos sobre un objeto b: con a = 3 copia 16 bytes de d a b + 0x50
 * y actualiza la curva (fn_001672C0); con a = 4 restablece b + 0x50 (fn_00167380) y, como en a = 5,
 * si el tipo de evento c = 0xE transiciona la máquina de estados b a (0x828A38A1, 0xBA38E6DC) con
 * parámetro d (fn_000147A0). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00169030(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    switch (a) {
    case 3:
        U32(b + 0x50, 0) = U32(d, 0);
        U32(b + 0x50, 4) = U32(d, 4);
        U32(b + 0x50, 8) = U32(d, 8);
        U32(b + 0x50, 0xC) = U32(d, 0xC);
        fn_001672C0(b + 0x50);
        break;
    case 4:
        fn_00167380(b + 0x50);
        /* fallthrough */
    case 5:
        if (c == 0xE) {
            fn_000147A0(b, 0x828A38A1u, 0xBA38E6DCu, d);
        }
        break;
    }
}

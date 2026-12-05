// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx30,s3:u32 ret=void calls=fn_000147A0:s0,s1,s2,edi:pop cases=4000 min=300
/* 0x001685E0 — manejador de eventos: si a = 3 actualiza el par de estado en +0x18 y
 * +0x1c con (0x828A38A1, 0xBA38E6DC) si c es nulo, o con los campos (+8, +0xC) de c;
 * si a = 5 según c (15, 17, 20) asigna pares de estado fijos o con c = 23 transiciona
 * la máquina b a ese estado mediante fn_000147A0 con x = 0.
 * Convención: thiscall en ECX, 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001685E0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        if (!c) {
            U32(o, 0x18) = 0x828A38A1u;
            U32(o, 0x1c) = 0xBA38E6DCu;
        } else {
            U32(o, 0x18) = U32(c, 8);
            U32(o, 0x1c) = U32(c, 0xC);
        }
    } else if (a == 5) {
        switch (c) {
        case 15:
            U32(o, 0x18) = 0xF8C737FFu;
            U32(o, 0x1c) = 0xBA38E6DCu;
            break;
        case 17:
            U32(o, 0x18) = 0xA6D42A7Fu;
            U32(o, 0x1c) = 0xBA38E6DCu;
            break;
        case 20:
            U32(o, 0x18) = 0x9CC11F7Fu;
            U32(o, 0x1c) = 0xBA38E82Bu;
            break;
        case 23:
            fn_000147A0(b, U32(o, 0x18), U32(o, 0x1c), 0);
            break;
        default:
            break;
        }
    }
}

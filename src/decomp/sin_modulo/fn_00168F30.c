// @difftest args=s0:idx8,s1:ptr,s2:idx32,s3:u32 ret=void campos=a1+0xC34:u32 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00168020:esi,s0:pop
/* 0x00168F30 — despachador de eventos: con a = 3 marca +0xB80 a 1, copia +0xC34 a +0xB70
 * y activa el canal 8 de audio en b (fn_00168020); con a = 5 transiciona la máquina de
 * estados b según c (14, 15, 17, 20 o 22) mediante fn_000147A0 (con x = d para c = 22,
 * y x = 0 para el resto). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00168F30(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        uint32_t v = U32(b, 0xC34);
        U32(b, 0xB80) = 1;
        U32(b, 0xB70) = v;
        fn_00168020(b, 8);
    } else if (a == 5) {
        switch (c) {
        case 14:
            fn_000147A0(b, 0x828A38A1u, 0xBA38E6DCu, 0);
            break;
        case 15:
            fn_000147A0(b, 0xF8C737FFu, 0xBA38E6DCu, 0);
            break;
        case 17:
            fn_000147A0(b, 0xA6D42A7Fu, 0xBA38E6DCu, 0);
            break;
        case 20:
            fn_000147A0(b, 0x9CC11F7Fu, 0xBA38E82Bu, 0);
            break;
        case 22:
            fn_000147A0(b, 0x96099FBFu, 0xBA38E63Au, d);
            break;
        default:
            break;
        }
    }
}

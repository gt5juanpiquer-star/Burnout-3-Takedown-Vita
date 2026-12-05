// @difftest args=s0:idx8,s1:ptr,s2:idx32,s3:u32 ret=void globales=D_004D5770:u32,D_0047A4F0:u8 campos=a1+0x4B:idx2,a1+0xC30:idx4 calls=fn_001642B0:eax,ecx|fn_00165C80:eax,s0:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_00168020:esi,s0:pop|fn_001671F0:ecx|fn_00165800:eax,s0:pop|fn_0015B9D0:eax,ecx,edx|fn_00165410:edi zonas=16
/* 0x00168290 — despachador de eventos del gestor en b (s1): con a == 2 limpia +0xC20/+0xC24 y detiene
 * canales (fn_001671F0, fn_00165410); con a == 3 inicializa campos de b y llama a fn_001642B0 sobre la
 * entrada +0xC30 de 0x00737AC0; con a == 4 actualiza b + 0x18 (fn_00165C80) si +0x4B != 0; con a == 5
 * despacha según c (6..0x19) cambiando estados (fn_000147A0) o canales de audio.
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00168290(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    switch (a) {
    case 2:
        U32(b, 0xC20) = 0;
        U32(b, 0xC24) = 0;
        fn_001671F0(b + 0x18u);
        fn_00165410(0x00737AC0u + U32(b, 0xC30) * 0x1050u);
        break;
    case 3:
        U32(b, 0x38) = 0;
        U32(b, 0x44) = 0;
        U8(b, 0x48) = 0;
        U8(b, 0x49) = 0;
        F32(b, 0x30) = 0.0f;
        F32(b, 0x34) = 0.0f;
        U8(b, 0x4B) = 1;
        fn_001642B0(d, 0x00737AC0u + U32(b, 0xC30) * 0x1050u);
        break;
    case 4:
        if (U8(b, 0x4B) != 0) {
            fn_00165C80(b + 0x18u, U32(0x004D5770, 0));
        }
        break;
    case 5:
        switch (c) {
        case 6:
            fn_0015B9D0(b + 0x500u, 0, 1);
            break;
        case 12:
            if (U8(0x0047A4F0, 0) != 0) {
                fn_00168020(b, 0x0Du);
                fn_001671F0(b + 0x18u);
            }
            break;
        case 14:
            fn_000147A0(b, 0x828A38A1u, 0xBA38E6DCu, 0);
            break;
        case 15:
            fn_000147A0(b, 0xF8C737FFu, 0xBA38E6DCu, d);
            break;
        case 17:
            fn_000147A0(b, 0xA6D42A7Fu, 0xBA38E6DCu, 0);
            break;
        case 18:
            fn_000147A0(b, 0x878337FFu, 0xBA38E7C8u, 0);
            break;
        case 20:
            fn_000147A0(b, 0x9CC11F7Fu, 0xBA38E82Bu, 0);
            break;
        case 22:
            fn_000147A0(b, 0x96099FBFu, 0xBA38E63Au, d);
            break;
        case 25:
            fn_00165800(b + 0x18u, 1);
            break;
        default:
            break;
        }
        break;
    default:
        break;
    }
}

// @difftest args=ecx:ptr,s0:idx8,s1:ptr,s2:idx30,s3:u32 ret=void finitos=1 campos=a2+0xC34:idx8 calls=fn_001690A0:ecx,eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00169190 — despachador de eventos / temporizador:
 * - Con a = 3: llama a fn_001690A0(self, b), pone el contador +0x18 a 0 y fija el límite +0x1C
 *   desde D_003B1A58.
 * - Con a = 4: suma D_004D5770 al contador +0x18; si supera el límite +0x1C, llama a
 *   fn_001690A0(self, b) y resetea +0x18 a 0.
 * - Con a = 5: según c (14..22), cambia de estado la máquina b (fn_000147A0) con pares de IDs fijos
 *   y parámetro x (0, d, o leído de la tabla D_0064B73C según b+0xC34).
 * Convención: thiscall (ECX = self), 4 argumentos en la pila (a, b, c, d; ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00169190(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    switch (a) {
    case 3:
        AJ_fn_001690A0(self, b);
        F32(self, 0x18) = 0.0f;
        F32(self, 0x1C) = F32(0x003B1A58, 0);
        break;
    case 4: {
        float t = F32(self, 0x18) + F32(0x004D5770, 0);
        F32(self, 0x18) = t;
        if (t > F32(self, 0x1C)) {
            AJ_fn_001690A0(self, b);
            F32(self, 0x18) = 0.0f;
        }
        break;
    }
    case 5:
        switch (c) {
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
            fn_000147A0(b, 0x878337FFu, 0xBA38E7C8u, d);
            break;
        case 21:
            fn_000147A0(b, 0x73BF9888u, 0xBA38E5FBu, U32(0x0064B73C + U32(b, 0xC34) * 0x30, 0));
            break;
        case 22:
            fn_000147A0(b, 0x96099FBFu, 0xBA38E63Au, d);
            break;
        default:
            break;
        }
        break;
    default:
        break;
    }
}

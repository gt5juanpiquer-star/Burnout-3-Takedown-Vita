// @difftest args=ecx:ptr,s0:idx8,s1:vobj,s2:idx30,s3:u32 ret=void virtuales=t2 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00168020:esi,s0:pop cases=4000 min=300
/* 0x001684B0 — despachador de eventos de audio/fsm: con a = 3 actualiza los identificadores
 * de estado en +0x18 y +0x1c desde c + 8 y c + 0xc y reinicia el canal activo (fn_00168020(b, 0)).
 * Con a = 5 despacha según el subevento c: 7 → método virtual 3 de b con (0xd, 0); 13 → cambia la
 * máquina b al estado (+0x18, +0x1c) con x = 0 (fn_000147A0); 15 → fija el estado (0xF8C737FF,
 * 0xBA38E6DC); 17 → fija el estado (0xA6D42A7F, 0xBA38E6DC); 24 → pone b + 0xf9 a 1 y b + 0xc8 a 0.0f.
 * Convención: objeto en ECX, argumentos a, b, c, d en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

void fn_001684B0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        U32(o, 0x18) = U32(c, 8);
        U32(o, 0x1C) = U32(c, 0xC);
        fn_00168020(b, 0);
    } else if (a == 5) {
        switch (c) {
        case 7:
            XFNV(m2, U32(U32(b, 0), 0xC))(b, 0xD, 0);
            break;
        case 13:
            fn_000147A0(b, U32(o, 0x18), U32(o, 0x1C), 0);
            break;
        case 15:
            U32(o, 0x18) = 0xF8C737FFu;
            U32(o, 0x1C) = 0xBA38E6DCu;
            break;
        case 17:
            U32(o, 0x18) = 0xA6D42A7Fu;
            U32(o, 0x1C) = 0xBA38E6DCu;
            break;
        case 24:
            U8(b, 0xF9) = 1;
            F32(b, 0xC8) = 0.0f;
            break;
        default:
            break;
        }
    }
}

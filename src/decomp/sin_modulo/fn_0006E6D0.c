// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:ptr,s3:u32 ret=void campos=a0+0x88:idx8 calls=fn_0006E2D0:ecx,eax|fn_0006E3C0:s0,eax:pop|fn_0006E430:eax|fn_0006E550:ecx,eax|fn_0006E580:eax|fn_0006E5F0:eax|fn_0006E620:ecx,eax|fn_0006E690:eax|fn_000A56E0:s0,s1,s2,s3:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_00096490:ebx|fn_000B32C0:esi
/* 0x0006E6D0 — despachador de eventos de una máquina de estados: con a = 0 limpia flags (+0x80,
 * +0x81, +0x82 y 0x00560004); con a = 3 comprueba el mensaje c (si coincide con el estado
 * 0xD9756028, 0x94413E52 pasa al estado 2 con fn_000A56E0 o al 1 con fn_000B32C0 según 0x00567E50;
 * si no, si 0x0057C0CE pasa la máquina 0x00567530 a (0xF8512871, 0x94414018) con fn_000147A0;
 * o si 0x00572D30 == 0x17 y 0x0057C018 pasa a 0 con fn_00096490; en otro caso a 1 con fn_000B32C0);
 * con a = 5 delega en el manejador del estado actual (+0x88, tabla 0..7).
 * Convención: objeto en ECX, a, b, c, d en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006E6D0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    (void)b;
    (void)d;
    if (a == 0) {
        U8(o, 0x82) = 0;
        U8(o, 0x80) = 0;
        U8(o, 0x81) = 0;
        U8(0x00560004, 0) = 0;
        return;
    }
    if (a == 3) {
        if (U32(c, 8) == 0xD9756028u && U32(c, 0xC) == 0x94413E52u) {
            if (U8(0x00567E50, 0)) {
                U32(o, 0x88) = 2;
                fn_000A56E0(0x0056038C, 0x00567D84, 0x00567DA4, 0);
                return;
            }
            U32(o, 0x88) = 1;
            fn_000B32C0(0x0055FF9C);
            return;
        }
        if (U8(0x0057C0CE, 0)) {
            fn_000147A0(0x00567530, 0xF8512871u, 0x94414018u, 0);
            return;
        }
        if (U32(0x00572D30, 0) == 0x17 && U8(0x0057C018, 0)) {
            U32(o, 0x88) = 0;
            fn_00096490(0x0055FF90);
            return;
        }
        U32(o, 0x88) = 1;
        fn_000B32C0(0x0055FF9C);
        return;
    }
    if (a == 5) {
        switch (U32(o, 0x88)) {
        case 0: AJ_fn_0006E2D0(o, c); return;
        case 1: AJ_fn_0006E3C0(o, c); return;
        case 2: fn_0006E430(c); return;
        case 3: AJ_fn_0006E550(o, c); return;
        case 4: AJ_fn_0006E620(o, c); return;
        case 5: fn_0006E690(c); return;
        case 6: fn_0006E580(c); return;
        case 7: fn_0006E5F0(c); return;
        default: return;
        }
    }
}

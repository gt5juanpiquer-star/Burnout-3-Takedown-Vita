// @difftest args=s0:u32,s1:ptr,s2:u32,esi:u32,edi:u32 ret=void globales=D_004D5730:ptr virtuales=t0 vtabla=40:t0 calls=fn_0010E0F0:eax,ecx,ebx,s0,s1:pop cases=5000 min=300
/* 0x0010E070 — llama a fn_0010E0F0 con el valor c o, si la pantalla activa (D_004D5730+0x1B8) dice
 * que sí con su método 0x28 o es una de D_004D50B4/D_004D5164/D_004D53BC, con el byte con signo
 * +0x19BC de la tabla del jugador (p+0x13F4). Convención: a, p y c en la pila (ret 0xC), ESI y EDI
 * se pasan tal cual (EAX y segundo de pila). */
/* NOMBRE: (sin nombre) — by frame with no slack. **14/14.** Nothing is patched except `FUN_0010DCA0`, || `FUN_0010DCA0` — including every near-miss (distant wall never touched, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m_b)(uint32_t self);

void fn_0010E070(uint32_t a, uint32_t p, uint32_t c, uint32_t esi, uint32_t edi)
{
    XB_COV(378);
    XB_SIN_ENT("fn_0010E070"); /* SINENT */
    uint32_t s = U32(U32(0x004D5730, 0), 0x1B8);
    uint8_t r = (uint8_t)XFNV(m_b, U32(U32(s, 0), 0xA0))(s);
    if (!r) {
        s = U32(0x004D5730, 0);
        if (!s || ((s = U32(s, 0x1B8)) != 0x004D50B4 && s != 0x004D5164 && s != 0x004D53BC)) {
            fn_0010E0F0(esi, c, p, a, edi);
            return;
        }
    }
    fn_0010E0F0(esi, (uint32_t)(int32_t)S8(U32(p, 0x13F4), 0x19BC), p, a, edi);
}

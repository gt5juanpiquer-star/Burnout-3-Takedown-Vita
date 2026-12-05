// @difftest args=esi:ptr ret=void virtuales=s1,t0 vtabla=1:t0,5:s1,6:t0 calls=fn_002F5B00:s0,s1,s2,s3:pop|fn_00155C40:ecx campos=a0+0x90:vobj,a0+0x9C:vobj,a0+0xC0:idx4 minv=100
/* 0x00155F40 — detiene el sonido del efecto s: método 5 (COM, this en la pila) de su voz (+0x90) y
 * 0x002F5B00(voz, 0, 0, 3); con recurso pendiente (+0x94) pasa al estado 5; si no, en el estado 2
 * marca el bit 0 de +0xC4, en el 1 marca el bit 6 y llama al método 6 del recurso +0x9C y, en otro,
 * suelta el recurso (método 1, si lo hay; +0x9C = 0, +0x98 = −1) y pasa al estado 6. Al final quita
 * los bits 1, 2 y 5 de +0xC4 y sigue en fn_00155C40 (salto final). Convención: s en ESI; métodos
 * del recurso thiscall. */
/* NOMBRE: (sin nombre) — detiene el sonido del efecto s: método 5 (COM, this en la pila) de su voz (+0x90) y * 0x002F5B00(voz, 0, 0, 3); con recurso pendiente (+0x94) pasa al estado 5; si no, en el estado 2 * marca el bit 0 de +0xC4, en el 1 marca el bit 6 y llama  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*com1)(uint32_t self);
typedef void (*m0)(uint32_t self);

void fn_00155F40(uint32_t s)
{
    XB_COV(670);
    XB_SIN_ENT("fn_00155F40"); /* SINENT */
    uint32_t v = U32(s, 0x90), e, c;
    XFNV(com1, U32(U32(v, 0), 0x14))(v);
    fn_002F5B00(U32(s, 0x90), 0, 0, 3);
    if (U32(s, 0x94)) {
        U32(s, 0xC0) = 5;
    } else {
        e = U32(s, 0xC0);
        if (e == 2) {
            U32(s, 0xC4) |= 1;
        } else {
            c = U32(s, 0x9C);
            if (e == 1) {
                U32(s, 0xC4) |= 0x40;
                XFNV(m0, U32(U32(c, 0), 0x18))(c);
            } else {
                if (c) {
                    XFNV(m0, U32(U32(c, 0), 4))(c);
                    U32(s, 0x9C) = 0;
                    U32(s, 0x98) = 0xFFFFFFFFu;
                }
                U32(s, 0xC0) = 6;
            }
        }
    }
    U32(s, 0xC4) &= 0xFFFFFFC9u;
    fn_00155C40(s);
}

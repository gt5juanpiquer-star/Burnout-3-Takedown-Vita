// @difftest args=edi:ptr,esi:ptr,s0:u32 ret=void calls=fn_001B6000|fn_000174C0
/* 0x00017470 — comprueba el estado del disco (fn_001B6000 → D_0045BD7C): si no es 5 (correcto) pone
 * en *a y *b los textos de error D_003AA8A8/D_003AA7F8 y borra el estado; después actualiza el
 * aviso (fn_000174C0). Convención: a en EDI, b en ESI; un argumento de pila sin usar (ret 4). */
/* NOMBRE: (sin nombre) — comprueba el estado del disco (fn_001B6000 → D_0045BD7C): si no es 5 (correcto) pone * en *a y *b los textos de error D_003AA8A8/D_003AA7F8 y borra el estado; después actualiza el * aviso (fn_000174C0). Convención: a en EDI, b en ESI; un ar */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0045BD7C;
extern const uint8_t D_003AA8A8[], D_003AA7F8[];

void fn_00017470(uint32_t a, uint32_t b, uint32_t no_usado)
{
    XB_COV(69);
    XB_SIN_ENT("fn_00017470"); /* SINENT */
    uint32_t r = fn_001B6000();
    (void)no_usado;
    D_0045BD7C = r;
    if (r != 5) {
        U32(a, 0) = XA(D_003AA8A8);
        D_0045BD7C = 0;
        U32(b, 0) = XA(D_003AA7F8);
    }
    fn_000174C0();
}

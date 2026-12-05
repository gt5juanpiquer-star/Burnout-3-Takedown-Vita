// @difftest args=esi:ptr,eax:u32 ret=void calls=fn_0033A611:s0:pop:u8|fn_0033A620:s0:pop|fn_003396D9:s0,s1,s2:pop|fn_0033972A:s0,s1,s2:pop|fn_00339C64::|fn_003396FA:s0,s1,s2:pop:lee2.4 mascara=fn_0033972A.1:0,fn_003396FA.2:0 cases=500 min=100 finitos=1
/* 0x001B6800 — abre el socket UDP de la partida en red (objeto en ESI, puerto en EAX): guarda el puerto en
 * +0xC8, arma una dirección (familia 2, puerto fn_0033A611(eax), dirección fn_0033A620(0)), crea el socket
 * (fn_003396D9(2, 2, 0x11) → +0xD0), lo enlaza (fn_0033972A, 16 bytes; si falla llama a fn_00339C64) y lo pone en modo
 * no bloqueante (fn_003396FA con 0x8004667E y 1). Convención: objeto en ESI, puerto en EAX. */
/* NOMBRE: (sin nombre) — abre el socket UDP de la partida en red (objeto en ESI, puerto en EAX): guarda el puerto en * +0xC8, arma una dirección (familia 2, puerto fn_0033A611(eax), dirección fn_0033A620(0)), crea el socket * (fn_003396D9(2, 2, 0x11) → +0xD0), lo e */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001B6800(uint32_t esi, uint32_t eax)
{
    XB_COV(1026);
    XB_SIN_ENT("fn_001B6800"); /* SINENT */
    uint32_t sp = xb_pila_sp, a = xb_local(0x20), one = xb_local(4), s;

    U32(a, 0) = 0;
    U32(a, 4) = 0;
    U32(a, 8) = 0;
    U32(a, 0xC) = 0;
    U32(esi, 0xC8) = eax;
    U16(a, 0) = 2;
    U16(a, 2) = (uint16_t)fn_0033A611(eax);
    U32(a, 4) = fn_0033A620(0);
    s = fn_003396D9(2, 2, 0x11);
    U32(esi, 0xD0) = s;
    if ((int32_t)fn_0033972A(s, a, 0x10) < 0)
        fn_00339C64();
    U32(one, 0) = 1;
    fn_003396FA(U32(esi, 0xD0), 0x8004667Eu, one);
    xb_local_fin(sp);
}

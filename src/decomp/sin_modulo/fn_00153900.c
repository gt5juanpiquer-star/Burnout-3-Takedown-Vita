// @difftest args=edx:ptr,eax:ptr,s0:u32,s1:u32 ret=u8 calls=fn_00153650:ebx|fn_00153B00:eax,edi|fn_00153410:eax|fn_00156060:ecx,eax,s0,s1:pop:u8 campos=a1+0x54C:idx6
/* 0x00153900 — abre en el perfil o la partida del registro r (0x58 bytes, copiado a +0x4E4) con el
 * dispositivo n y el modo m (+0x548). Con n == −1 la cierra (fn_00153650), marca +0x566 y devuelve 0.
 * Si no, borra +0x566; si el registro es nuevo (+0x54) la crea con fn_00153B00(n, o) y devuelve 1;
 * si no, apunta n en +0x554, avisa si el estado +0x54C era 4 (pasa a 5, fn_00153410) y lanza la
 * carga en el efecto de +8 (fn_00156060(o + 8, o + 0x4E4, n, m)), cuyo AL devuelve.
 * Convención: r en EDX, o en EAX, n y m en la pila (ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — abre en el perfil o la partida del registro r (0x58 bytes, copiado a +0x4E4) con el * dispositivo n y el modo m (+0x548). Con n == −1 la cierra (fn_00153650), marca +0x566 y devuelve 0. * Si no, borra +0x566; si el registro es nuevo (+0x54) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00153900(uint32_t r, uint32_t o, uint32_t n, uint32_t m)
{
    XB_COV(635);
    XB_SIN_ENT("fn_00153900"); /* SINENT */
    uint32_t k;
    for (k = 0; k < 0x16; k++) U32(o, 0x4E4 + k * 4) = U32(r, k * 4);
    U32(o, 0x548) = m;
    if (n == 0xFFFFFFFFu) {
        fn_00153650(o);
        U8(o, 0x566) = 1;
        return 0;
    }
    U8(o, 0x566) = 0;
    if (U8(r, 0x54)) {
        fn_00153B00(n, o);
        return 1;
    }
    k = U32(o, 0x54C);
    U32(o, 0x554) = n;
    if (k == 4) {
        U32(o, 0x54C) = 5;
        fn_00153410(o);
    }
    return fn_00156060(o + 8, o + 0x4E4, n, m);
}

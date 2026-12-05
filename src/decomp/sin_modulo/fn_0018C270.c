// @difftest args=eax:ptr,ecx:u32,edx:u32,s0:u8 ret=void
/* 0x0018C270 — guarda obj->[0x580] = value, obj->[0x58B] = flag y traduce 'kind' (0..4) a un
 * código en obj->[0x57C] (0->1, 1->4, 2->3, 3->2, 4->5; resto 0).
 * Convención original: obj en EAX, kind en ECX, value en EDX, flag en la pila (ret 4).
 * Prueba: tests/difftest/fn_0018C270.py */
/* NOMBRE: (sin nombre) — guarda obj->[0x580] = value, obj->[0x58B] = flag y traduce 'kind' (0..4) a un * código en obj->[0x57C] (0->1, 1->4, 2->3, 3->2, 4->5; resto 0). * Convención original: obj en EAX, kind en ECX, value en EDX, flag en la pila (ret 4). * Prueba: */
#include "decomp/decomp.h"

void fn_0018C270(uint32_t obj, uint32_t kind, uint32_t value, uint8_t flag)
{
    XB_COV(815);
    XB_SIN_ENT("fn_0018C270"); /* SINENT */
    static const int32_t code[5] = {1, 4, 3, 2, 5};
    U32(obj, 0x580) = value;
    U8(obj, 0x58B) = flag;
    S32(obj, 0x57C) = kind <= 4 ? code[kind] : 0;
}

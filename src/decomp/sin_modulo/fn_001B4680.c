/* 0x001B4680 — si self->[4] tiene un objeto, llama a su método virtual 0 con
 * (obj, 3, self->[8], a, b).
 * Convención original: __thiscall (self en ECX), a y b en la pila (ret 8); el método
 * virtual también es __thiscall (obj en ECX, 4 argumentos en la pila).
 * Prueba: tests/difftest/fn_001B4680.py */
/* NOMBRE: (sin nombre) — si self->[4] tiene un objeto, llama a su método virtual 0 con * (obj, 3, self->[8], a, b). * Convención original: __thiscall (self en ECX), a y b en la pila (ret 8); el método * virtual también es __thiscall (obj en ECX, 4 argumentos en la  */
#include "decomp/decomp.h"

typedef void (*VMethod0)(uint32_t self, int32_t cmd, uint32_t p, uint32_t a, uint32_t b);

void fn_001B4680(uint32_t self, uint32_t a, uint32_t b)
{
    XB_COV(1010);
    XB_SIN_ENT("fn_001B4680"); /* SINENT */
    uint32_t obj = U32(self, 4);
    if (obj) {
        VMethod0 m = XFNV(VMethod0, U32(U32(obj, 0), 0));
        m(obj, 3, U32(self, 8), a, b);
    }
}

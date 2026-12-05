// @difftest ret=u32 calls=fn_001FCCC0:|fn_001FCCE0:
/* 0x001FC180 — actualiza el acumulador de tiempo global: obtiene el contador actual (fn_001FCCC0)
 * y la frecuencia (fn_001FCCE0), calcula el incremento en milisegundos mediante la x87 respecto al
 * tick previo (0x0041BC44), lo suma al tiempo acumulado (0x0041BC40) y actualiza el último tick.
 * Devuelve el incremento en ms. Convención: sin argumentos, resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

uint32_t fn_001FC180(void)
{
    uint32_t esi = fn_001FCCC0();
    uint32_t eax = fn_001FCCE0();
    uint32_t edx = U32(0x0041BC44, 0);
    uint32_t ecx = esi - edx;
    if (esi < edx) {
        ecx--;
    }

    x87_t a = x87_ild((int32_t)ecx);
    if ((int32_t)ecx < 0) {
        a = x87_add(a, x87_ld(F32(0x003B1A68, 0)));
    }

    x87_t b = x87_ild((int32_t)eax);
    if ((int32_t)eax < 0) {
        b = x87_add(b, x87_ld(F32(0x003B1A68, 0)));
    }

    x87_t c = x87_div(a, b);
    x87_t d = x87_mul(c, x87_ld(F32(0x003B1A8C, 0)));
    uint32_t delta = x87_ftol(d);

    uint32_t total = U32(0x0041BC40, 0) + delta;
    U32(0x0041BC44, 0) = esi;
    U32(0x0041BC40, 0) = total;

    return delta;
}

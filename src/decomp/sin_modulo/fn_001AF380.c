// @difftest args=eax:ptr,s0:u32 ret=u32 campos=a0+0xe520:idx,a0+0xe524:ptr zonas=16
/* 0x001AF380 — búsqueda binaria de una clave en una tabla de elementos de 8 bytes (+0xe524 base,
 * +0xe520 cantidad); devuelve el puntero al elemento si la clave en (+4) coincide, o 0 si no se
 * encuentra. Convención: objeto en EAX, clave en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_001AF380(uint32_t obj, uint32_t key)
{
    int32_t high = S32(obj, 0xe520);
    int32_t low = -1;
    uint32_t base;

    if ((int32_t)((uint32_t)high + 1) <= 1) {
        return 0;
    }

    base = U32(obj, 0xe524);
    do {
        int32_t mid = (int32_t)((uint32_t)high + (uint32_t)low) / 2;
        uint32_t elem = base + (uint32_t)mid * 8;
        uint32_t val = U32(elem, 4);

        if (val == key) {
            return elem;
        }
        if ((int32_t)val > (int32_t)key) {
            high = mid;
        } else {
            low = mid;
        }
    } while ((int32_t)((uint32_t)high - (uint32_t)low) > 1);

    return 0;
}

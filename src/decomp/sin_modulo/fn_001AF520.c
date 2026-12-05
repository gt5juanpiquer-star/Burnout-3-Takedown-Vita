// @difftest args=ecx:ptr,s0:ptr ret=u8 calls=fn_001AF5F0:ecx,edx campos=a0+0xE528:idx16,a0+0xE52C:ptr,a1+0x8:idx1 cases=3000
/* 0x001AF520 — busca una cadena por su CRC (fn_001AF5F0) en la tabla ordenada en +0xE52C de
 * longitud +0xE528 mediante búsqueda binaria (elementos de 8 bytes: +0 valor, +4 clave CRC);
 * devuelve el valor != 0 si coincide, o 1 si no se encuentra o la tabla está vacía.
 * Convención: thiscall (objeto en ECX, str en la pila, ret 4); devuelve AL (uint8_t). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001AF520(uint32_t obj, uint32_t str)
{
    uint32_t s = str;
    while (U8(s, 0)) s++;
    int32_t target = (int32_t)fn_001AF5F0(str, (int32_t)(s - str));
    int32_t count = S32(obj, 0xE528);
    if (count <= 0) return 1;

    int32_t hi = count;
    int32_t lo = -1;
    uint32_t table = U32(obj, 0xE52C);

    do {
        int32_t mid = (hi + lo) / 2;
        uint32_t entry = table + (uint32_t)mid * 8;
        int32_t key = S32(entry, 4);
        if (key == target) {
            return U32(entry, 0) != 0;
        }
        if (key > target) {
            hi = mid;
        } else {
            lo = mid;
        }
    } while (hi - lo > 1);

    return 1;
}

// @difftest args=s0:ptr,s1:ptr,s2:u32 ret=s32 calls=fn_00249330:s0,s1,s2|fn_002492F2:s0 globales=D_0041D868:idx2
/* 0x00244F61 — compara hasta count caracteres de dos cadenas sin distinguir mayúsculas (_strnicmp):
 * si count es 0 devuelve 0; si D_0041D868 es 0 delega en fn_00249330; si no, convierte cada carácter
 * con fn_002492F2 y compara hasta hallar diferencia, fin de cadena o agotar count.
 * Convención: cdecl (s1 en [esp+4], s2 en [esp+8], count en [esp+12]). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_00244F61(uint32_t s1, uint32_t s2, uint32_t count)
{
    if (count == 0) return 0;
    if (U32(0x0041D868, 0) == 0) return fn_00249330(s1, s2, count);
    uint32_t c1, c2;
    do {
        c1 = fn_002492F2(U8(s1, 0));
        s1++;
        c2 = fn_002492F2(U8(s2, 0));
        s2++;
        if (--count == 0) break;
        if (c1 == 0) break;
    } while (c1 == c2);
    return (int32_t)(c1 - c2);
}

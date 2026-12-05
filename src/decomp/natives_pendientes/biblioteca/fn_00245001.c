// @difftest args=s0:ptr,s1:ptr ret=s32 globales=D_0041D868:idx2 calls=fn_002493A0:s0,s1|fn_002492F2:s0
/* 0x00245001 — comparación de cadenas sin distinguir mayúsculas (_stricmp de CRT): si no hay
 * locale activo (D_0041D868 == 0) delega en la versión ASCII (fn_002493A0); si lo hay, convierte
 * byte a byte con fn_002492F2 (tolower) hasta hallar el fin de 'a' o una diferencia, y devuelve
 * la resta. Convención: cdecl (a y b en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_00245001(uint32_t a, uint32_t b)
{
    uint32_t ca, cb;
    if (U32(0x0041D868, 0) == 0)
        return fn_002493A0(a, b);
    do {
        ca = fn_002492F2(U8(a, 0));
        cb = fn_002492F2(U8(b, 0));
        a++;
        b++;
    } while (ca != 0 && ca == cb);
    return (int32_t)(ca - cb);
}

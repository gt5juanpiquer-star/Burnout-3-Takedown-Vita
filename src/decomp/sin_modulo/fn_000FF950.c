// @difftest args=ecx:ptr,eax:ptr ret=f32 ignorar=a1+0xC:4 calls=fn_0002C1D0:eax:f32
/* 0x000FF950 — eje de giro de una matriz de rotación (columna del mayor término de la diagonal):
 * según cuál de m00, m11, m22 sea mayor, el eje es ((mii + 1)·D_003B1A48 en su componente y las
 * sumas de los pares simétricos en las otras); lo escribe en out (la w queda con lo que haya en la
 * pila) y lo normaliza (fn_0002C1D0), devolviendo su longitud. Convención: matriz en ECX, out en
 * EAX (alineado a 16); resultado en XMM0. */
/* NOMBRE: (sin nombre) — eje de giro de una matriz de rotación (columna del mayor término de la diagonal): * según cuál de m00, m11, m22 sea mayor, el eje es ((mii + 1)·D_003B1A48 en su componente y las * sumas de los pares simétricos en las otras); lo escribe en o */
#include "decomp/decomp.h"
#include "decomp/protos.h"

float fn_000FF950(uint32_t m, uint32_t out)
{
    XB_COV(303);
    XB_SIN_ENT("fn_000FF950"); /* SINENT */
    float x, y, z;
    if (F32(m, 0) > F32(m, 0x14) && F32(m, 0) > F32(m, 0x28)) {
        x = (F32(m, 0) + F32(0x003B1A4C, 0)) * F32(0x003B1A48, 0);
        y = F32(m, 0x10) + F32(m, 4);
        z = F32(m, 0x20) + F32(m, 8);
    } else if (!(F32(m, 0) > F32(m, 0x14)) && F32(m, 0x14) > F32(m, 0x28)) {
        y = (F32(m, 0x14) + F32(0x003B1A4C, 0)) * F32(0x003B1A48, 0);
        z = F32(m, 0x24) + F32(m, 0x18);
        x = F32(m, 0x10) + F32(m, 4);
    } else {
        z = (F32(m, 0x28) + F32(0x003B1A4C, 0)) * F32(0x003B1A48, 0);
        x = F32(m, 0x20) + F32(m, 8);
        y = F32(m, 0x24) + F32(m, 0x18);
    }
    F32(out, 0) = x;
    F32(out, 4) = y;
    F32(out, 8) = z;
    return fn_0002C1D0(out);
}

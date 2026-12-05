// @difftest args=s0:ptr ret=u32 calls=fn_001F6920:s0,s1:vobj|fn_001DF270::vobj globales=D_0041B7C4:vfn,D_003C150C:u32 campos=a0+0x44:idx4
/* 0x001F7030 — procesa un bloque de datos del flujo según el modo en +0x44 si la comprobación
 * en [0x0041B7C4] devuelve 1: en modo 1 acota la longitud (+0x28) con +0x34 y llama a la función
 * en +0xC de la interfaz de fn_001DF270; en modo 3 obtiene el contexto con fn_001F6920, acota la
 * longitud con el mínimo entre +0x34 y D_003C150C, y llama al método +0x28 de su objeto +0xC.
 * En ambos casos (o si el modo es otro), avanza los desplazamientos +0x24 y +0x40 sumando la
 * cantidad procesada y descuenta esta de +0x28. Devuelve el propio objeto.
 * Convención: objeto en la pila (s0), cdecl, devuelve EAX (puntero). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F7030(uint32_t obj)
{
    uint32_t ebx = U32(obj, 0x28);
    uint32_t edi = 0;

    if (XFN(uint32_t (*)(uint32_t, uint32_t), U32(0x0041B7C4, 0))(U32(obj, 4), 0) != 1) {
        return obj;
    }

    if (U32(obj, 0x44) == 1) {
        uint32_t t;
        edi = U32(obj, 0x34);
        if (ebx < edi) {
            edi = ebx;
        }
        t = fn_001DF270();
        XFN(void (*)(uint32_t, uint32_t, uint32_t, uint32_t), U32(t, 0xC))(
            U32(obj, 0x1C), edi, 1, U32(obj, 4));
    } else if (U32(obj, 0x44) == 3) {
        uint32_t a = fn_001F6920(U32(obj, 0), 0);
        uint32_t lim = U32(obj, 0x34);
        if (U32(0x003C150C, 0) < lim) {
            lim = U32(0x003C150C, 0);
        }
        if (ebx > lim) {
            ebx = lim;
        }
        edi = XFN(uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t), U32(U32(a, 0xC), 0x28))(
            U32(obj, 4), U32(obj, 0x1C), U32(obj, 0x40), ebx);
    }

    U32(obj, 0x24) += edi;
    U32(obj, 0x40) += edi;
    U32(obj, 0x28) -= edi;
    return obj;
}

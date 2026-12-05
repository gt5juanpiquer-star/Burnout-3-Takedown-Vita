// @difftest ret=u32 globales=D_0076BBE0:ptr calls=fn_002444AD:s0,s1:ptr
/* 0x0024545D — inicializa una tabla de punteros y marcas de estado: asegura que D_0076BCF8
 * sea al menos 0x14 (o 0x200 si era 0), asigna memoria con fn_002444AD(n, 4) guardando
 * el puntero en D_0076BCF4 (si falla, reintenta con tamaño 0x14; si vuelve a fallar
 * devuelve 0x1A); rellena 20 punteros en el búfer asignado con direcciones consecutivas
 * desde 0x003C64F0 (paso 0x20) y marca con 0xFFFFFFFF tres entradas en 0x003C6500..0x003C6540
 * si el campo correspondiente en D_0076BBE0 es 0 o -1. Devuelve 0.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024545D(void)
{
    uint32_t eax = U32(0x0076BCF8, 0);
    uint32_t edx;
    uint32_t ecx;

    if (eax == 0) {
        eax = 0x200;
        U32(0x0076BCF8, 0) = eax;
    } else if ((int32_t)eax < 0x14) {
        eax = 0x14;
        U32(0x0076BCF8, 0) = eax;
    }

    eax = fn_002444AD(eax, 4);
    U32(0x0076BCF4, 0) = eax;
    if (!eax) {
        U32(0x0076BCF8, 0) = 0x14;
        eax = fn_002444AD(0x14, 4);
        U32(0x0076BCF4, 0) = eax;
        if (!eax) {
            return 0x1A;
        }
    }

    edx = 0;
    for (ecx = 0x003C64F0; ecx < 0x003C6770; ecx += 0x20) {
        U32(U32(0x0076BCF4, 0), edx) = ecx;
        edx += 4;
    }

    ecx = 0;
    for (edx = 0x003C6500; edx < 0x003C6560; edx += 0x20) {
        uint32_t esi = U32(0x0076BBE0, ((int32_t)ecx >> 5) * 4);
        uint32_t val = U32(esi, (ecx & 0x1Fu) * 40);
        if (val == 0xFFFFFFFFu || val == 0) {
            U32(edx, 0) |= 0xFFFFFFFFu;
        }
        ecx++;
    }

    return 0;
}

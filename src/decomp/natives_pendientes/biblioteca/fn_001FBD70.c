// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5
/* 0x001FBD70 — inicializa la cabecera de una lista doblemente enlazada en 0x0041BBE0 apuntando
 * a sí misma (+0 y +4 a 0x0041BBE0), llama a fn_001FEFB0 con parámetros de configuración y,
 * si devuelve distinto de cero, activa la bandera en 0x0041BC0C a 1.
 * Convención: cdecl/sin argumentos, devuelve 1 en éxito o 0 en fallo. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FBD70(void)
{
    U32(0x0041BBE0, 0) = 0x0041BBE0;
    U32(0x0041BBE4, 0) = 0x0041BBE0;
    if (fn_001FEFB0(0x18, 0x40, 8, 0, 0x0041BBE8, 0x0004080C)) {
        U32(0x0041BC0C, 0) = 1;
        return 1;
    }
    return 0;
}

// @difftest args=s0:idx64 ret=void calls=fn_001FF150:s0,s1:ptr
/* 0x001FF260 — reserva e inicializa a cero un bloque de memoria global (D_0041C980) de tamaño
 * 'tam' (guardado en D_0041C984) mediante fn_001FF150 (con etiqueta 0x30809) si aún no estaba
 * reservado. Convención: cdecl, argumento en la pila (esp+4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001FF260(uint32_t tam)
{
    if (U32(0x0041C980, 0) == 0) {
        uint32_t p, n, i;
        U32(0x0041C984, 0) = tam;
        p = fn_001FF150(tam, 0x30809);
        n = U32(0x0041C984, 0);
        U32(0x0041C980, 0) = p;
        for (i = n >> 2; i != 0; i--) {
            U32(p, 0) = 0;
            p += 4;
        }
        for (i = n & 3; i != 0; i--) {
            U8(p, 0) = 0;
            p += 1;
        }
    }
}

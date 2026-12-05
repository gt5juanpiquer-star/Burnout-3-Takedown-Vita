// @difftest args=s0:u32,s1:u32,s2:ptr ret=u32 globales=D_004209A0:ptr,D_004209A4:idx4 calls=fn_001FBED0:s0,s1,s2,s3
/* 0x0024D990 — Libera o procesa los elementos del array global actual (D_004209A0,
 * longitud D_004209A4) llamando a fn_001FBED0(elem, 8, 1, 0) y actualiza el par
 * contador/array con los campos de a2 (+0: contador, +4: puntero), o los pone a 0
 * si a2 es nulo. Devuelve a0.
 * Convención: cdecl, argumentos en la pila (a0 en esp+4, a1 en esp+8, a2 en esp+12; ret). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024D990(uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (U32(0x004209A0, 0) != 0) {
        uint32_t i;
        for (i = 0; i < U32(0x004209A4, 0); i++) {
            fn_001FBED0(U32(U32(0x004209A0, 0), i * 4), 8, 1, 0);
        }
    }
    if (a2 != 0) {
        U32(0x004209A4, 0) = U32(a2, 0);
        U32(0x004209A0, 0) = U32(a2, 4);
    } else {
        U32(0x004209A0, 0) = 0;
        U32(0x004209A4, 0) = 0;
    }
    return a0;
}

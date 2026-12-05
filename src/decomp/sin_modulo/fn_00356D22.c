// @difftest args=edi:ptr,s0:ptr ret=void calls=fn_00357460:s0:pop|fn_003573A0:ecx|fn_00357140:eax cases=3000 min=40
/* 0x00356D22 — bucle de sincronización sobre un objeto apuntado por EDI (ESI = [EDI]): espera
 * a que los bits 0x10 de +0x3214 y +0x2400 estén activos y el de +0x3220 inactivo. Mientras no
 * se cumpla, llama a fn_00357460(EDI), si +0x400100 no es cero llama a fn_003573A0(EDI) y si
 * el bit 0x1000000 de +0x100 está activo llama a fn_00357140(EDI). Al salir, copia el valor de
 * ESI+0x3220 a la dirección recibida en la pila, pone esa dword a cero y espera a que el bit
 * 0x10 de ese byte se limpie.
 * Convención: EDI en EDI, puntero de salida en pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00356D22(uint32_t edi, uint32_t out)
{
    uint32_t esi = U32(edi, 0);

    while (!(U8(esi, 0x3214) & 0x10) || !(U8(esi, 0x2400) & 0x10) || (U8(esi, 0x3220) & 0x10)) {
        fn_00357460(edi);
        if (U32(esi, 0x400100) != 0) {
            fn_003573A0(edi);
        }
        if (U32(esi, 0x100) & 0x1000000) {
            fn_00357140(edi);
        }
    }

    U32(out, 0) = U32(esi, 0x3220);
    U32(esi, 0x3220) = 0;
    while (U8(esi, 0x3220) & 0x10) {
    }
}

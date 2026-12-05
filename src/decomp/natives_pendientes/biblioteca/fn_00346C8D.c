// @difftest args=ecx:ptr ret=void campos=a0+0xacc:ptr,a0+0xe:idx4 calls=fn_003465D2:ecx,s0,s1,s2:pop|fn_003415EE:ecx,s0,s1:pop|fn_003488F4:ecx,s0:pop|fn_0033D81B:ecx|fn_0033E22C:ecx,s0,s1:pop|fn_0033A6FE:ecx,s0:pop|fn_003426DE:ecx,s0:pop|fn_00341957:ecx,s0:pop
/* 0x00346C8D — reinicializa el objeto: llama a varias funciones de limpieza/configuración
 * (fn_003465D2, fn_003415EE, fn_003488F4, fn_0033D81B), itera sobre el arreglo de elementos
 * en +0xACC de tamaño 0x130 (según el conteo en +0xE) llamando a fn_0033E22C si están activos,
 * luego llama a fn_0033A6FE, fn_003426DE y fn_00341957, pone a cero el bloque de 0x68 dwords
 * en +0x8C8, limpia +0x268 y +0x26C, y fija el campo +0x8CE a 0x20C.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00346C8D(uint32_t obj)
{
    uint32_t ebp, edi, i;

    fn_003465D2(obj, 0, 0, 0);
    fn_003415EE(obj, obj + 0xA68, 0xFFFFFFFF);
    fn_003488F4(obj, 0);
    fn_0033D81B(obj);

    ebp = U32(obj, 0xACC);
    if (ebp != 0) {
        edi = ebp + (uint32_t)U8(obj, 0xE) * 0x130;
        while (ebp < edi) {
            if (U8(ebp, 2) != 0 && (U8(ebp, 0) & 1) == 0) {
                fn_0033E22C(obj, ebp, 0);
            }
            ebp += 0x130;
        }
    }

    fn_0033A6FE(obj, 0);
    fn_003426DE(obj, 0);
    fn_00341957(obj, U32(obj, 0xA34));

    for (i = 0; i < 0x68; i++) {
        U32(obj, 0x8C8 + i * 4) = 0;
    }
    U32(obj, 0x268) = 0;
    U32(obj, 0x26C) = 0;
    U8(obj, 0x8C8) = 0;
    U32(obj, 0x8D0) = 0;
    U32(obj, 0x8D4) = 0;
    U32(obj, 0x8D8) = 0;
    U32(obj, 0x8DC) = 0;
    U32(obj, 0x8E0) = 0;
    U32(obj, 0x8E4) = 0;
    U32(obj, 0x8E8) = 0;
    U32(obj, 0x8EC) = 0;
    U16(obj, 0x8CE) = 0x20C;
}

// @difftest args=ecx:ptr ret=void calls=fn_0033CA17:ecx,s0,s1,s2,s3,s4:pop|fn_00348F73:ecx,s0,s1,s2:pop
/* 0x003459F3 — inicialización/activación de recursos de un objeto: si el flag en +0xA78 ya tiene el
 * bit 0 activo, retorna inmediatamente; si no, lo marca. Si el tipo en +0x8C8 no es cero, copia dos
 * bloques de 16 bytes (+0x908 a +0x8D0 y +0x8F8 a +0x8E0) y actualiza +0x268/+0x26C desde +0x8F0/+0x8F4.
 * Si +0x268 es nulo o el tipo es 0x16, finaliza. En caso contrario, llama a fn_0033CA17 con la máscara
 * combinada y los valores de +0x268/+0x26C, luego itera hasta 4 dwords no nulos en +0x8D0 invocando
 * a fn_0033CA17 para cada uno, y concluye llamando a fn_00348F73.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003459F3(uint32_t obj)
{
    uint8_t al;
    uint32_t esi;
    uint32_t i;

    if (U32(obj, 0xA78) & 1) {
        return;
    }
    U32(obj, 0xA78) |= 1;

    al = U8(obj, 0x8C8);
    if (al != 0) {
        U32(obj, 0x8D0) = U32(obj, 0x908);
        U32(obj, 0x8D4) = U32(obj, 0x90C);
        U32(obj, 0x8D8) = U32(obj, 0x910);
        U32(obj, 0x8DC) = U32(obj, 0x914);

        U32(obj, 0x8E0) = U32(obj, 0x8F8);
        U32(obj, 0x8E4) = U32(obj, 0x8FC);
        U32(obj, 0x8E8) = U32(obj, 0x900);
        U32(obj, 0x8EC) = U32(obj, 0x904);

        U32(obj, 0x268) = U32(obj, 0x8F0);
        U32(obj, 0x26C) = U32(obj, 0x8F4);
    }

    esi = U32(obj, 0x268);
    if (esi == 0 || al == 0x16) {
        return;
    }

    {
        uint32_t c = U32(obj, 0x26C);
        fn_0033CA17(obj, c & esi, c, esi, 8, 1);
    }

    for (i = 0; i < 4; i++) {
        uint32_t val = U32(obj, 0x8D0 + i * 4);
        if (val == 0) {
            break;
        }
        fn_0033CA17(obj, 0, 0, val, 4, i + 1);
    }

    fn_00348F73(obj, 0xFFFFFFFFu, 0xFFFFFFFFu, 0);
}

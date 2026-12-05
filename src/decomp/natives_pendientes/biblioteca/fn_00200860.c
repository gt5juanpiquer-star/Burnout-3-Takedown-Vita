// @difftest args=eax:ptr ret=u32 campos=a0+8:idx8,a0+0x38:idx8 calls=fn_002006F0:eax|fn_00200820:ecx
/* 0x00200860 — evalúa el estado o categoría de un objeto según el campo +8 (2..4 -> 2, 6 -> 9) y,
 * para el valor 5, según el resultado de dos llamadas auxiliares (fn_002006F0 y fn_00200820) combinado
 * con el subcampo en +0x38 (1 -> 3 u 8; 2 -> r1; 3 -> r1 o 4; otro -> 0).
 * Convención: objeto en EAX; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00200860(uint32_t a0)
{
    switch (U32(a0, 8)) {
    case 2:
    case 3:
    case 4:
        return 2;
    case 6:
        return 9;
    case 5: {
        uint32_t r1 = fn_002006F0(a0);
        uint32_t r2 = fn_00200820(a0);
        switch (U32(a0, 0x38)) {
        case 1:
            if (r2 == 3 && r1 == 3) return 3;
            return 8;
        case 2:
            return r1;
        case 3:
            if ((r2 == 5 || r2 == 3) && r1 == 5) return r1;
            return 4;
        default:
            return 0;
        }
    }
    default:
        return 0;
    }
}

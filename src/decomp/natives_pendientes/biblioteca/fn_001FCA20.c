// @difftest args=s0:ptr,s1:idx4 ret=void calls=fn_001FC400:esi|fn_001FC4C0:esi|fn_001FC9D0:eax
/* 0x001FCA20 — ejecuta una acción sobre un objeto según un selector: si es 0 delega en fn_001FC9D0;
 * si es 1 llama a fn_001FC400; si es 2 y el bit 0 de +0x62 está activo, llama a fn_001FC4C0.
 * Convención: cdecl, objeto en [esp+4], selector en [esp+8]. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001FCA20(uint32_t obj, uint32_t sel)
{
    switch (sel) {
    case 0:
        fn_001FC9D0(obj);
        break;
    case 1:
        fn_001FC400(obj);
        break;
    case 2:
        if (U8(obj, 0x62) & 1) {
            fn_001FC4C0(obj);
        }
        break;
    }
}

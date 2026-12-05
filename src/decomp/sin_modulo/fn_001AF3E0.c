// @difftest args=ecx:ptr,s0:ptr ret=void campos=a1+0:ptr,a1+0x1c:idx8,a1+0x1e:idx8 mascara=fn_000116A0.2:0 calls=fn_001AF380:eax,s0:pop:ptr|fn_000116A0:ecx,s0,eax:pop zonas=16
/* 0x001AF3E0 — busca un elemento en el objeto mediante fn_001AF380 (clave en desc + 0x18);
 * si existe, según desc + 0x1C copia N dwords desde [elem] + obj + 0xE530 a desc[0] (si N > 1),
 * o según el selector en desc + 0x1E: 1/2 copia un dword, 3 escribe un byte booleano ([elem] != 0),
 * 5 copia 16 bytes con fn_000116A0 a desc[0] y a un búfer local.
 * Convención: thiscall (objeto en ECX), desc en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001AF3E0(uint32_t obj, uint32_t desc)
{
    uint32_t elem = fn_001AF380(obj, U32(desc, 0x18));
    if (!elem) {
        return;
    }

    uint8_t count = U8(desc, 0x1C);
    if (count > 1) {
        uint32_t src = U32(elem, 0) + obj + 0xE530;
        uint32_t dst = U32(desc, 0);
        for (uint32_t i = 0; i < count; i++) {
            U32(dst, i * 4) = U32(src, i * 4);
        }
        return;
    }

    switch (U8(desc, 0x1E)) {
    case 1:
    case 2:
        U32(U32(desc, 0), 0) = U32(elem, 0);
        break;
    case 3:
        U8(U32(desc, 0), 0) = U32(elem, 0) != 0;
        break;
    case 4:
        break;
    case 5: {
        uint32_t sp = xb_pila_sp;
        uint32_t l = xb_local(16);
        fn_000116A0(U32(desc, 0), U32(elem, 0) + obj + 0xE530, l);
        xb_local_fin(sp);
        break;
    }
    default:
        break;
    }
}

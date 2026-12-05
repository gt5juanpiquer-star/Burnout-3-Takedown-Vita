// @difftest args=edx:ptr,eax:u32,ecx:u32,s0:ptr ret=void campos=a3+0x4c:ptr
/* 0x001F5ED0 — inicializa una estructura y sus tablas/listas internas de elementos
 * a partir de un descriptor de recursos y flags de configuración.
 * Convención: edx = obj, eax = off, ecx = flags, s0 = res (pila). */
#include "decomp/decomp.h"

void fn_001F5ED0(uint32_t obj, uint32_t off, uint32_t flags, uint32_t res)
{
    uint32_t total = off + obj;
    U32(obj, 0) = res;
    U32(obj, 0x1C) = flags;
    U32(obj, 0x20) = total;

    if (flags & 1) {
        uint32_t p;
        if (total != 0) {
            uint32_t base = U32(res, 0x40) & 0x0FFFFFFFu;
            if (flags & 2) {
                p = base + total + 4;
            } else {
                p = base + total;
            }
        } else {
            if (flags & 2) {
                p = obj + 0x2C;
            } else {
                p = obj + 0x28;
            }
        }

        uint32_t cur = p + 8;
        U32(p, 0) = cur;
        uint32_t desc = U32(res, 0x4C);
        uint32_t cnt1 = U16(desc, 0xC);
        uint32_t end1 = cur + cnt1 * 12;
        U32(p, 4) = end1;

        if (cnt1 > 0) {
            for (uint32_t i = 0; i < cnt1; i++) {
                U32(cur, 0) = cur;
                U32(cur, 4) = cur;
                U32(cur, 8) = cur;
                cur += 12;
            }
        }

        cur = U32(p, 4);
        uint32_t cnt2 = U16(desc, 0xE);
        if (cnt2 > 0) {
            for (uint32_t i = 0; i < cnt2; i++) {
                U32(cur, 0) = cur;
                U32(cur, 4) = cur;
                cur += 8;
            }
        }
    }

    if (U8(obj, 0x1C) & 2) {
        uint32_t c = U32(obj, 0x20);
        uint32_t dst;
        if (c != 0) {
            dst = (U32(U32(obj, 0), 0x40) & 0x0FFFFFFFu) + c;
        } else {
            dst = obj + 0x28;
        }
        U32(dst, 0) = 0;
    }

    U32(obj, 0x0C) = obj + 0x0C;
    U32(obj, 0x10) = obj + 0x0C;
    U32(obj, 0x18) = 0;
    U32(obj, 0x14) = 0;
}

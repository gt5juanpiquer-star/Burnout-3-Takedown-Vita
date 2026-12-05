// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x14:idx4,a0+0x16:idx4,a0+0x10:ptr,a0+0xC:ptr,a1+0x4C:ptr zonas=16 cases=3000 min=200 calls=fn_001FE630:s0,s1
/* 0x001FD700 — compara dos descriptores de nombres: para cada una de las entradas (+0x14 de 0x14 bytes en la tabla +0x10, y +0x16 en +0xC)
 * de s0 busca entre las del contexto de s1 ([s1+0x4C]: +0xC/+0x10 y +0xE/+0x14, de 0x18 bytes) una con el mismo nombre (fn_001FE630 == 0).
 * Si alguna entrada de s0 no tiene pareja devuelve 0; si todas la tienen devuelve s0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FD700(uint32_t s0, uint32_t s1)
{
    uint32_t ctx = U32(s1, 0x4C);
    uint32_t n1 = U16(s0, 0x14);
    uint32_t m1 = U16(ctx, 0x0C);
    uint32_t flag = 1, ebp, edi, esi, cnt, a, b, n2, m2, ebx;

    if (n1 != 0) {
        ebp = 0;
        cnt = n1;
        do {
            edi = 0;
            if (m1 != 0) {
                esi = 0;
                for (;;) {
                    a = U32(U32(s0, 0x10), ebp);
                    b = U32(U32(ctx, 0x10), esi);
                    if (fn_001FE630(b, a) == 0) goto sig1;
                    edi++;
                    esi += 0x18;
                    if (!(edi < m1)) break;
                }
            }
            flag = 0;
sig1:
            ebp += 0x14;
            cnt--;
        } while (cnt != 0);
    }

    n2 = U16(s0, 0x16);
    m2 = U16(U32(s1, 0x4C), 0x0E);
    if (n2 != 0) {
        ebx = 0;
        cnt = n2;
        do {
            edi = 0;
            if (m2 != 0) {
                esi = 0;
                for (;;) {
                    a = U32(U32(s0, 0x0C), ebx);
                    b = U32(U32(ctx, 0x14), esi);
                    if (fn_001FE630(b, a) == 0) goto sig2;
                    edi++;
                    esi += 0x18;
                    if (!(edi < m2)) break;
                }
            }
            flag = 0;
sig2:
            ebx += 0x14;
            cnt--;
        } while (cnt != 0);
    }
    return flag ? s0 : 0;
}

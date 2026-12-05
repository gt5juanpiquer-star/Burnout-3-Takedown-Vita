// @difftest args=edi:ptr,xmm0:f32,s0:u32,s1:u32,s2:u32 ret=u32 finitos=1 zonas=16 cases=3000 min=200 mascara=fn_001CB0D0.1:0 calls=fn_001CB0D0:eax,ecx|fn_0020C0D0:s0|fn_0020C090:s0,s1|fn_0020C260:s0,s1|fn_001CCAC0:eax,s0:pop|fn_001CD190:eax:u8|fn_001CDF80:eax,xmm0
/* 0x001CD9E0 — actualiza los 16 canales de sonido y los 140 elementos de un gestor (EDI): guarda los factores globales 0x4A22AC (xmm0) y
 * 0x4A22B0 (s0), recorre los 16 canales (0x34 bytes desde +0x2324) llamando a fn_001CB0D0 y, si ya no están activos, los libera
 * (fn_0020C090 / fn_0020C260) apuntándolos en la lista +0x2870 (contador +0x2888); luego recorre los 140 elementos (0x40 bytes desde +4) con
 * fn_001CCAC0(s2) / fn_001CD190 y anota los inactivos en la lista +0x2784 (contador +0x2884), y termina con fn_001CDF80(edi, s2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint8_t (*f20c260_t)(uint32_t, uint32_t);

uint32_t fn_001CD9E0(uint32_t edi, float xmm0, uint32_t s0, uint32_t s1, uint32_t s2)
{
    uint32_t esi, ebp = 0, eax, cl, bl, cnt;
    int skip;
    (void)s1;

    F32(0x004A22AC, 0) = xmm0;
    U32(0x004A22B0, 0) = s0;
    U32(edi, 0x2888) = 0;
    esi = edi + 0x2324u;
    for (bl = 0; bl < 0x10; bl++, esi += 0x34) {
        fn_001CB0D0(esi - 0x20u, 0);
        eax = U8(esi, 0x0E);
        skip = 0;
        if (eax == 2) {
            if (U8(esi, 0x11) & 8u) skip = 1;
        } else if (eax <= 3) {
            if (fn_0020C0D0(U32(esi, (uint32_t)-0xC)) != 0) skip = 1;
        }
        if (!skip && (U8(esi, 0x11) & 1u)) skip = 1;
        if (skip) continue;
        fn_0020C090(U32(esi, (uint32_t)-0xC), ebp);
        ((f20c260_t)fn_0020C260)(U32(esi, (uint32_t)-0xC), ebp);
        eax = U32(esi, 0);
        if (eax != ebp) {
            fn_0020C090(eax, ebp);
            eax = U32(esi, 0);
            ((f20c260_t)fn_0020C260)(eax, ebp);
        }
        cl = U8(esi, 0x11) & 1u;
        U8(esi, 0x0E) = 0;
        U8(esi, 0x11) = (uint8_t)cl;
        cnt = U32(edi, 0x2888);
        U8(edi + cnt, 0x2870) = bl;
        U32(edi, 0x2888) = U32(edi, 0x2888) + 1;
    }
    U32(edi, 0x2884) = 0;
    esi = edi + 4u;
    for (bl = 0; bl < 0x8C; bl++, esi += 0x40) {
        fn_001CCAC0(esi, s2);
        if ((uint8_t)fn_001CD190(esi) != 0) continue;
        if (U8(esi, 0x37) & 1u) continue;
        cnt = U32(edi, 0x2884);
        U8(cnt + edi, 0x2784) = bl;
        U32(edi, 0x2884) = U32(edi, 0x2884) + 1;
    }
    return fn_001CDF80(edi, xb_u2f(s2));
}

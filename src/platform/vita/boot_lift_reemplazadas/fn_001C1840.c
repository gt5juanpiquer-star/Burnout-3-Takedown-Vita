/* 0x001C1840 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001C1840(uint32_t edi)
{
    XB_COV(4034);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1C1840: ;
    /* 1C1840: movss xmm0, dword ptr [0x3b1be0] */
    xm0.u[0] = U32(0x003B1BE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1848: mov ecx, 0x30 */
    ecx = 0x30u;
    /* 1C184D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C184E: mov esi, ecx */
    esi = ecx;
L_1C1850: ;
    /* 1C1850: mov eax, esi */
    eax = esi;
    /* 1C1852: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1855: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    /* 1C1859: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C185D: je 0x1c1875 */
    if (CC_E(fl)) goto L_1C1875;
    /* 1C185F: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
L_1C1862: ;
    /* 1C1862: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1864: je 0x1c186f */
    if (CC_E(fl)) goto L_1C186F;
    /* 1C1866: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1869: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C186D: jne 0x1c1862 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C1862; }
L_1C186F: ;
    /* 1C186F: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C1873: jne 0x1c1882 */
    if (CC_NE(fl)) goto L_1C1882;
L_1C1875: ;
    /* 1C1875: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C187A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1C187D: jbe 0x1c1882 */
    if (CC_BE(fl)) goto L_1C1882;
    /* 1C187F: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1C1882: ;
    /* 1C1882: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C1883: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C1884: cmp cx, 0x39 */
    (void)lf_sub(&fl, LO16(ecx), 0x39u, 0xFFFFu, 0x8000u);
    /* 1C1888: jbe 0x1c1850 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1C1850; }
    /* 1C188A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1C188D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1C1890: ja 0x1c18e9 */
    if (CC_A(fl)) goto L_1C18E9;
    /* 1C1892: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C189A: mov ecx, 0x30 */
    ecx = 0x30u;
    /* 1C189F: mov esi, ecx */
    esi = ecx;
L_1C18A1: ;
    /* 1C18A1: mov edx, esi */
    edx = esi;
    /* 1C18A3: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C18A6: mov eax, dword ptr [edi + edx*4 + 0x20] */
    eax = U32((edi + edx * 4 + 0x20u), 0);
    /* 1C18AA: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C18AE: je 0x1c18c6 */
    if (CC_E(fl)) goto L_1C18C6;
    /* 1C18B0: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
L_1C18B3: ;
    /* 1C18B3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C18B5: je 0x1c18c0 */
    if (CC_E(fl)) goto L_1C18C0;
    /* 1C18B7: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C18BA: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C18BE: jne 0x1c18b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C18B3; }
L_1C18C0: ;
    /* 1C18C0: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C18C4: jne 0x1c18e1 */
    if (CC_NE(fl)) goto L_1C18E1;
L_1C18C6: ;
    /* 1C18C6: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1C18C9: subss xmm2, dword ptr [eax + 0x18] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x18u), 0);
    /* 1C18CE: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1C18D2: addss xmm2, dword ptr [eax + 0x10] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x10u), 0);
    /* 1C18D7: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* 1C18DC: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
L_1C18E1: ;
    /* 1C18E1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C18E2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C18E3: cmp cx, 0x39 */
    (void)lf_sub(&fl, LO16(ecx), 0x39u, 0xFFFFu, 0x8000u);
    /* 1C18E7: jbe 0x1c18a1 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1C18A1; }
L_1C18E9: ;
    /* 1C18E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C18EA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

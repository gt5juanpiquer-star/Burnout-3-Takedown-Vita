/* 0x001C13A0 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001C13A0(uint32_t edx, uint32_t edi)
{
    XB_COV(4032);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_1C13A0: ;
    /* 1C13A0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13A2: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* 1C13A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C13A6: mov eax, ecx */
    eax = ecx;
    /* 1C13A8: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13AB: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    /* 1C13AF: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C13B3: je 0x1c13c5 */
    if (CC_E(fl)) goto L_1C13C5;
    /* 1C13B5: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
L_1C13B8: ;
    /* 1C13B8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13BA: je 0x1c13c5 */
    if (CC_E(fl)) goto L_1C13C5;
    /* 1C13BC: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13BF: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C13C3: jne 0x1c13b8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C13B8; }
L_1C13C5: ;
    /* 1C13C5: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C13CA: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13CD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13CF: mov cx, word ptr [edx] */
    SET_LO16(ecx, U16((edx), 0));
    /* 1C13D2: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C13D5: je 0x1c1415 */
    if (CC_E(fl)) goto L_1C1415;
L_1C13D7: ;
    /* 1C13D7: mov eax, ecx */
    eax = ecx;
    /* 1C13D9: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13DC: mov eax, dword ptr [edi + eax*4 + 0x20] */
    eax = U32((edi + eax * 4 + 0x20u), 0);
    /* 1C13E0: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C13E4: je 0x1c13fd */
    if (CC_E(fl)) goto L_1C13FD;
    /* 1C13E6: mov esi, dword ptr [edi + 0x1c] */
    esi = U32((edi + 0x1Cu), 0);
    /* 1C13E9: lea esp, [esp] */
    esp = (esp);
L_1C13F0: ;
    /* 1C13F0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13F2: je 0x1c13fd */
    if (CC_E(fl)) goto L_1C13FD;
    /* 1C13F4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C13F7: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C13FB: jne 0x1c13f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C13F0; }
L_1C13FD: ;
    /* 1C13FD: mov cx, word ptr [edx + 2] */
    SET_LO16(ecx, U16((edx + 0x2u), 0));
    /* 1C1401: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1406: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1409: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1C140C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1C1410: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1C1413: jne 0x1c13d7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C13D7; }
L_1C1415: ;
    /* 1C1415: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C141A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1C141E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C141F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

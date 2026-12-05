/* 0x000C16F0 — elevado automáticamente de 362 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001424A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000C16F0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2563);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C16F0: ;
    /* C16F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C16F1: mov ebp, esp */
    ebp = esp;
    /* C16F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C16F6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C16F9: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* C16FF: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C1702: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1703: ja 0xc17ad */
    if (CC_A(fl)) goto L_C17AD;
    /* C1709: jmp dword ptr [eax*4 + 0xc185c] */
    switch (eax) {
    case 0: goto L_C1710;
    case 1: goto L_C1725;
    case 2: goto L_C175A;
    case 3: goto L_C1771;
    default: goto Lret;
    }
L_C1710: ;
    /* C1710: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1718: movss dword ptr [esi + 0xc0], xmm0 */
    U32((esi + 0xC0u), 0) = xm0.u[0];
    /* C1720: jmp 0xc17ad */
    goto L_C17AD;
L_C1725: ;
    /* C1725: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C172A: mulss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A54u, 0);
    /* C1732: movss xmm0, dword ptr [esi + 0xc0] */
    xm0.u[0] = U32((esi + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C173A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C173E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C1741: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C1744: movss dword ptr [esi + 0xc0], xmm0 */
    U32((esi + 0xC0u), 0) = xm0.u[0];
    /* C174C: jb 0xc17ad */
    if (CC_B(fl)) goto L_C17AD;
    /* C174E: mov dword ptr [esi + 0xa8], 2 */
    U32((esi + 0xA8u), 0) = (uint32_t)(0x2u);
    /* C1758: jmp 0xc17a5 */
    goto L_C17A5;
L_C175A: ;
    /* C175A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C175D: mov edi, 0x411930 */
    edi = 0x411930u;
    /* C1762: movss dword ptr [esi + 0xc0], xmm0 */
    U32((esi + 0xC0u), 0) = xm0.u[0];
    /* C176A: call 0x1424a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001424A0)(edi);
    /* C176F: jmp 0xc17ad */
    goto L_C17AD;
L_C1771: ;
    /* C1771: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1776: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* C177E: addss xmm0, dword ptr [esi + 0xc0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xC0u), 0);
    /* C1786: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C178E: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C1791: movss dword ptr [esi + 0xc0], xmm0 */
    U32((esi + 0xC0u), 0) = xm0.u[0];
    /* C1799: jb 0xc17ad */
    if (CC_B(fl)) goto L_C17AD;
    /* C179B: mov dword ptr [esi + 0xa8], 0 */
    U32((esi + 0xA8u), 0) = (uint32_t)(0x0u);
L_C17A5: ;
    /* C17A5: movss dword ptr [esi + 0xc0], xmm1 */
    U32((esi + 0xC0u), 0) = xm1.u[0];
L_C17AD: ;
    /* C17AD: movss xmm0, dword ptr [esi + 0xb4] */
    xm0.u[0] = U32((esi + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C17B5: comiss xmm0, dword ptr [esi + 0xc8] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xC8u), 0));
    /* C17BC: jbe 0xc180f */
    if (CC_BE(fl)) goto L_C180F;
    /* C17BE: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* C17C4: mov ecx, dword ptr [esi + eax*4 + 0xd0] */
    ecx = U32((esi + eax * 4 + 0xD0u), 0);
    /* C17CB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C17CD: je 0xc180f */
    if (CC_E(fl)) goto L_C180F;
    /* C17CF: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* C17D5: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* C17D8: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* C17DB: mov dword ptr [eax + 0x14], 0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x0u);
    /* C17E2: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* C17E8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C17E9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* C17EA: mov ecx, 5 */
    ecx = 0x5u;
    /* C17EF: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* C17F1: movss xmm0, dword ptr [esi + 0xb4] */
    xm0.u[0] = U32((esi + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C17F9: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
    /* C1801: movss dword ptr [esi + 0xc8], xmm0 */
    U32((esi + 0xC8u), 0) = xm0.u[0];
    /* C1809: mov dword ptr [esi + 0xcc], edx */
    U32((esi + 0xCCu), 0) = (uint32_t)(edx);
L_C180F: ;
    /* C180F: mov edx, dword ptr [0x557d50] */
    edx = U32(0x00557D50u, 0);
    /* C1815: mov eax, dword ptr [0x557d54] */
    eax = U32(0x00557D54u, 0);
    /* C181A: mov ecx, dword ptr [0x557d58] */
    ecx = U32(0x00557D58u, 0);
    /* C1820: movss xmm0, dword ptr [esi + 0xc0] */
    xm0.u[0] = U32((esi + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1828: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* C182C: mov edx, dword ptr [0x557d5c] */
    edx = U32(0x00557D5Cu, 0);
    /* C1832: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* C1836: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* C183C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C1840: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C1844: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C184A: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* C184F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C1853: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C1854: mov esp, ebp */
    esp = ebp;
    /* C1856: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C1857: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

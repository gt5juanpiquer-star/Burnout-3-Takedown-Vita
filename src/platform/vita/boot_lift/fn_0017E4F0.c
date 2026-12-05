/* 0x0017E4F0 — elevado automáticamente de 366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0017E4F0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3601);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_17E4F0: ;
    /* 17E4F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E4F1: mov esi, ecx */
    esi = ecx;
    /* 17E4F3: mov cl, byte ptr [0x753130] */
    SET_LO8(ecx, U8(0x00753130u, 0));
    /* 17E4F9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17E4FB: je 0x17e65c */
    if (CC_E(fl)) goto L_17E65C;
    /* 17E501: movzx ecx, byte ptr [eax + 0x4a8] */
    ecx = U8((eax + 0x4A8u), 0);
    /* 17E508: mov dword ptr [eax + ecx*4 + 0x468], esi */
    U32((eax + ecx * 4 + 0x468u), 0) = (uint32_t)(esi);
    /* 17E50F: movzx edx, byte ptr [eax + 0x4a8] */
    edx = U8((eax + 0x4A8u), 0);
    /* 17E516: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17E51E: movss dword ptr [eax + edx*4 + 0x488], xmm0 */
    U32((eax + edx * 4 + 0x488u), 0) = xm0.u[0];
    /* 17E527: mov dl, byte ptr [eax + 0x4a8] */
    SET_LO8(edx, U8((eax + 0x4A8u), 0));
    /* 17E52D: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17E52F: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 17E531: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 17E534: mov byte ptr [eax + 0x4a8], dl */
    U8((eax + 0x4A8u), 0) = (uint8_t)(LO8(edx));
    /* 17E53A: jb 0x17e543 */
    if (CC_B(fl)) goto L_17E543;
    /* 17E53C: mov byte ptr [eax + 0x4a8], 0 */
    U8((eax + 0x4A8u), 0) = (uint8_t)(0x0u);
L_17E543: ;
    /* 17E543: mov dl, byte ptr [eax + 0x4af] */
    SET_LO8(edx, U8((eax + 0x4AFu), 0));
    /* 17E549: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E54B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17E54D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E54E: jbe 0x17e566 */
    if (CC_BE(fl)) goto L_17E566;
    /* 17E550: lea edx, [eax + 0x18] */
    edx = (eax + 0x18u);
L_17E553: ;
    /* 17E553: cmp dword ptr [edx], esi */
    (void)lf_sub(&fl, U32((edx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17E555: je 0x17e569 */
    if (CC_E(fl)) goto L_17E569;
    /* 17E557: movzx edi, byte ptr [eax + 0x4af] */
    edi = U8((eax + 0x4AFu), 0);
    /* 17E55E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17E55F: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E562: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17E564: jl 0x17e553 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17E553; }
L_17E566: ;
    /* 17E566: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_17E569: ;
    /* 17E569: mov esi, dword ptr [0x4d5730] */
    esi = U32(0x004D5730u, 0);
    /* 17E56F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17E571: mov edx, dword ptr [eax + ecx*4 + 0x120] */
    edx = U32((eax + ecx * 4 + 0x120u), 0);
    /* 17E578: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17E579: je 0x17e640 */
    if (CC_E(fl)) goto L_17E640;
    /* 17E57F: cmp esi, 0x4d4b58 */
    (void)lf_sub(&fl, esi, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E585: jne 0x17e640 */
    if (CC_NE(fl)) goto L_17E640;
    /* 17E58B: movss xmm3, dword ptr [0x3a6d84] */
    xm3.u[0] = U32(0x003A6D84u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17E593: comiss xmm3, dword ptr [eax + ecx*4 + 0x228] */
    lf_comiss(&fl, xm3.f[0], F32((eax + ecx * 4 + 0x228u), 0));
    /* 17E59B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17E59E: jbe 0x17e5a5 */
    if (CC_BE(fl)) goto L_17E5A5;
    /* 17E5A0: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17E5A3: jmp 0x17e5c4 */
    goto L_17E5C4;
L_17E5A5: ;
    /* 17E5A5: movss xmm0, dword ptr [eax + ecx*4 + 0x330] */
    xm0.u[0] = U32((eax + ecx * 4 + 0x330u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17E5AE: addss xmm0, dword ptr [eax + ecx*4 + 0x228] */
    xm0.f[0] = xm0.f[0] + F32((eax + ecx * 4 + 0x228u), 0);
    /* 17E5B7: movss xmm2, dword ptr [eax + ecx*4 + 0x228] */
    xm2.u[0] = U32((eax + ecx * 4 + 0x228u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17E5C0: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
L_17E5C4: ;
    /* 17E5C4: mov esi, dword ptr [0x55a648] */
    esi = U32(0x0055A648u, 0);
    /* 17E5CA: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 17E5CE: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 17E5D1: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 17E5D5: cvttss2si edx, xmm4 */
    edx = (uint32_t)x86_cvtt(xm4.f[0]);
    /* 17E5D9: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E5DB: mov edx, dword ptr [0x73bcd4] */
    edx = U32(0x0073BCD4u, 0);
    /* 17E5E1: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E5E3: mov dword ptr [0x55a648], esi */
    U32(0x0055A648u, 0) = (uint32_t)(esi);
    /* 17E5E9: jle 0x17e5f1 */
    if (CC_LE(fl)) goto L_17E5F1;
    /* 17E5EB: mov dword ptr [0x55a648], edx */
    U32(0x0055A648u, 0) = (uint32_t)(edx);
L_17E5F1: ;
    /* 17E5F1: comiss xmm3, dword ptr [eax + ecx*4 + 0x330] */
    lf_comiss(&fl, xm3.f[0], F32((eax + ecx * 4 + 0x330u), 0));
    /* 17E5F9: ja 0x17e61a */
    if (CC_A(fl)) goto L_17E61A;
    /* 17E5FB: movss xmm2, dword ptr [eax + ecx*4 + 0x330] */
    xm2.u[0] = U32((eax + ecx * 4 + 0x330u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17E604: addss xmm2, dword ptr [eax + ecx*4 + 0x228] */
    xm2.f[0] = xm2.f[0] + F32((eax + ecx * 4 + 0x228u), 0);
    /* 17E60D: movss xmm1, dword ptr [eax + ecx*4 + 0x330] */
    xm1.u[0] = U32((eax + ecx * 4 + 0x330u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17E616: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
L_17E61A: ;
    /* 17E61A: mov ecx, dword ptr [0x55a64c] */
    ecx = U32(0x0055A64Cu, 0);
    /* 17E620: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 17E624: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 17E628: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17E62A: mov eax, dword ptr [0x73e4b4] */
    eax = U32(0x0073E4B4u, 0);
    /* 17E62F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17E631: mov dword ptr [0x55a64c], ecx */
    U32(0x0055A64Cu, 0) = (uint32_t)(ecx);
    /* 17E637: jle 0x17e65c */
    if (CC_LE(fl)) goto L_17E65C;
    /* 17E639: mov dword ptr [0x55a64c], eax */
    U32(0x0055A64Cu, 0) = (uint32_t)(eax);
    /* 17E63E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17E63F: ret  */
    goto Lret;
L_17E640: ;
    /* 17E640: mov ecx, dword ptr [0x55a648] */
    ecx = U32(0x0055A648u, 0);
    /* 17E646: mov eax, dword ptr [0x73bcd4] */
    eax = U32(0x0073BCD4u, 0);
    /* 17E64B: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E64D: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17E64F: mov dword ptr [0x55a648], ecx */
    U32(0x0055A648u, 0) = (uint32_t)(ecx);
    /* 17E655: jle 0x17e65c */
    if (CC_LE(fl)) goto L_17E65C;
    /* 17E657: mov dword ptr [0x55a648], eax */
    U32(0x0055A648u, 0) = (uint32_t)(eax);
L_17E65C: ;
    /* 17E65C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17E65D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

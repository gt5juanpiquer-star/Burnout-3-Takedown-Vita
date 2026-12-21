/* 0x00196990 — elevado automáticamente de 844 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00013CD0(void);
extern void fn_0002C1D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00196990(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3694);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_196990: ;
    /* 196990: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196991: mov ebp, esp */
    ebp = esp;
    /* 196993: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 196996: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 196999: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 19699C: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1969A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1969A1: mov ebx, dword ptr [esi + 0xc8] */
    ebx = U32((esi + 0xC8u), 0);
    /* 1969A7: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 1969AB: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 1969B0: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1969B3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1969B8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1969BB: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 1969C0: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1969C4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1969CA: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 1969CF: movss xmm1, dword ptr [0x3f77a4] */
    xm1.u[0] = U32(0x003F77A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1969D7: addss xmm1, dword ptr [0x3a7d10] */
    xm1.f[0] = xm1.f[0] + F32(0x003A7D10u, 0);
    /* 1969DF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1969E2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1969E8: ja 0x196cd3 */
    if (CC_A(fl)) goto L_196CD3;
    /* 1969EE: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 1969F5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1969F8: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1969FB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1969FE: mov eax, dword ptr [ecx + 0x64b73c] */
    eax = U32((ecx + 0x64B73Cu), 0);
    /* 196A04: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 196A09: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 196A0B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 196A0E: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 196A12: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 196A15: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 196A18: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 196A1C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 196A20: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 196A24: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 196A28: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 196A2E: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 196A33: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 196A38: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 196A3D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 196A40: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 196A43: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 196A47: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 196A4A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 196A4E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 196A52: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 196A56: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 196A5A: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 196A5E: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196A66: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 196A6B: ja 0x196cd3 */
    if (CC_A(fl)) goto L_196CD3;
    /* 196A71: movss xmm1, dword ptr [0x3f77a4] */
    xm1.u[0] = U32(0x003F77A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196A79: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196A7F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196A82: jbe 0x196ab1 */
    if (CC_BE(fl)) goto L_196AB1;
    /* 196A84: movss xmm1, dword ptr [esi + edi*4 + 0x4a0] */
    xm1.u[0] = U32((esi + edi * 4 + 0x4A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196A8D: ucomiss xmm1, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A80u, 0));
    /* 196A94: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 196A95: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 196A98: jnp 0x196a9f */
    if (CC_NP(fl)) goto L_196A9F;
    /* 196A9A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196A9D: jbe 0x196aa8 */
    if (CC_BE(fl)) goto L_196AA8;
L_196A9F: ;
    /* 196A9F: movss dword ptr [esi + edi*4 + 0x4a0], xmm0 */
    U32((esi + edi * 4 + 0x4A0u), 0) = xm0.u[0];
L_196AA8: ;
    /* 196AA8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 196AAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 196AAB: mov esp, ebp */
    esp = ebp;
    /* 196AAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196AAE: ret 8 */
    goto Lret;
L_196AB1: ;
    /* 196AB1: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 196AB4: movss xmm0, dword ptr [eax + 0xe98] */
    xm0.u[0] = U32((eax + 0xE98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196ABC: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 196AC1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 196AC4: movaps xmm4, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm4, (esp + 0x40u));
    /* 196AC9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 196ACF: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 196AD3: add eax, 0xe80 */
    eax = lf_add(&fl, eax, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 196AD8: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 196ADB: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 196ADF: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196AE3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 196AE7: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 196AEA: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 196AED: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 196AF0: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 196AF3: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196AF8: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 196AFE: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 196B02: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196B06: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 196B09: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 196B0D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 196B10: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 196B13: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196B18: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 196B1E: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 196B22: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps_p((esp + 0x20u), &xm3);
    /* 196B27: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 196B2B: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196B2F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 196B33: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 196B36: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 196B39: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 196B3C: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 196B3F: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 196B42: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196B47: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 196B4D: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 196B51: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196B55: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 196B59: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 196B5C: movaps xmmword ptr [esp + 0x50], xmm2 */
    lf_store_ps_p((esp + 0x50u), &xm2);
    /* 196B61: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 196B64: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 196B67: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 196B6A: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 196B6F: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 196B73: movaps xmmword ptr [esp + 0x40], xmm3 */
    lf_store_ps_p((esp + 0x40u), &xm3);
    /* 196B78: movaps xmmword ptr [esp + 0x30], xmm4 */
    lf_store_ps_p((esp + 0x30u), &xm4);
    /* 196B7D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 196B83: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 196B88: movss xmm1, dword ptr [0x3f77a4] */
    xm1.u[0] = U32(0x003F77A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196B90: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196B93: jbe 0x196bc2 */
    if (CC_BE(fl)) goto L_196BC2;
    /* 196B95: movss xmm1, dword ptr [esi + edi*4 + 0x4a0] */
    xm1.u[0] = U32((esi + edi * 4 + 0x4A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196B9E: ucomiss xmm1, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A80u, 0));
    /* 196BA5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 196BA6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 196BA9: jnp 0x196bb0 */
    if (CC_NP(fl)) goto L_196BB0;
    /* 196BAB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196BAE: jbe 0x196bb9 */
    if (CC_BE(fl)) goto L_196BB9;
L_196BB0: ;
    /* 196BB0: movss dword ptr [esi + edi*4 + 0x4a0], xmm0 */
    U32((esi + edi * 4 + 0x4A0u), 0) = xm0.u[0];
L_196BB9: ;
    /* 196BB9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 196BBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 196BBC: mov esp, ebp */
    esp = ebp;
    /* 196BBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196BBF: ret 8 */
    goto Lret;
L_196BC2: ;
    /* 196BC2: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 196BC7: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 196BCC: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 196BD1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 196BD4: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 196BD8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 196BDE: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 196BE3: movss xmm1, dword ptr [0x3f77a4] */
    xm1.u[0] = U32(0x003F77A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196BEB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196BEE: jbe 0x196c1d */
    if (CC_BE(fl)) goto L_196C1D;
    /* 196BF0: movss xmm1, dword ptr [esi + edi*4 + 0x4a0] */
    xm1.u[0] = U32((esi + edi * 4 + 0x4A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196BF9: ucomiss xmm1, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A80u, 0));
    /* 196C00: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 196C01: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 196C04: jnp 0x196c0b */
    if (CC_NP(fl)) goto L_196C0B;
    /* 196C06: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196C09: jbe 0x196c14 */
    if (CC_BE(fl)) goto L_196C14;
L_196C0B: ;
    /* 196C0B: movss dword ptr [esi + edi*4 + 0x4a0], xmm0 */
    U32((esi + edi * 4 + 0x4A0u), 0) = xm0.u[0];
L_196C14: ;
    /* 196C14: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 196C16: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 196C17: mov esp, ebp */
    esp = ebp;
    /* 196C19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196C1A: ret 8 */
    goto Lret;
L_196C1D: ;
    /* 196C1D: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 196C22: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 196C27: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 196C2C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 196C2F: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 196C33: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 196C39: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 196C3E: movss xmm1, dword ptr [0x3f77a4] */
    xm1.u[0] = U32(0x003F77A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196C46: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196C49: jbe 0x196c78 */
    if (CC_BE(fl)) goto L_196C78;
    /* 196C4B: movss xmm1, dword ptr [esi + edi*4 + 0x4a0] */
    xm1.u[0] = U32((esi + edi * 4 + 0x4A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196C54: ucomiss xmm1, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A80u, 0));
    /* 196C5B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 196C5C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 196C5F: jnp 0x196c66 */
    if (CC_NP(fl)) goto L_196C66;
    /* 196C61: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196C64: jbe 0x196c6f */
    if (CC_BE(fl)) goto L_196C6F;
L_196C66: ;
    /* 196C66: movss dword ptr [esi + edi*4 + 0x4a0], xmm0 */
    U32((esi + edi * 4 + 0x4A0u), 0) = xm0.u[0];
L_196C6F: ;
    /* 196C6F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 196C71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 196C72: mov esp, ebp */
    esp = ebp;
    /* 196C74: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196C75: ret 8 */
    goto Lret;
L_196C78: ;
    /* 196C78: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 196C7D: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 196C82: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 196C87: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 196C8A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 196C8E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 196C94: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 196C99: movss xmm1, dword ptr [0x3f77a4] */
    xm1.u[0] = U32(0x003F77A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196CA1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196CA4: jbe 0x196cd3 */
    if (CC_BE(fl)) goto L_196CD3;
    /* 196CA6: movss xmm1, dword ptr [esi + edi*4 + 0x4a0] */
    xm1.u[0] = U32((esi + edi * 4 + 0x4A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196CAF: ucomiss xmm1, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A80u, 0));
    /* 196CB6: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 196CB7: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 196CBA: jnp 0x196cc1 */
    if (CC_NP(fl)) goto L_196CC1;
    /* 196CBC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 196CBF: jbe 0x196cca */
    if (CC_BE(fl)) goto L_196CCA;
L_196CC1: ;
    /* 196CC1: movss dword ptr [esi + edi*4 + 0x4a0], xmm0 */
    U32((esi + edi * 4 + 0x4A0u), 0) = xm0.u[0];
L_196CCA: ;
    /* 196CCA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 196CCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 196CCD: mov esp, ebp */
    esp = ebp;
    /* 196CCF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196CD0: ret 8 */
    goto Lret;
L_196CD3: ;
    /* 196CD3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 196CD5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 196CD6: mov esp, ebp */
    esp = ebp;
    /* 196CD8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196CD9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

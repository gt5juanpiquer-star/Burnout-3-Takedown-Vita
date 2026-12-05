/* 0x000EAE10 — elevado automáticamente de 581 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EB060(void);
extern void fn_000EC6E0(void);
extern void fn_000FB130(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EAE10(uint32_t edi, uint32_t a_s0)
{
    XB_COV(2855);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_EAE10: ;
    /* EAE10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAE11: mov ebp, esp */
    ebp = esp;
    /* EAE13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EAE16: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* EAE19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAE1A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* EAE1D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAE1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAE20: jge 0xeae26 */
    if (CC_GE(fl)) goto L_EAE26;
    /* EAE22: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAE24: jmp 0xeae30 */
    goto L_EAE30;
L_EAE26: ;
    /* EAE26: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* EAE29: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EAE2B: jl 0xeae33 */
    if (CC_L(fl)) goto L_EAE33;
    /* EAE2D: lea ebx, [eax - 1] */
    ebx = (eax + 0xFFFFFFFFu);
L_EAE30: ;
    /* EAE30: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_EAE33: ;
    /* EAE33: mov eax, dword ptr [edi + 0x64] */
    eax = U32((edi + 0x64u), 0);
    /* EAE36: mov ecx, dword ptr [edi + eax*4 + 0x68] */
    ecx = U32((edi + eax * 4 + 0x68u), 0);
    /* EAE3A: movaps xmm0, xmmword ptr [0x557c70] */
    lf_load_ps(&xm0, 0x00557C70u);
    /* EAE41: movss xmm7, dword ptr [0x571e84] */
    xm7.u[0] = U32(0x00571E84u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EAE49: movss xmm6, dword ptr [0x3b1b88] */
    xm6.u[0] = U32(0x003B1B88u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EAE51: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* EAE54: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* EAE58: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* EAE5B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EAE5D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EAE5F: jle 0xeaf97 */
    if (CC_LE(fl)) goto L_EAF97;
    /* EAE65: movss xmm3, dword ptr [0x571ef4] */
    xm3.u[0] = U32(0x00571EF4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EAE6D: movss xmm4, dword ptr [0x571e9c] */
    xm4.u[0] = U32(0x00571E9Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EAE75: movss xmm5, dword ptr [0x3a1dc0] */
    xm5.u[0] = U32(0x003A1DC0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EAE7D: lea edx, [edi + 0x34] */
    edx = (edi + 0x34u);
    /* EAE80: mov esi, 0xf9c50 */
    esi = 0xF9C50u;
L_EAE85: ;
    /* EAE85: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAE87: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* EAE89: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* EAE8D: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* EAE91: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* EAE95: jne 0xeaf06 */
    if (CC_NE(fl)) goto L_EAF06;
    /* EAE97: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* EAE9A: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* EAE9E: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* EAEA4: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* EAEA8: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* EAEAE: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* EAEB2: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* EAEB6: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* EAEBC: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* EAEC0: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* EAEC4: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* EAECA: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* EAECD: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* EAED3: mov dword ptr [eax + 0x20], 0 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x0u);
    /* EAEDA: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* EAEE0: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* EAEE4: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* EAEE6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* EAEEC: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* EAEF0: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EAEF3: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* EAEF7: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* EAEFD: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* EAF00: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* EAF04: jmp 0xeaf74 */
    goto L_EAF74;
L_EAF06: ;
    /* EAF06: movss xmm1, dword ptr [0x408880] */
    xm1.u[0] = U32(0x00408880u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EAF0E: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* EAF14: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* EAF18: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* EAF1E: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* EAF22: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* EAF26: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* EAF2C: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* EAF30: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* EAF34: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* EAF3A: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* EAF3D: subss xmm1, dword ptr [esp + 0x38] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x38u), 0);
    /* EAF43: mov dword ptr [eax + 0x20], 1 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x1u);
    /* EAF4A: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* EAF50: mov ebx, dword ptr [esp + 0x40] */
    ebx = P_U32((esp + 0x40u), 0);
    /* EAF54: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* EAF56: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* EAF5C: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
    /* EAF60: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EAF63: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* EAF67: movss dword ptr [esp + 0x4c], xmm6 */
    P_U32((esp + 0x4Cu), 0) = xm6.u[0];
    /* EAF6D: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* EAF70: mov ebx, dword ptr [esp + 0x4c] */
    ebx = P_U32((esp + 0x4Cu), 0);
L_EAF74: ;
    /* EAF74: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* EAF77: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EAF7E: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* EAF81: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EAF85: mov dword ptr [eax + 0x3c], esi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(esi);
    /* EAF88: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* EAF8B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EAF8C: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EAF8F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EAF91: jl 0xeae85 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EAE85; }
L_EAF97: ;
    /* EAF97: mov eax, dword ptr [edi + 0x108] */
    eax = U32((edi + 0x108u), 0);
    /* EAF9D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EAF9F: je 0xeafdd */
    if (CC_E(fl)) goto L_EAFDD;
    /* EAFA1: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* EAFA4: movss xmm0, dword ptr [0x571f80] */
    xm0.u[0] = U32(0x00571F80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EAFAC: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* EAFB2: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* EAFB5: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* EAFB9: mulss xmm0, dword ptr [0x3b1c40] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C40u, 0);
    /* EAFC1: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* EAFC5: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* EAFC9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* EAFCD: subss xmm0, dword ptr [0x3b1b6c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1B6Cu, 0);
    /* EAFD5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* EAFDB: jmp 0xeaff0 */
    goto L_EAFF0;
L_EAFDD: ;
    /* EAFDD: mov eax, dword ptr [0x571f80] */
    eax = U32(0x00571F80u, 0);
    /* EAFE2: mov ecx, dword ptr [0x571f84] */
    ecx = U32(0x00571F84u, 0);
    /* EAFE8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* EAFEC: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_EAFF0: ;
    /* EAFF0: mov edx, dword ptr [edi + 0x30] */
    edx = U32((edi + 0x30u), 0);
    /* EAFF3: movss xmm0, dword ptr [0x3b2418] */
    xm0.u[0] = U32(0x003B2418u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EAFFB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EAFFD: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* EAFFF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB000: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* EB004: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* EB008: lea esi, [esp + 0x4c] */
    esi = (esp + 0x4Cu);
    /* EB00C: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* EB012: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* EB018: movss dword ptr [esp + 0x4c], xmm7 */
    P_U32((esp + 0x4Cu), 0) = xm7.u[0];
    /* EB01E: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* EB024: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* EB029: mov dword ptr [edi + 0x64], ebx */
    U32((edi + 0x64u), 0) = (uint32_t)(ebx);
    /* EB02C: mov eax, dword ptr [edi + ebx*4 + 0x68] */
    eax = U32((edi + ebx * 4 + 0x68u), 0);
    /* EB030: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* EB037: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EB03B: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* EB03E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB03F: mov esi, edi */
    esi = edi;
    /* EB041: call 0xeb060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EB060)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* EB046: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB047: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB048: call 0xec6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000EC6E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* EB04D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EB04E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EB04F: mov esp, ebp */
    esp = ebp;
    /* EB051: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EB052: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

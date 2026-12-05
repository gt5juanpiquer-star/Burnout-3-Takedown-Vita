/* 0x00163FD0 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_00163970(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00163FD0(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3385);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_163FD0: ;
    /* 163FD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163FD1: mov ebp, esp */
    ebp = esp;
    /* 163FD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 163FD6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 163FD9: movss xmm0, dword ptr [edx + 0x960] */
    xm0.u[0] = U32((edx + 0x960u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163FE1: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* 163FE6: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 163FE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163FEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163FEB: mov edi, eax */
    edi = eax;
    /* 163FED: lea ecx, [edx + 0x20] */
    ecx = (edx + 0x20u);
    /* 163FF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163FF2: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 163FF5: jbe 0x164018 */
    if (CC_BE(fl)) goto L_164018;
L_163FF7: ;
    /* 163FF7: cmp eax, 0x32 */
    (void)lf_sub(&fl, eax, 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 163FFA: jge 0x164018 */
    if (CC_GE(fl)) goto L_164018;
    /* 163FFC: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 164000: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 164004: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 164007: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 16400A: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16400E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16400F: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 164013: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 164016: ja 0x163ff7 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_163FF7; }
L_164018: ;
    /* 164018: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16401B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16401E: movss xmm2, dword ptr [eax + edx + 0x20] */
    xm2.u[0] = U32((eax + edx + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 164024: movaps xmm3, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm3, (eax + edx + 0x10u));
    /* 164029: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 16402C: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 164032: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 164036: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16403A: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 16403E: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 164041: movss xmm2, dword ptr [esi + 0x20] */
    xm2.u[0] = U32((esi + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 164046: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164047: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 16404D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 164051: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 164055: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 164059: divss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x20u), 0);
    /* 16405E: movaps xmmword ptr [esp + 0x14], xmm3 */
    lf_store_ps((esp + 0x14u), &xm3);
    /* 164063: movaps xmm3, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm3, (esi + 0x40u));
    /* 164067: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 16406B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 164070: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 164074: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164075: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 164078: lea ecx, [esi + 0x30] */
    ecx = (esi + 0x30u);
    /* 16407B: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 16407F: movaps xmmword ptr [esp + 0x28], xmm3 */
    lf_store_ps((esp + 0x28u), &xm3);
    /* 164084: call 0x163970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00163970)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 164089: mov eax, edi */
    eax = edi;
    /* 16408B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16408C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16408D: mov esp, ebp */
    esp = ebp;
    /* 16408F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 164090: ret 4 */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

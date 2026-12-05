/* 0x00175C70 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern float xb_xm0_ret;
extern void fn_00011640(void);
extern void fn_00174C10(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00175C70(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_175C70: ;
    /* 175C70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175C71: mov ebp, esp */
    ebp = esp;
    /* 175C73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 175C76: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 175C79: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 175C7C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 175C7E: movzx eax, si */
    eax = LO16(esi);
    /* 175C81: mov cx, word ptr [edx + eax*4 + 2] */
    SET_LO16(ecx, U16((edx + eax * 4 + 0x2u), 0));
    /* 175C86: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 175C89: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 175C8C: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 175C8F: je 0x175d26 */
    if (CC_E(fl)) goto L_175D26;
    /* 175C95: movzx edx, ax */
    edx = LO16(eax);
    /* 175C98: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 175C9D: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 175CA0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175CA3: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 175CA7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175CAA: movaps xmm1, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm1, (ecx + eax));
    /* 175CAE: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 175CB1: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 175CB5: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 175CBA: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 175CBF: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 175CC4: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 175CC7: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 175CCA: subps xmm0, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 175CCF: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* 175CD4: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 175CD9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 175CDC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 175CDF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 175CE3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 175CE6: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 175CEA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 175CEE: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 175CF2: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 175CF6: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 175CFA: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 175D00: mov eax, esi */
    eax = esi;
    /* 175D02: mov ecx, edi */
    ecx = edi;
    /* 175D04: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 175D08: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 175D0D: mulss xmm4, dword ptr [0x3b1a48] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A48u, 0);
    /* 175D15: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 175D19: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 175D1D: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 175D20: mov esp, ebp */
    esp = ebp;
    /* 175D22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175D23: ret 8 */
    goto Lret;
L_175D26: ;
    /* 175D26: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175D2E: mov esp, ebp */
    esp = ebp;
    /* 175D30: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175D31: ret 8 */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}

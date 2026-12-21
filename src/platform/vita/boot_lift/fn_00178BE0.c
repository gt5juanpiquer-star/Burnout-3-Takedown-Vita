/* 0x00178BE0 — elevado automáticamente de 499 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00013D20(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

float fn_00178BE0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3565);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_178BE0: ;
    /* 178BE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178BE1: mov ebp, esp */
    ebp = esp;
    /* 178BE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 178BE6: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 178BE9: mov edx, dword ptr [eax + 0x154] */
    edx = U32((eax + 0x154u), 0);
    /* 178BEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178BF0: mov esi, dword ptr [edx + 0x1bfc] */
    esi = U32((edx + 0x1BFCu), 0);
    /* 178BF6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 178BF8: jne 0x178cd5 */
    if (CC_NE(fl)) goto L_178CD5;
    /* 178BFE: cmp dword ptr [edx + 0x1bf8], 2 */
    (void)lf_sub(&fl, U32((edx + 0x1BF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 178C05: jne 0x178cd5 */
    if (CC_NE(fl)) goto L_178CD5;
    /* 178C0B: mov esi, dword ptr [edx + 0x2440] */
    esi = U32((edx + 0x2440u), 0);
    /* 178C11: mov esi, dword ptr [esi + 0x1524] */
    esi = U32((esi + 0x1524u), 0);
    /* 178C17: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 178C1A: je 0x178c25 */
    if (CC_E(fl)) goto L_178C25;
    /* 178C1C: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 178C1F: jne 0x178cd5 */
    if (CC_NE(fl)) goto L_178CD5;
L_178C25: ;
    /* 178C25: cmp byte ptr [edx + 0x1c62], 0xff */
    (void)lf_sub(&fl, U8((edx + 0x1C62u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 178C2C: je 0x178cd5 */
    if (CC_E(fl)) goto L_178CD5;
    /* 178C32: mov edx, dword ptr [eax + 0x154] */
    edx = U32((eax + 0x154u), 0);
    /* 178C38: movaps xmm0, xmmword ptr [edx + 0x1c50] */
    lf_load_ps(&xm0, (edx + 0x1C50u));
    /* 178C3F: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 178C42: mov edx, dword ptr [eax + 0x154] */
    edx = U32((eax + 0x154u), 0);
    /* 178C48: movaps xmm0, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm0, (edx + 0x40u));
    /* 178C4C: movaps xmm1, xmmword ptr [edx + 0x1c40] */
    lf_load_ps(&xm1, (edx + 0x1C40u));
    /* 178C53: mov eax, edx */
    eax = edx;
    /* 178C55: mov edx, dword ptr [eax + 0x2440] */
    edx = U32((eax + 0x2440u), 0);
    /* 178C5B: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 178C5E: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178C66: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 178C6D: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 178C72: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 178C78: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 178C7C: jbe 0x178c8b */
    if (CC_BE(fl)) goto L_178C8B;
    /* 178C7E: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 178C83: divss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x10u), 0);
    /* 178C89: jmp 0x178c90 */
    goto L_178C90;
L_178C8B: ;
    /* 178C8B: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
L_178C90: ;
    /* 178C90: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 178C98: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 178C9E: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 178CA6: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 178CAC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 178CB2: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178CB8: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 178CBE: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 178CC4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 178CCA: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178CD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178CD1: mov esp, ebp */
    esp = ebp;
    /* 178CD3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178CD4: ret  */
    goto Lret;
L_178CD5: ;
    /* 178CD5: mov dl, byte ptr [eax + 0x151] */
    SET_LO8(edx, U8((eax + 0x151u), 0));
    /* 178CDB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 178CDD: je 0x178cef */
    if (CC_E(fl)) goto L_178CEF;
    /* 178CDF: movaps xmm2, xmmword ptr [eax + 0x140] */
    lf_load_ps(&xm2, (eax + 0x140u));
    /* 178CE6: movaps xmm0, xmmword ptr [eax + 0x130] */
    lf_load_ps(&xm0, (eax + 0x130u));
    /* 178CED: jmp 0x178cfd */
    goto L_178CFD;
L_178CEF: ;
    /* 178CEF: movaps xmm2, xmmword ptr [eax + 0x120] */
    lf_load_ps(&xm2, (eax + 0x120u));
    /* 178CF6: movaps xmm0, xmmword ptr [eax + 0x110] */
    lf_load_ps(&xm0, (eax + 0x110u));
L_178CFD: ;
    /* 178CFD: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 178D00: mov eax, dword ptr [eax + 0x154] */
    eax = U32((eax + 0x154u), 0);
    /* 178D06: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 178D0A: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 178D10: movss xmm3, dword ptr [eax + 0xbc] */
    xm3.u[0] = U32((eax + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 178D18: comiss xmm3, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm3.f[0], F32(0x003B1A4Cu, 0));
    /* 178D1F: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 178D22: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 178D25: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 178D28: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 178D2B: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 178D2F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 178D33: jbe 0x178d68 */
    if (CC_BE(fl)) goto L_178D68;
    /* 178D35: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 178D38: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 178D3C: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 178D40: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 178D45: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 178D49: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 178D4F: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 178D54: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 178D58: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 178D5C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178D62: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 178D66: jmp 0x178d95 */
    goto L_178D95;
L_178D68: ;
    /* 178D68: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 178D6B: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 178D6F: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 178D73: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 178D78: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 178D7C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 178D82: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 178D87: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 178D8B: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 178D8F: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_178D95: ;
    /* 178D95: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 178D98: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 178D9E: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178DA6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 178DAC: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 178DB0: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178DB4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 178DB8: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 178DBB: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 178DBE: mov eax, ecx */
    eax = ecx;
    /* 178DC0: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 178DC3: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 178DC8: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178DCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178DCF: mov esp, ebp */
    esp = ebp;
    /* 178DD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178DD2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

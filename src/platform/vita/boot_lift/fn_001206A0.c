/* 0x001206A0 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 14 | FUN_0011FFA0 | skid/smoke classifier: writes wheel+0x78 state + v+0x1529, spawns effects (FUN_001202A0) | [C] STUBBED: same ablation, 0.0 delta | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001206A0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3111);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1206A0: ;
    /* 1206A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1206A1: mov ebp, esp */
    ebp = esp;
    /* 1206A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1206A6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1206A9: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1206B1: add ecx, -0xc */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1206B4: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1206B7: ja 0x120773 */
    if (CC_A(fl)) goto L_120773;
    /* 1206BD: jmp dword ptr [ecx*4 + 0x120778] */
    switch (ecx) {
    case 0: goto L_1206EC;
    case 1: goto L_1206EC;
    case 2: goto L_120706;
    case 3: goto L_120706;
    case 4: goto L_12072E;
    case 5: goto L_1206C4;
    case 6: goto L_12072E;
    case 7: goto L_12072E;
    case 8: goto L_12072E;
    default: goto Lret;
    }
L_1206C4: ;
    /* 1206C4: mulss xmm0, dword ptr [0x3b1fc0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FC0u, 0);
    /* 1206CC: mulss xmm0, dword ptr [eax + 0x1f0] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x1F0u), 0);
    /* 1206D4: mulss xmm0, dword ptr [0x39b624] */
    xm0.f[0] = xm0.f[0] * F32(0x0039B624u, 0);
    /* 1206DC: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1206E0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1206E6: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1206EA: jmp 0x120754 */
    goto L_120754;
L_1206EC: ;
    /* 1206EC: mulss xmm0, dword ptr [0x3b1fc0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FC0u, 0);
    /* 1206F4: mulss xmm0, dword ptr [eax + 0x1f0] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x1F0u), 0);
    /* 1206FC: mulss xmm0, dword ptr [0x39b620] */
    xm0.f[0] = xm0.f[0] * F32(0x0039B620u, 0);
    /* 120704: jmp 0x120746 */
    goto L_120746;
L_120706: ;
    /* 120706: mulss xmm0, dword ptr [0x3b1fc0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FC0u, 0);
    /* 12070E: mulss xmm0, dword ptr [eax + 0x1f0] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x1F0u), 0);
    /* 120716: mulss xmm0, dword ptr [0x3b1ef4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1EF4u, 0);
    /* 12071E: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 120722: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120728: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12072C: jmp 0x120754 */
    goto L_120754;
L_12072E: ;
    /* 12072E: mulss xmm0, dword ptr [0x3b1fc0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FC0u, 0);
    /* 120736: mulss xmm0, dword ptr [eax + 0x1f0] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x1F0u), 0);
    /* 12073E: mulss xmm0, dword ptr [0x39b618] */
    xm0.f[0] = xm0.f[0] * F32(0x0039B618u, 0);
L_120746: ;
    /* 120746: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 12074A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120750: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_120754: ;
    /* 120754: movaps xmm1, xmmword ptr [eax + 0xc0] */
    lf_load_ps(&xm1, (eax + 0xC0u));
    /* 12075B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12075F: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 120762: movaps xmm0, xmmword ptr [eax + 0xf0] */
    lf_load_ps(&xm0, (eax + 0xF0u));
    /* 120769: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 12076C: movaps xmmword ptr [eax + 0xf0], xmm0 */
    lf_store_ps((eax + 0xF0u), &xm0);
L_120773: ;
    /* 120773: mov esp, ebp */
    esp = ebp;
    /* 120775: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120776: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

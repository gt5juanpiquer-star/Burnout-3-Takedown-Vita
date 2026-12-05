/* 0x001690A0 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00168020(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001690A0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3433);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1690A0: ;
    /* 1690A0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1690A3: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1690AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1690AC: mov esi, eax */
    esi = eax;
    /* 1690AE: mov eax, dword ptr [esi + 0xc34] */
    eax = U32((esi + 0xC34u), 0);
    /* 1690B4: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 1690BB: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1690C1: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1690C9: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1690CF: movss xmm0, dword ptr [eax + 0x64] */
    xm0.u[0] = U32((eax + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1690D4: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 1690DC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1690E2: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1690E8: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 1690EE: minss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 1690F4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1690FA: movss xmm0, dword ptr [eax + 0x64] */
    xm0.u[0] = U32((eax + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1690FF: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 169105: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 169109: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16910B: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16910F: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169117: comiss xmm0, dword ptr [esp + 4] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 16911C: jae 0x16915f */
    if (CC_AE(fl)) goto L_16915F;
    /* 16911E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169124: divss xmm0, dword ptr [eax + 0x64] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0x64u), 0);
    /* 169129: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 169131: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 169137: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16913F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 169145: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16914B: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 169151: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 169157: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16915D: jmp 0x169167 */
    goto L_169167;
L_16915F: ;
    /* 16915F: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_169167: ;
    /* 169167: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* 16916C: mov eax, dword ptr [esi + 0xc34] */
    eax = U32((esi + 0xC34u), 0);
    /* 169172: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 169174: mov dword ptr [esi + 0xb80], 0 */
    U32((esi + 0xB80u), 0) = (uint32_t)(0x0u);
    /* 16917E: mov dword ptr [esi + 0xb70], eax */
    U32((esi + 0xB70u), 0) = (uint32_t)(eax);
    /* 169184: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 169189: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16918A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16918D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}

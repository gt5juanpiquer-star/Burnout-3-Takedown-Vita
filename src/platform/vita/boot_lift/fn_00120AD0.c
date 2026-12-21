/* 0x00120AD0 — elevado automáticamente de 295 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001206D0` at-point impulse, gated BRAKE `veh+0x1404 <= 0.1`; || FUN_001206D0 (below) -- the AIRBORNE path applies it AT THE CONTACT */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001068D0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00120AD0(uint32_t ecx, uint32_t edx, uint32_t esi)
{
    XB_COV(3113);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_120AD0: ;
    /* 120AD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120AD1: mov ebp, esp */
    ebp = esp;
    /* 120AD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120AD6: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 120AD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120ADA: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 120ADD: lea eax, [edx + 0xd0] */
    eax = (edx + 0xD0u);
    /* 120AE3: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 120AE5: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 120AE9: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 120AEC: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 120AF0: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 120AF3: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 120AF6: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 120AFA: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 120B00: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 120B03: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 120B07: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 120B09: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 120B0D: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 120B10: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 120B14: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 120B17: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 120B1A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 120B1E: mov eax, dword ptr [edx + 0x1524] */
    eax = U32((edx + 0x1524u), 0);
    /* 120B24: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 120B27: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 120B2B: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 120B30: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 120B33: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 120B36: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 120B3A: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 120B3E: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 120B41: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 120B45: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 120B48: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 120B4C: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 120B4F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 120B52: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 120B55: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 120B5A: je 0x120bd1 */
    if (CC_E(fl)) goto L_120BD1;
    /* 120B5C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 120B5F: je 0x120bd1 */
    if (CC_E(fl)) goto L_120BD1;
    /* 120B61: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120B67: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120B6D: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 120B71: fabs  */
    fp[0] = fabs(fp[0]);
    /* 120B73: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 120B77: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120B7D: comiss xmm1, dword ptr [0x3ec334] */
    lf_comiss(&fl, xm1.f[0], F32(0x003EC334u, 0));
    /* 120B84: jbe 0x120bea */
    if (CC_BE(fl)) goto L_120BEA;
    /* 120B86: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120B8C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120B92: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 120B96: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120B9B: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120BA0: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 120BA4: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120BAA: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 120BB0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 120BB4: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120BB9: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120BBE: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 120BC2: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120BC8: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 120BCB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 120BCC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 120BCF: jp 0x120bea */
    if (CC_P(fl)) goto L_120BEA;
L_120BD1: ;
    /* 120BD1: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 120BD4: movaps xmm1, xmmword ptr [edx + 0x110] */
    lf_load_ps(&xm1, (edx + 0x110u));
    /* 120BDB: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 120BDE: movaps xmmword ptr [edx + 0x110], xmm1 */
    lf_store_ps((edx + 0x110u), &xm1);
    /* 120BE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 120BE6: mov esp, ebp */
    esp = ebp;
    /* 120BE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120BE9: ret  */
    goto Lret;
L_120BEA: ;
    /* 120BEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120BEB: mov eax, edx */
    eax = edx;
    /* 120BED: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 120BF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 120BF3: mov esp, ebp */
    esp = ebp;
    /* 120BF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120BF6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

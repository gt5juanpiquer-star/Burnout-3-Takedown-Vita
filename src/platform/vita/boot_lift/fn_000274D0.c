/* 0x000274D0 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000173D0(void);
extern void fn_00027990(void);
typedef float (*lfnf0)(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000274D0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1354);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_274D0: ;
    /* 274D0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 274D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 274D5: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 274D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 274DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 274DB: call 0x27990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00027990)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 274E0: mov eax, dword ptr [esi + 0x11cc] */
    eax = U32((esi + 0x11CCu), 0);
    /* 274E6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 274E9: jge 0x27536 */
    if (CC_GE(fl)) goto L_27536;
    /* 274EB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 274EE: jge 0x27536 */
    if (CC_GE(fl)) goto L_27536;
    /* 274F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 274F1: mov dword ptr [esi + 0x11cc], eax */
    U32((esi + 0x11CCu), 0) = (uint32_t)(eax);
    /* 274F7: mov ecx, dword ptr [eax*4 + 0x3f76b4] */
    ecx = U32((eax * 4 + 0x3F76B4u), 0);
    /* 274FE: mov dword ptr [esi + 0x11d0], ecx */
    U32((esi + 0x11D0u), 0) = (uint32_t)(ecx);
    /* 27504: mov edx, dword ptr [eax*4 + 0x3f76d4] */
    edx = U32((eax * 4 + 0x3F76D4u), 0);
    /* 2750B: mov dword ptr [esi + 0x11dc], edx */
    U32((esi + 0x11DCu), 0) = (uint32_t)(edx);
    /* 27511: mov eax, dword ptr [eax*4 + 0x3f76c4] */
    eax = U32((eax * 4 + 0x3F76C4u), 0);
    /* 27518: movss xmm0, dword ptr [esi + 0x11dc] */
    xm0.u[0] = U32((esi + 0x11DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27520: mov dword ptr [esi + 0x11e4], eax */
    U32((esi + 0x11E4u), 0) = (uint32_t)(eax);
    /* 27526: mulss xmm0, dword ptr [0x3f76ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003F76ACu, 0);
    /* 2752E: movss dword ptr [esi + 0x11e0], xmm0 */
    U32((esi + 0x11E0u), 0) = xm0.u[0];
L_27536: ;
    /* 27536: movss xmm0, dword ptr [0x3f77cc] */
    xm0.u[0] = U32(0x003F77CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2753E: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 27543: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 27549: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 2754E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27550: jne 0x275cf */
    if (CC_NE(fl)) goto L_275CF;
    /* 27552: movss xmm0, dword ptr [esi + 0x11e8] */
    xm0.u[0] = U32((esi + 0x11E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2755A: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2755F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27561: addss xmm0, dword ptr [esi + 0x11e4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x11E4u), 0);
    /* 27569: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 2756F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 27575: je 0x27597 */
    if (CC_E(fl)) goto L_27597;
    /* 27577: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2757D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2757F: je 0x27597 */
    if (CC_E(fl)) goto L_27597;
    /* 27581: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 27583: call dword ptr [edx + 0xac] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFN(lfnf0, U32((edx + 0xACu), 0))());
    /* 27589: fmul dword ptr [esp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 2758D: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 27591: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_27597: ;
    /* 27597: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2759A: addss xmm0, dword ptr [esi + 0x11d4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x11D4u), 0);
    /* 275A2: comiss xmm0, dword ptr [esi + 0x11d0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x11D0u), 0));
    /* 275A9: addss xmm1, dword ptr [esi + 0x11d8] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x11D8u), 0);
    /* 275B1: movss dword ptr [esi + 0x11d8], xmm1 */
    U32((esi + 0x11D8u), 0) = xm1.u[0];
    /* 275B9: movss dword ptr [esi + 0x11d4], xmm0 */
    U32((esi + 0x11D4u), 0) = xm0.u[0];
    /* 275C1: jbe 0x275cf */
    if (CC_BE(fl)) goto L_275CF;
    /* 275C3: mov eax, dword ptr [esi + 0x11d0] */
    eax = U32((esi + 0x11D0u), 0);
    /* 275C9: mov dword ptr [esi + 0x11d4], eax */
    U32((esi + 0x11D4u), 0) = (uint32_t)(eax);
L_275CF: ;
    /* 275CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 275D0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00105E70 — elevado automáticamente de 297 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011640(void);
extern void fn_00120870(void);
extern void fn_00121F50(void);
extern void fn_00126170(void);
typedef uint32_t (*lfs_uint32_t_u_f_f)(uint32_t, float, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00105E70(uint32_t esi)
{
    XB_COV(3015);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_105E70: ;
    /* 105E70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105E71: mov ebp, esp */
    ebp = esp;
    /* 105E73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 105E76: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 105E79: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 105E7E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 105E80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105E81: call 0x126170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00126170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 105E86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105E88: je 0x105f95 */
    if (CC_E(fl)) goto L_105F95;
    /* 105E8E: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 105E94: movss xmm0, dword ptr [eax + 0x23d8] */
    xm0.u[0] = U32((eax + 0x23D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105E9C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 105EA2: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 105EA9: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 105EAE: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 105EB1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 105EB4: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 105EB8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 105EBB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 105EBF: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 105EC3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 105EC7: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 105ECB: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 105ECF: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105ED7: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 105EDC: jbe 0x105eea */
    if (CC_BE(fl)) goto L_105EEA;
    /* 105EDE: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 105EE4: movaps xmm1, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm1, (edx + 0x20u));
    /* 105EE8: jmp 0x105ef8 */
    goto L_105EF8;
L_105EEA: ;
    /* 105EEA: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 105EEE: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 105EF3: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
L_105EF8: ;
    /* 105EF8: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105EFE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 105F04: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 105F08: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105F0C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 105F10: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 105F13: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 105F17: mov ecx, esi */
    ecx = esi;
    /* 105F19: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 105F1E: call 0x120870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00120870)(ecx, eax);
    /* 105F23: mov ecx, dword ptr [esi + 0x9f0] */
    ecx = U32((esi + 0x9F0u), 0);
    /* 105F29: movss xmm0, dword ptr [esi + 0x1490] */
    xm0.u[0] = U32((esi + 0x1490u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105F31: addss xmm0, dword ptr [esi + 0x148c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x148Cu), 0);
    /* 105F39: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 105F41: movss xmm2, dword ptr [esi + 0xbc] */
    xm2.u[0] = U32((esi + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 105F49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105F4A: lea ecx, [esi + 0x1448] */
    ecx = (esi + 0x1448u);
    /* 105F50: movss dword ptr [esi + 0x149c], xmm0 */
    U32((esi + 0x149Cu), 0) = xm0.u[0];
    /* 105F58: call 0x121f50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_f)fn_00121F50)(ecx, xm2.f[0], P_F32(esp, 0));
    esp += 4;
    /* 105F5D: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105F65: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 105F6D: mov dword ptr [esi + 0x14c8], eax */
    U32((esi + 0x14C8u), 0) = (uint32_t)(eax);
    /* 105F73: movss dword ptr [esi + 0x14d0], xmm0 */
    U32((esi + 0x14D0u), 0) = xm0.u[0];
    /* 105F7B: movss dword ptr [esi + 0x14d4], xmm1 */
    U32((esi + 0x14D4u), 0) = xm1.u[0];
    /* 105F83: movss dword ptr [esi + 0x14a0], xmm0 */
    U32((esi + 0x14A0u), 0) = xm0.u[0];
    /* 105F8B: mov dword ptr [esi + 0x14a4], 0 */
    U32((esi + 0x14A4u), 0) = (uint32_t)(0x0u);
L_105F95: ;
    /* 105F95: mov esp, ebp */
    esp = ebp;
    /* 105F97: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 105F98: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

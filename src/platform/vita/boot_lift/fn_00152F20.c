/* 0x00152F20 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00152E40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00152F20(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(3266);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_152F20: ;
    /* 152F20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152F21: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 152F23: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 152F26: jne 0x152f4c */
    if (CC_NE(fl)) goto L_152F4C;
    /* 152F28: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 152F2B: je 0x152ff2 */
    if (CC_E(fl)) goto L_152FF2;
    /* 152F31: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 152F34: je 0x152ff2 */
    if (CC_E(fl)) goto L_152FF2;
    /* 152F3A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 152F3D: je 0x152ff2 */
    if (CC_E(fl)) goto L_152FF2;
    /* 152F43: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 152F46: je 0x152ff2 */
    if (CC_E(fl)) goto L_152FF2;
L_152F4C: ;
    /* 152F4C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 152F4D: jne 0x152ff2 */
    if (CC_NE(fl)) goto L_152FF2;
    /* 152F53: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 152F56: je 0x152fd6 */
    if (CC_E(fl)) goto L_152FD6;
    /* 152F58: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 152F59: je 0x152f97 */
    if (CC_E(fl)) goto L_152F97;
    /* 152F5B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 152F5C: jne 0x152ff2 */
    if (CC_NE(fl)) goto L_152FF2;
    /* 152F62: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 152F66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152F67: call 0x152e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00152E40)(P_U32(esp, 0));
    esp += 4;
    /* 152F6C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152F74: divss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x8u), 0);
    /* 152F7A: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 152F82: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152F83: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 152F86: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 152F8B: call 0x152e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00152E40)(P_U32(esp, 0));
    esp += 4;
    /* 152F90: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 152F93: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 152F94: ret 4 */
    goto Lret;
L_152F97: ;
    /* 152F97: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 152F9A: fild dword ptr [esi + 0x50] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x50u), 0));
    /* 152F9D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 152F9F: jge 0x152fa7 */
    if (CC_GE(fl)) goto L_152FA7;
    /* 152FA1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_152FA7: ;
    /* 152FA7: fdivr dword ptr [esp + 8] */
    fp[0] = x87_div(x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))), fp[0]);
    /* 152FAB: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 152FAF: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 152FB3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152FB4: call 0x152e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00152E40)(P_U32(esp, 0));
    esp += 4;
    /* 152FB9: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 152FBD: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 152FC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152FC4: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 152FC7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 152FCA: call 0x152e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00152E40)(P_U32(esp, 0));
    esp += 4;
    /* 152FCF: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 152FD2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 152FD3: ret 4 */
    goto Lret;
L_152FD6: ;
    /* 152FD6: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152FDC: mulss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE8u, 0);
    /* 152FE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152FE5: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 152FEA: call 0x152e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00152E40)(P_U32(esp, 0));
    esp += 4;
    /* 152FEF: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_152FF2: ;
    /* 152FF2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 152FF3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

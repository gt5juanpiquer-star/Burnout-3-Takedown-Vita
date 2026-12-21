/* 0x00059DD0 — elevado automáticamente de 321 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_000F6CE0(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00059DD0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1673);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_59DD0: ;
    /* 59DD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59DD1: mov ebp, esp */
    ebp = esp;
    /* 59DD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 59DD6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 59DD9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59DDA: mov ebx, ecx */
    ebx = ecx;
    /* 59DDC: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 59DDF: movss xmm0, dword ptr [ebx + 0x48] */
    xm0.u[0] = U32((ebx + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59DE4: ucomiss xmm0, dword ptr [ecx + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0xBCu), 0));
    /* 59DEB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 59DEC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 59DEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59DF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59DF1: jnp 0x59f08 */
    if (CC_NP(fl)) goto L_59F08;
    /* 59DF7: mov eax, dword ptr [0x45bd7c] */
    eax = xb_pu32(0, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 59DFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 59DFE: je 0x59e17 */
    if (CC_E(fl)) goto L_59E17;
    /* 59E00: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 59E03: je 0x59e17 */
    if (CC_E(fl)) goto L_59E17;
    /* 59E05: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59E0D: mulss xmm0, dword ptr [0x3b1c64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C64u, 0);
    /* 59E15: jmp 0x59e27 */
    goto L_59E27;
L_59E17: ;
    /* 59E17: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59E1F: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
L_59E27: ;
    /* 59E27: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 59E2B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 59E2D: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 59E30: jge 0x59e41 */
    if (CC_GE(fl)) goto L_59E41;
    /* 59E32: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 59E39: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 59E3B: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 59E3E: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_59E41: ;
    /* 59E41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 59E43: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 59E45: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 59E4A: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59E52: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 59E55: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 59E5B: mov dword ptr [esp + 0x14], 0x54fde0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x54FDE0u);
    /* 59E63: mov dword ptr [esp + 0x18], 0x54fe10 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x54FE10u);
    /* 59E6B: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 59E6F: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 59E73: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 59E76: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 59E79: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 59E7F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 59E83: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 59E86: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 59E89: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 59E8E: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 59E92: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 59E96: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 59E9A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59EA2: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 59EA7: push 0x71 */
    esp -= 4;
    P_U32(esp, 0) = 0x71u;
    /* 59EA9: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* 59EAE: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 59EB2: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 59EB6: push 0x42400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42400000u;
    /* 59EBB: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 59EBF: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 59EC3: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 59EC9: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 59ECD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59ECE: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 59ED2: push 0x54fe10 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FE10u;
    /* 59ED7: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 59EDD: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59EE2: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 59EE5: lea eax, [ebx + 0x40] */
    eax = (ebx + 0x40u);
    /* 59EE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59EE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59EEA: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 59EED: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 59EF1: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 59EF7: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 59EFC: mov edx, dword ptr [ebx + 0x2c] */
    edx = U32((ebx + 0x2Cu), 0);
    /* 59EFF: mov eax, dword ptr [edx + 0xbc] */
    eax = U32((edx + 0xBCu), 0);
    /* 59F05: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
L_59F08: ;
    /* 59F08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 59F09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 59F0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 59F0B: mov esp, ebp */
    esp = ebp;
    /* 59F0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 59F0E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

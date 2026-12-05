/* 0x00053B70 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00053C10(void);
extern void fn_00053F20(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00053B70(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1638);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_53B70: ;
    /* 53B70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53B71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53B72: mov edi, eax */
    edi = eax;
    /* 53B74: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53B78: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 53B7F: mov esi, dword ptr [edi + 0x68] */
    esi = U32((edi + 0x68u), 0);
    /* 53B82: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 53B83: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 53B86: jnp 0x53bed */
    if (CC_NP(fl)) goto L_53BED;
    /* 53B88: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 53B8E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 53B91: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 53B94: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 53B98: jbe 0x53b9e */
    if (CC_BE(fl)) goto L_53B9E;
    /* 53B9A: movss dword ptr [edi], xmm1 */
    U32((edi), 0) = xm1.u[0];
L_53B9E: ;
    /* 53B9E: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53BA2: mulss xmm0, dword ptr [0x3a3110] */
    xm0.f[0] = xm0.f[0] * F32(0x003A3110u, 0);
    /* 53BAA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 53BB2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53BB3: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 53BB7: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 53BBC: call 0x53c10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00053C10)(edi, P_F32(esp, 0));
    esp += 4;
    /* 53BC1: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53BC5: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 53BCC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 53BCD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 53BD0: jp 0x53bed */
    if (CC_P(fl)) goto L_53BED;
    /* 53BD2: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 53BD5: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 53BD8: je 0x53be1 */
    if (CC_E(fl)) goto L_53BE1;
    /* 53BDA: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
    /* 53BDF: jmp 0x53bed */
    goto L_53BED;
L_53BE1: ;
    /* 53BE1: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53BE9: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
L_53BED: ;
    /* 53BED: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 53BEF: je 0x53c03 */
    if (CC_E(fl)) goto L_53C03;
    /* 53BF1: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
L_53BF5: ;
    /* 53BF5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 53BF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53BF8: mov ecx, esi */
    ecx = esi;
    /* 53BFA: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 53BFC: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 53BFF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 53C01: jne 0x53bf5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_53BF5; }
L_53C03: ;
    /* 53C03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 53C04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 53C05: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

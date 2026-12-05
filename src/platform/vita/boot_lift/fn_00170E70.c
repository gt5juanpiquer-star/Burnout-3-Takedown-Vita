/* 0x00170E70 — elevado automáticamente de 1477 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 9.6 `FUN_00170B30` — §4's mover, identified || missed, `FUN_00170B30` (gap `0x00170B29..0x001711B0`), reached through the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_00011640(void);
extern void fn_00011900(void);
extern void fn_00013D60(void);
extern void fn_000FF560(void);
extern void fn_000FF670(void);
extern void fn_0010A810(void);
extern void fn_001208C0(void);
extern void fn_00173FA0(void);
extern void fn_00174180(void);
extern void fn_00174950(void);
extern void fn_001749C0(void);
extern void fn_00175400(void);
extern void fn_00175A20(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00170E70(uint32_t ecx)
{
    XB_COV(3481);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 304 - 4;
    P_U32(esp, 0) = 0;
L_170E70: ;
    /* 170E70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E71: mov ebp, esp */
    ebp = esp;
    /* 170E73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 170E76: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170E7C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 170E7E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E7F: mov ebx, ecx */
    ebx = ecx;
    /* 170E81: mov ax, word ptr [ebx + 0x18c8] */
    SET_LO16(eax, U16((ebx + 0x18C8u), 0));
    /* 170E88: mov ecx, dword ptr [ebx + 0x18c4] */
    ecx = U32((ebx + 0x18C4u), 0);
    /* 170E8E: movaps xmm0, xmmword ptr [ebx + 0x19c0] */
    lf_load_ps(&xm0, (ebx + 0x19C0u));
    /* 170E95: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 170E99: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 170E9C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 170E9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170E9F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 170EA3: movzx eax, ax */
    eax = LO16(eax);
    /* 170EA6: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 170EA9: movzx edx, word ptr [eax + 4] */
    edx = U16((eax + 0x4u), 0);
    /* 170EAD: lea ecx, [ebx + 0x19d0] */
    ecx = (ebx + 0x19D0u);
    /* 170EB3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170EB4: movzx edi, word ptr [eax] */
    edi = U16((eax), 0);
    /* 170EB7: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 170EBA: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 170EBE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 170EC1: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 170EC4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 170EC5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 170EC8: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* 170ECB: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 170ECF: jp 0x170ef1 */
    if (CC_P(fl)) goto L_170EF1;
    /* 170ED1: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 170ED6: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 170ED9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 170EDA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 170EDD: jp 0x170ef1 */
    if (CC_P(fl)) goto L_170EF1;
    /* 170EDF: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 170EE4: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 170EE7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 170EE8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 170EEB: jnp 0x170fd8 */
    if (CC_NP(fl)) goto L_170FD8;
L_170EF1: ;
    /* 170EF1: lea eax, [ebx + 0x21b0] */
    eax = (ebx + 0x21B0u);
    /* 170EF7: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 170EFC: movss xmm2, dword ptr [0x47a504] */
    xm2.u[0] = U32(0x0047A504u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 170F04: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 170F07: jbe 0x170fd4 */
    if (CC_BE(fl)) goto L_170FD4;
    /* 170F0D: movaps xmm0, xmmword ptr [ebx + 0x19d0] */
    lf_load_ps(&xm0, (ebx + 0x19D0u));
    /* 170F14: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 170F1B: movaps xmm3, xmmword ptr [ebx + 0x21b0] */
    lf_load_ps(&xm3, (ebx + 0x21B0u));
    /* 170F22: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 170F26: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 170F2A: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 170F2D: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 170F31: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 170F34: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 170F37: shufps xmm4, xmm1, 0xd2 */
    lf_shufps(&xm4, &xm1, 0xD2);
    /* 170F3B: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 170F3E: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 170F41: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 170F44: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 170F47: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 170F4B: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 170F4E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 170F52: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 170F56: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 170F5A: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 170F5E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 170F62: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 170F68: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 170F6B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 170F6E: mov eax, 0x40ac90 */
    eax = 0x40AC90u;
    /* 170F73: jbe 0x170f80 */
    if (CC_BE(fl)) goto L_170F80;
    /* 170F75: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 170F79: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 170F7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170F7E: jmp 0x170f88 */
    goto L_170F88;
L_170F80: ;
    /* 170F80: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 170F84: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170F85: movaps xmm0, xmm2 */
    xm0 = xm2;
L_170F88: ;
    /* 170F88: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 170F8D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 170F90: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps((esp + 0x34u), &xm0);
    /* 170F95: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 170F99: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps((esp + 0x44u), &xm0);
    /* 170F9E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 170FA2: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 170FA7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 170FAB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170FAE: lea eax, [ebx + 0x19d0] */
    eax = (ebx + 0x19D0u);
    /* 170FB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170FB5: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 170FB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170FBA: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 170FBE: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps((esp + 0x68u), &xm0);
    /* 170FC3: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 170FC8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 170FCB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 170FCF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170FD2: jmp 0x170fdf */
    goto L_170FDF;
L_170FD4: ;
    /* 170FD4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
L_170FD8: ;
    /* 170FD8: movaps xmm0, xmmword ptr [ebx + 0x21b0] */
    lf_load_ps(&xm0, (ebx + 0x21B0u));
L_170FDF: ;
    /* 170FDF: movaps xmmword ptr [ebx + 0x19c0], xmm0 */
    lf_store_ps((ebx + 0x19C0u), &xm0);
    /* 170FE6: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 170FEB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170FEE: movaps xmm1, xmmword ptr [edx + eax] */
    lf_load_ps(&xm1, (edx + eax));
    /* 170FF2: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170FF5: movaps xmm0, xmmword ptr [edi + eax] */
    lf_load_ps(&xm0, (edi + eax));
    /* 170FF9: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 170FFC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 171000: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 171005: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 17100A: movaps xmm0, xmmword ptr [ebx + 0x19c0] */
    lf_load_ps(&xm0, (ebx + 0x19C0u));
    /* 171011: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 171015: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17101A: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 171020: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 171025: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17102A: subss xmm0, dword ptr [ebx + 0x244c] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x244Cu), 0);
    /* 171032: mov ecx, dword ptr [ebx + 0x2440] */
    ecx = U32((ebx + 0x2440u), 0);
    /* 171038: addss xmm0, dword ptr [ecx + 0x870] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x870u), 0);
    /* 171040: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 171045: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 17104C: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 171050: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 171054: movaps xmm1, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm1, (esi + 0x20u));
    /* 171058: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 17105B: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 17105F: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 171063: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 171066: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 17106A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17106D: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 171071: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 171074: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 171077: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 17107A: mov eax, esi */
    eax = esi;
    /* 17107C: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 17107F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 171084: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 171088: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 17108B: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 17108F: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 171093: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 171096: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 17109A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17109D: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1710A1: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1710A4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1710A7: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1710AA: mov eax, edi */
    eax = edi;
    /* 1710AC: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 1710AF: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1710B4: mov edx, dword ptr [ebx + 0x2440] */
    edx = U32((ebx + 0x2440u), 0);
    /* 1710BA: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1710C2: mulss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] * F32(0x0060EDCCu, 0);
    /* 1710CA: movaps xmm1, xmmword ptr [ebx + 0x19c0] */
    lf_load_ps(&xm1, (ebx + 0x19C0u));
    /* 1710D1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1710D5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1710D9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1710DF: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1710E3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1710E7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1710EB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1710EE: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 1710F2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1710F5: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 1710F9: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1710FC: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1710FF: mov edi, 1 */
    edi = 0x1u;
    /* 171104: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 171108: jmp 0x171110 */
    goto L_171110;
L_171110: ;
    /* 171110: movzx eax, cx */
    eax = LO16(ecx);
    /* 171113: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 171116: mov al, byte ptr [edx + eax*2 + 3] */
    SET_LO8(eax, U8((edx + eax * 2 + 0x3u), 0));
    /* 17111A: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 17111C: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 171122: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 171124: je 0x171141 */
    if (CC_E(fl)) goto L_171141;
    /* 171126: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 17112A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17112B: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 17112F: jb 0x17113a */
    if (CC_B(fl)) goto L_17113A;
    /* 171131: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 171134: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 171136: je 0x171191 */
    if (CC_E(fl)) goto L_171191;
    /* 171138: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17113A: ;
    /* 17113A: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 17113D: jne 0x171110 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_171110; }
    /* 17113F: jmp 0x171191 */
    goto L_171191;
L_171141: ;
    /* 171141: mov edi, dword ptr [ebx + 0x18c4] */
    edi = U32((ebx + 0x18C4u), 0);
    /* 171147: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171149: mov ax, word ptr [ebx + 0x18c8] */
    SET_LO16(eax, U16((ebx + 0x18C8u), 0));
    /* 171150: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 171152: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 171156: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171157: mov ecx, edi */
    ecx = edi;
    /* 171159: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 17115D: call 0x175400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175400)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 171162: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171164: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 171168: jne 0x171191 */
    if (CC_NE(fl)) goto L_171191;
    /* 17116A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17116C: mov ax, word ptr [ebx + 0x18c8] */
    SET_LO16(eax, U16((ebx + 0x18C8u), 0));
    /* 171173: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 171175: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 171179: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17117A: mov ecx, edi */
    ecx = edi;
    /* 17117C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 171180: call 0x175400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175400)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 171185: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171187: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 17118B: jne 0x171191 */
    if (CC_NE(fl)) goto L_171191;
    /* 17118D: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
L_171191: ;
    /* 171191: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 171195: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 171198: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171199: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 17119D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17119E: call 0x175a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175A20)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1711A3: movss xmm0, dword ptr [ebx + 0x2444] */
    xm0.u[0] = U32((ebx + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1711AB: mulss xmm0, dword ptr [0x3b1a64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A64u, 0);
    /* 1711B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1711B4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1711B8: mov edi, eax */
    edi = eax;
    /* 1711BA: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1711BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1711C0: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 1711C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1711C4: mov eax, edi */
    eax = edi;
    /* 1711C6: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1711CA: call 0x174180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00174180)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1711CF: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1711D1: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1711D5: je 0x1712b7 */
    if (CC_E(fl)) goto L_1712B7;
    /* 1711DB: movzx eax, word ptr [esp + 0x10] */
    eax = P_U16((esp + 0x10u), 0);
    /* 1711E0: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1711E3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1711E7: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1711EA: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1711ED: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 1711F0: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1711F4: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 1711F7: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 1711FA: je 0x171220 */
    if (CC_E(fl)) goto L_171220;
    /* 1711FC: movzx edi, cl */
    edi = LO8(ecx);
    /* 1711FF: mov cx, word ptr [eax + 6] */
    SET_LO16(ecx, U16((eax + 0x6u), 0));
    /* 171203: mov edi, dword ptr [edi*8 + 0x60ede0] */
    edi = U32((edi * 8 + 0x60EDE0u), 0);
    /* 17120A: mov edx, 1 */
    edx = 0x1u;
    /* 17120F: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 171214: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 171216: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 17121A: jne 0x1712b3 */
    if (CC_NE(fl)) goto L_1712B3;
L_171220: ;
    /* 171220: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 171224: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 171228: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171229: mov ecx, edi */
    ecx = edi;
    /* 17122B: call 0x174950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174950)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 171230: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 171234: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 171239: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 17123D: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 17123F: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 171243: movzx edx, word ptr [eax + ecx*4] */
    edx = U16((eax + ecx * 4), 0);
    /* 171247: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 17124C: movaps xmm1, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm1, (esi + 0x30u));
    /* 171250: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm2, (esp + 0x20u));
    /* 171255: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 171258: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 17125C: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 17125F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 171262: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 171265: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 171268: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17126C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 171270: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 171273: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 171277: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17127A: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 17127E: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 171282: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 171286: movss xmm0, dword ptr [ebx + 0x2444] */
    xm0.u[0] = U32((ebx + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17128E: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 171296: addss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xCu), 0);
    /* 17129C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1712A0: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1712A4: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1712AA: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1712AE: jmp 0x171394 */
    goto L_171394;
L_1712B3: ;
    /* 1712B3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_1712B7: ;
    /* 1712B7: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1712B9: je 0x1713a6 */
    if (CC_E(fl)) goto L_1713A6;
    /* 1712BF: movzx eax, word ptr [esp + 0x10] */
    eax = P_U16((esp + 0x10u), 0);
    /* 1712C4: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1712C7: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1712CB: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1712CF: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1712D2: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1712D5: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 1712D8: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1712DB: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 1712DE: je 0x171304 */
    if (CC_E(fl)) goto L_171304;
    /* 1712E0: movzx edi, cl */
    edi = LO8(ecx);
    /* 1712E3: mov cx, word ptr [eax + 8] */
    SET_LO16(ecx, U16((eax + 0x8u), 0));
    /* 1712E7: mov edi, dword ptr [edi*8 + 0x60ede0] */
    edi = U32((edi * 8 + 0x60EDE0u), 0);
    /* 1712EE: mov edx, 1 */
    edx = 0x1u;
    /* 1712F3: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 1712F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1712FA: jne 0x1713a6 */
    if (CC_NE(fl)) goto L_1713A6;
    /* 171300: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_171304: ;
    /* 171304: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 171308: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 17130C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17130D: mov ecx, edi */
    ecx = edi;
    /* 17130F: call 0x1749c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001749C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 171314: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 171318: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 17131D: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 171321: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 171323: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 171327: movzx eax, word ptr [ecx + edx*4 + 2] */
    eax = U16((ecx + edx * 4 + 0x2u), 0);
    /* 17132C: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 171332: movaps xmm1, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm1, (esi + 0x30u));
    /* 171336: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm2, (esp + 0x20u));
    /* 17133B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17133E: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 171342: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 171345: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 171348: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17134B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17134E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 171352: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 171356: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 171359: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 17135D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 171360: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 171364: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 171368: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17136C: movss xmm0, dword ptr [ebx + 0x2444] */
    xm0.u[0] = U32((ebx + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171374: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 17137C: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 171382: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 171386: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 17138A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 171390: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_171394: ;
    /* 171394: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 171398: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 17139B: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 17139F: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1713A2: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
L_1713A6: ;
    /* 1713A6: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 1713AB: mov edx, dword ptr [ebx + 0x2440] */
    edx = U32((ebx + 0x2440u), 0);
    /* 1713B1: mov eax, esi */
    eax = esi;
    /* 1713B3: call 0x10a810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010A810)(edx, eax);
    /* 1713B8: mov eax, dword ptr [ebx + 0x2440] */
    eax = U32((ebx + 0x2440u), 0);
    /* 1713BE: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1713C6: subss xmm0, dword ptr [ebx + 0x23c4] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x23C4u), 0);
    /* 1713CE: movss xmm2, dword ptr [0x47a500] */
    xm2.u[0] = U32(0x0047A500u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1713D6: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1713D9: movss xmm1, dword ptr [eax + 0x13d4] */
    xm1.u[0] = U32((eax + 0x13D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1713E1: mulss xmm1, dword ptr [0x3b21c4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B21C4u, 0);
    /* 1713E9: jbe 0x171403 */
    if (CC_BE(fl)) goto L_171403;
    /* 1713EB: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1713F3: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1713F7: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 1713FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1713FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1713FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1713FF: mov esp, ebp */
    esp = ebp;
    /* 171401: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 171402: ret  */
    goto Lret;
L_171403: ;
    /* 171403: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 171406: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 17140A: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 17140D: jbe 0x171427 */
    if (CC_BE(fl)) goto L_171427;
    /* 17140F: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171417: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17141B: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 171420: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171421: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 171422: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 171423: mov esp, ebp */
    esp = ebp;
    /* 171425: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 171426: ret  */
    goto Lret;
L_171427: ;
    /* 171427: movss xmm0, dword ptr [ebx + 0x23c4] */
    xm0.u[0] = U32((ebx + 0x23C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17142F: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 171434: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171435: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 171436: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 171437: mov esp, ebp */
    esp = ebp;
    /* 171439: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17143A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

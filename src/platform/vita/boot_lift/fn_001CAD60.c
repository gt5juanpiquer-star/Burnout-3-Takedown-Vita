/* 0x001CAD60 — elevado automáticamente de 867 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CE3C0(void);
extern void fn_001F5DD0(void);
extern void fn_0020BFD0(void);
extern void fn_0020C030(void);
extern void fn_0020C060(void);
extern void fn_0020C0E0(void);
extern void fn_0020C640(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001CAD60(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4134);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CAD60: ;
    /* 1CAD60: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAD63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAD64: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 1CAD68: movss xmm1, dword ptr [ebx + 0x24] */
    xm1.u[0] = U32((ebx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CAD6D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAD6E: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 1CAD72: movzx eax, byte ptr [ebp + 0x30] */
    eax = U8((ebp + 0x30u), 0);
    /* 1CAD76: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAD79: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 1CAD80: movss xmm0, dword ptr [eax + 0x4a1fac] */
    xm0.u[0] = U32((eax + 0x4A1FACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAD88: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1CAD8E: movss xmm0, dword ptr [eax + 0x4a1fa8] */
    xm0.u[0] = U32((eax + 0x4A1FA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAD96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAD97: mov byte ptr [esp + 0x3c], 0 */
    P_U8((esp + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* 1CAD9C: jb 0x1cada4 */
    if (CC_B(fl)) goto L_1CADA4;
    /* 1CAD9E: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 1CADA1: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_1CADA4: ;
    /* 1CADA4: test byte ptr [ebp + 0x31], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0x31u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1CADA8: movss xmm1, dword ptr [ebp + 0x10] */
    xm1.u[0] = U32((ebp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CADAD: jne 0x1cadb7 */
    if (CC_NE(fl)) goto L_1CADB7;
    /* 1CADAF: mulss xmm1, dword ptr [0x4a22ac] */
    xm1.f[0] = xm1.f[0] * F32(0x004A22ACu, 0);
L_1CADB7: ;
    /* 1CADB7: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CADBA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CADBE: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1CADC4: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1CADC8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CADC9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CADCA: call 0x20c030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C030)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CADCF: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CADD4: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CADDC: lea ecx, [ebx + 0xc] */
    ecx = (ebx + 0xCu);
    /* 1CADDF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CADE2: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CADE5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CADE6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CADE9: jp 0x1cae07 */
    if (CC_P(fl)) goto L_1CAE07;
    /* 1CADEB: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CADF0: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CADF3: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CADF4: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CADF7: jp 0x1cae07 */
    if (CC_P(fl)) goto L_1CAE07;
    /* 1CADF9: movss xmm1, dword ptr [ebx + 0x14] */
    xm1.u[0] = U32((ebx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CADFE: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CAE01: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAE02: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAE05: jnp 0x1cae14 */
    if (CC_NP(fl)) goto L_1CAE14;
L_1CAE07: ;
    /* 1CAE07: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CAE0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE0C: call 0x20bfd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020BFD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAE11: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CAE14: ;
    /* 1CAE14: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 1CAE17: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAE1A: je 0x1cae72 */
    if (CC_E(fl)) goto L_1CAE72;
    /* 1CAE1C: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 1CAE1F: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 1CAE22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE23: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAE26: mov ecx, 7 */
    ecx = 0x7u;
    /* 1CAE2B: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 1CAE2F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CAE31: movzx edx, byte ptr [esp + 0x28] */
    edx = P_U8((esp + 0x28u), 0);
    /* 1CAE36: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1CAE3A: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1CAE3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAE40: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1CAE44: fdivr dword ptr [0x3b1a70] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A70u, 0))), fp[0]);
    /* 1CAE4A: fild dword ptr [esp + 0x24] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 1CAE4E: jge 0x1cae56 */
    if (CC_GE(fl)) goto L_1CAE56;
    /* 1CAE50: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1CAE56: ;
    /* 1CAE56: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 1CAE58: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CAE5D: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 1CAE60: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAE62: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CAE63: jae 0x1cae72 */
    if (CC_AE(fl)) goto L_1CAE72;
    /* 1CAE65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE66: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CAE69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE6A: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C0E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAE6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CAE72: ;
    /* 1CAE72: movss xmm0, dword ptr [ebx + 0x28] */
    xm0.u[0] = U32((ebx + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAE77: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CAE7E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAE7F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAE82: jnp 0x1cae94 */
    if (CC_NP(fl)) goto L_1CAE94;
    /* 1CAE84: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 1CAE87: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CAE8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAE8C: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAE91: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CAE94: ;
    /* 1CAE94: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CAE97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAE99: je 0x1caf32 */
    if (CC_E(fl)) goto L_1CAF32;
    /* 1CAE9F: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1CAEA3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAEA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAEA5: call 0x20c030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C030)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAEAA: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CAEAF: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAEB7: lea ecx, [ebx + 0xc] */
    ecx = (ebx + 0xCu);
    /* 1CAEBA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAEBD: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CAEC0: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAEC1: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAEC4: jp 0x1caee2 */
    if (CC_P(fl)) goto L_1CAEE2;
    /* 1CAEC6: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CAECB: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CAECE: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAECF: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAED2: jp 0x1caee2 */
    if (CC_P(fl)) goto L_1CAEE2;
    /* 1CAED4: movss xmm1, dword ptr [ebx + 0x14] */
    xm1.u[0] = U32((ebx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CAED9: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CAEDC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAEDD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAEE0: jnp 0x1caeef */
    if (CC_NP(fl)) goto L_1CAEEF;
L_1CAEE2: ;
    /* 1CAEE2: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 1CAEE5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAEE6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAEE7: call 0x20bfd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020BFD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAEEC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CAEEF: ;
    /* 1CAEEF: mov esi, dword ptr [ebx + 0x40] */
    esi = U32((ebx + 0x40u), 0);
    /* 1CAEF2: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAEF5: je 0x1caf10 */
    if (CC_E(fl)) goto L_1CAF10;
    /* 1CAEF7: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1CAEFA: call 0x1ce3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE3C0)(eax);
    /* 1CAEFF: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAF01: jae 0x1caf10 */
    if (CC_AE(fl)) goto L_1CAF10;
    /* 1CAF03: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CAF06: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF08: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C0E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAF0D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CAF10: ;
    /* 1CAF10: movss xmm0, dword ptr [ebx + 0x28] */
    xm0.u[0] = U32((ebx + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAF15: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CAF1C: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAF1D: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAF20: jnp 0x1caf32 */
    if (CC_NP(fl)) goto L_1CAF32;
    /* 1CAF22: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 1CAF25: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 1CAF28: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF2A: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAF2F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CAF32: ;
    /* 1CAF32: movss xmm0, dword ptr [ebx + 0x2c] */
    xm0.u[0] = U32((ebx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAF37: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CAF3E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CAF3F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CAF42: jnp 0x1cafbf */
    if (CC_NP(fl)) goto L_1CAFBF;
    /* 1CAF44: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1CAF47: addss xmm1, dword ptr [0x3b1a58] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A58u, 0);
    /* 1CAF4F: movss xmm0, dword ptr [0x3b1bd8] */
    xm0.u[0] = U32(0x003B1BD8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAF57: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CAF5B: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1CAF61: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1CAF65: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1CAF67: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CAF6B: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CAF70: addss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A4Cu, 0);
    /* 1CAF78: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1CAF7C: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1CAF82: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1CAF86: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 1CAF88: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CAF8C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1CAF90: movzx ecx, byte ptr [ebp + 0x2c] */
    ecx = U8((ebp + 0x2Cu), 0);
    /* 1CAF94: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1CAF97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF99: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAF9A: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F5DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1CAF9F: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CAFA2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAFA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAFA7: je 0x1cafbf */
    if (CC_E(fl)) goto L_1CAFBF;
    /* 1CAFA9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1CAFAD: movzx ecx, byte ptr [ebp + 0x2d] */
    ecx = U8((ebp + 0x2Du), 0);
    /* 1CAFB1: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 1CAFB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAFB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAFB6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAFB7: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F5DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1CAFBC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1CAFBF: ;
    /* 1CAFBF: movss xmm0, dword ptr [ebx + 0x30] */
    xm0.u[0] = U32((ebx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAFC4: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1CAFC7: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CAFCA: jb 0x1cafd7 */
    if (CC_B(fl)) goto L_1CAFD7;
    /* 1CAFCC: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 1CAFCF: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1CAFD2: mov byte ptr [esp + 0x3c], 1 */
    P_U8((esp + 0x3Cu), 0) = (uint8_t)(0x1u);
L_1CAFD7: ;
    /* 1CAFD7: mov al, byte ptr [ebp + 0x33] */
    SET_LO8(eax, U8((ebp + 0x33u), 0));
    /* 1CAFDA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CAFDC: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CAFE1: jne 0x1cafeb */
    if (CC_NE(fl)) goto L_1CAFEB;
    /* 1CAFE3: mulss xmm0, dword ptr [0x4a22b0] */
    xm0.f[0] = xm0.f[0] * F32(0x004A22B0u, 0);
L_1CAFEB: ;
    /* 1CAFEB: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 1CAFF1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CAFF4: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1CAFFA: ja 0x1cb009 */
    if (CC_A(fl)) goto L_1CB009;
    /* 1CAFFC: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CB004: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CB007: jbe 0x1cb00f */
    if (CC_BE(fl)) goto L_1CB00F;
L_1CB009: ;
    /* 1CB009: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
L_1CB00F: ;
    /* 1CB00F: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1CB013: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CB016: fmul dword ptr [0x3a82f8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F8u, 0))));
    /* 1CB01C: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CB020: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 1CB024: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB025: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB026: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB02B: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB02E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB031: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB033: je 0x1cb03f */
    if (CC_E(fl)) goto L_1CB03F;
    /* 1CB035: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB036: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB037: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB03C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB03F: ;
    /* 1CB03F: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB044: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1CB047: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CB04A: mov al, byte ptr [esp + 0x3c] */
    SET_LO8(eax, P_U8((esp + 0x3Cu), 0));
    /* 1CB04E: jb 0x1cb05c */
    if (CC_B(fl)) goto L_1CB05C;
    /* 1CB050: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CB052: jne 0x1cb0ba */
    if (CC_NE(fl)) goto L_1CB0BA;
    /* 1CB054: mov edx, dword ptr [ebx + 0x1c] */
    edx = U32((ebx + 0x1Cu), 0);
    /* 1CB057: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 1CB05A: jmp 0x1cb060 */
    goto L_1CB060;
L_1CB05C: ;
    /* 1CB05C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CB05E: jne 0x1cb0ba */
    if (CC_NE(fl)) goto L_1CB0BA;
L_1CB060: ;
    /* 1CB060: mov al, byte ptr [ebp + 0x33] */
    SET_LO8(eax, U8((ebp + 0x33u), 0));
    /* 1CB063: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CB065: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB06A: jne 0x1cb074 */
    if (CC_NE(fl)) goto L_1CB074;
    /* 1CB06C: mulss xmm0, dword ptr [0x4a22b0] */
    xm0.f[0] = xm0.f[0] * F32(0x004A22B0u, 0);
L_1CB074: ;
    /* 1CB074: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 1CB07A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CB07D: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1CB083: ja 0x1cb092 */
    if (CC_A(fl)) goto L_1CB092;
    /* 1CB085: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CB08D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CB090: jbe 0x1cb098 */
    if (CC_BE(fl)) goto L_1CB098;
L_1CB092: ;
    /* 1CB092: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
L_1CB098: ;
    /* 1CB098: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 1CB09C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CB09F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB0A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB0A1: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB0A6: mov ebp, dword ptr [ebp + 0x20] */
    ebp = U32((ebp + 0x20u), 0);
    /* 1CB0A9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB0AC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB0AE: je 0x1cb0ba */
    if (CC_E(fl)) goto L_1CB0BA;
    /* 1CB0B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB0B1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB0B2: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB0B7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB0BA: ;
    /* 1CB0BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CB0BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CB0BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CB0BD: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB0C0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

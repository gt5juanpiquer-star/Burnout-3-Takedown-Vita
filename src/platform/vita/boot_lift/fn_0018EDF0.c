/* 0x0018EDF0 — elevado automáticamente de 942 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00013CD0(void);
extern void fn_0018F400(void);
extern void fn_001945A0(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C86A0(void);
extern void fn_001C8790(void);
extern void fn_001C8A50(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0018EDF0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3659);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 272 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18EDF0: ;
    /* 18EDF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EDF1: mov ebp, esp */
    ebp = esp;
    /* 18EDF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDF6: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDFC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 18EDFF: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 18EE02: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EE05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EE06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EE07: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 18EE0C: je 0x18f19b */
    if (CC_E(fl)) goto L_18F19B;
    /* 18EE12: cmp dword ptr [0x4d5730], 0x4d4650 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4650u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE1C: je 0x18f19b */
    if (CC_E(fl)) goto L_18F19B;
    /* 18EE22: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18EE28: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE2D: movsx edx, byte ptr [eax + 0x19bc] */
    edx = SX8(U8((eax + 0x19BCu), 0));
    /* 18EE34: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 18EE3A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18EE3C: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 18EE40: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 18EE44: jne 0x18f19b */
    if (CC_NE(fl)) goto L_18F19B;
    /* 18EE4A: mov ecx, dword ptr [eax + 0x10d8] */
    ecx = U32((eax + 0x10D8u), 0);
    /* 18EE50: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE52: jne 0x18f19b */
    if (CC_NE(fl)) goto L_18F19B;
    /* 18EE58: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 18EE5D: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 18EE63: mov ecx, dword ptr [eax + 0x68] */
    ecx = U32((eax + 0x68u), 0);
    /* 18EE66: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 18EE6A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE6C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE6E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 18EE72: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 18EE77: jle 0x18eee9 */
    if (CC_LE(fl)) goto L_18EEE9;
    /* 18EE79: mov ecx, edx */
    ecx = edx;
    /* 18EE7B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE7E: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* 18EE82: mov ebx, 0x64b73c */
    ebx = 0x64B73Cu;
    /* 18EE87: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 18EE89: lea esp, [esp] */
    esp = (esp);
L_18EE90: ;
    /* 18EE90: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 18EE92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE94: je 0x18eed8 */
    if (CC_E(fl)) goto L_18EED8;
    /* 18EE96: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 18EE9C: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EE9F: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 18EEA1: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 18EEA5: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 18EEA8: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 18EEAC: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 18EEAF: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 18EEB3: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 18EEB6: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 18EEBA: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 18EEBF: subps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 18EEC4: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 18EEC8: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 18EECD: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 18EED2: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 18EED6: jmp 0x18eedb */
    goto L_18EEDB;
L_18EED8: ;
    /* 18EED8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_18EEDB: ;
    /* 18EEDB: movss dword ptr [esp + esi*4 + 0x60], xmm0 */
    U32((esp + esi * 4 + 0x60u), 0) = xm0.u[0];
    /* 18EEE1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EEE2: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EEE5: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EEE7: jl 0x18ee90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18EE90; }
L_18EEE9: ;
    /* 18EEE9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EEEB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EEED: jle 0x18effb */
    if (CC_LE(fl)) goto L_18EFFB;
    /* 18EEF3: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EEF4: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 18EEF8: jmp 0x18ef00 */
    goto L_18EF00;
L_18EF00: ;
    /* 18EF00: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18EF04: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 18EF08: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF0A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF0D: jl 0x18efb7 */
    if (CC_L(fl)) goto L_18EFB7;
    /* 18EF13: mov edi, 2 */
    edi = 0x2u;
L_18EF18: ;
    /* 18EF18: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF1A: je 0x18ef39 */
    if (CC_E(fl)) goto L_18EF39;
    /* 18EF1C: movss xmm0, dword ptr [esp + ecx*4 + 0x60] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EF22: comiss xmm0, dword ptr [esp + edx*4 + 0x60] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x60u), 0));
    /* 18EF27: ja 0x18ef38 */
    if (CC_A(fl)) goto L_18EF38;
    /* 18EF29: ucomiss xmm0, dword ptr [esp + edx*4 + 0x60] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x60u), 0));
    /* 18EF2E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 18EF2F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 18EF32: jp 0x18ef39 */
    if (CC_P(fl)) goto L_18EF39;
    /* 18EF34: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF36: jge 0x18ef39 */
    if (CC_GE(fl)) goto L_18EF39;
L_18EF38: ;
    /* 18EF38: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18EF39: ;
    /* 18EF39: lea esi, [edi - 1] */
    esi = (edi + 0xFFFFFFFFu);
    /* 18EF3C: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF3E: je 0x18ef5d */
    if (CC_E(fl)) goto L_18EF5D;
    /* 18EF40: movss xmm0, dword ptr [esp + ecx*4 + 0x60] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EF46: comiss xmm0, dword ptr [esp + edx*4 + 0x64] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x64u), 0));
    /* 18EF4B: ja 0x18ef5c */
    if (CC_A(fl)) goto L_18EF5C;
    /* 18EF4D: ucomiss xmm0, dword ptr [esp + edx*4 + 0x64] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x64u), 0));
    /* 18EF52: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 18EF53: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 18EF56: jp 0x18ef5d */
    if (CC_P(fl)) goto L_18EF5D;
    /* 18EF58: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF5A: jge 0x18ef5d */
    if (CC_GE(fl)) goto L_18EF5D;
L_18EF5C: ;
    /* 18EF5C: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18EF5D: ;
    /* 18EF5D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF5F: je 0x18ef7e */
    if (CC_E(fl)) goto L_18EF7E;
    /* 18EF61: movss xmm0, dword ptr [esp + ecx*4 + 0x60] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EF67: comiss xmm0, dword ptr [esp + edx*4 + 0x68] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x68u), 0));
    /* 18EF6C: ja 0x18ef7d */
    if (CC_A(fl)) goto L_18EF7D;
    /* 18EF6E: ucomiss xmm0, dword ptr [esp + edx*4 + 0x68] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x68u), 0));
    /* 18EF73: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 18EF74: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 18EF77: jp 0x18ef7e */
    if (CC_P(fl)) goto L_18EF7E;
    /* 18EF79: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF7B: jge 0x18ef7e */
    if (CC_GE(fl)) goto L_18EF7E;
L_18EF7D: ;
    /* 18EF7D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18EF7E: ;
    /* 18EF7E: lea esi, [edi + 1] */
    esi = (edi + 0x1u);
    /* 18EF81: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF83: je 0x18efa2 */
    if (CC_E(fl)) goto L_18EFA2;
    /* 18EF85: movss xmm0, dword ptr [esp + ecx*4 + 0x60] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EF8B: comiss xmm0, dword ptr [esp + edx*4 + 0x6c] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x6Cu), 0));
    /* 18EF90: ja 0x18efa1 */
    if (CC_A(fl)) goto L_18EFA1;
    /* 18EF92: ucomiss xmm0, dword ptr [esp + edx*4 + 0x6c] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x6Cu), 0));
    /* 18EF97: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 18EF98: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 18EF9B: jp 0x18efa2 */
    if (CC_P(fl)) goto L_18EFA2;
    /* 18EF9D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EF9F: jge 0x18efa2 */
    if (CC_GE(fl)) goto L_18EFA2;
L_18EFA1: ;
    /* 18EFA1: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18EFA2: ;
    /* 18EFA2: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18EFA6: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFA9: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFAC: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFAF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFB1: jl 0x18ef18 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18EF18; }
L_18EFB7: ;
    /* 18EFB7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18EFBB: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFBD: jge 0x18efea */
    if (CC_GE(fl)) goto L_18EFEA;
    /* 18EFBF: nop  */
L_18EFC0: ;
    /* 18EFC0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFC2: je 0x18efe1 */
    if (CC_E(fl)) goto L_18EFE1;
    /* 18EFC4: movss xmm0, dword ptr [esp + ecx*4 + 0x60] */
    xm0.u[0] = U32((esp + ecx * 4 + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EFCA: comiss xmm0, dword ptr [esp + edx*4 + 0x60] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x60u), 0));
    /* 18EFCF: ja 0x18efe0 */
    if (CC_A(fl)) goto L_18EFE0;
    /* 18EFD1: ucomiss xmm0, dword ptr [esp + edx*4 + 0x60] */
    lf_comiss(&fl, xm0.f[0], F32((esp + edx * 4 + 0x60u), 0));
    /* 18EFD6: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 18EFD7: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 18EFDA: jp 0x18efe1 */
    if (CC_P(fl)) goto L_18EFE1;
    /* 18EFDC: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFDE: jge 0x18efe1 */
    if (CC_GE(fl)) goto L_18EFE1;
L_18EFE0: ;
    /* 18EFE0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18EFE1: ;
    /* 18EFE1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18EFE5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EFE6: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFE8: jl 0x18efc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18EFC0; }
L_18EFEA: ;
    /* 18EFEA: mov dword ptr [esp + ebx*4 + 0x78], ecx */
    U32((esp + ebx * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 18EFEE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EFEF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFF1: jl 0x18ef00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18EF00; }
    /* 18EFF7: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
L_18EFFB: ;
    /* 18EFFB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFFD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EFFF: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 18F003: jle 0x18f19b */
    if (CC_LE(fl)) goto L_18F19B;
    /* 18F009: lea esp, [esp] */
    esp = (esp);
L_18F010: ;
    /* 18F010: mov eax, dword ptr [esp + esi*4 + 0x78] */
    eax = U32((esp + esi * 4 + 0x78u), 0);
    /* 18F014: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F016: jl 0x18f173 */
    if (CC_L(fl)) goto L_18F173;
    /* 18F01C: cmp eax, dword ptr [esp + 0x28] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18F020: je 0x18f173 */
    if (CC_E(fl)) goto L_18F173;
    /* 18F026: mov edi, dword ptr [eax*4 + 0x73a558] */
    edi = U32((eax * 4 + 0x73A558u), 0);
    /* 18F02D: mov al, byte ptr [edi + 0x18fa] */
    SET_LO8(eax, U8((edi + 0x18FAu), 0));
    /* 18F033: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F035: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 18F039: jne 0x18f173 */
    if (CC_NE(fl)) goto L_18F173;
    /* 18F03F: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 18F044: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F046: je 0x18f0a4 */
    if (CC_E(fl)) goto L_18F0A4;
    /* 18F048: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 18F04E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18F050: je 0x18f0a4 */
    if (CC_E(fl)) goto L_18F0A4;
    /* 18F052: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 18F054: call dword ptr [edx + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xB0u), 0))(ecx);
    /* 18F05A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F05C: je 0x18f0a4 */
    if (CC_E(fl)) goto L_18F0A4;
    /* 18F05E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18F060: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_18F062: ;
    /* 18F062: mov esi, dword ptr [edi*4 + 0x73a558] */
    esi = U32((edi * 4 + 0x73A558u), 0);
    /* 18F069: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 18F06D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F06F: je 0x18f091 */
    if (CC_E(fl)) goto L_18F091;
    /* 18F071: lea ecx, [eax + 0x10d0] */
    ecx = (eax + 0x10D0u);
    /* 18F077: lea edx, [esi + 0x10d0] */
    edx = (esi + 0x10D0u);
    /* 18F07D: call 0x1945a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001945A0)(ecx, edx);
    /* 18F082: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F084: je 0x18f091 */
    if (CC_E(fl)) goto L_18F091;
    /* 18F086: mov al, byte ptr [esi + 0x1170] */
    SET_LO8(eax, U8((esi + 0x1170u), 0));
    /* 18F08C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F08E: jne 0x18f091 */
    if (CC_NE(fl)) goto L_18F091;
    /* 18F090: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18F091: ;
    /* 18F091: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 18F095: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18F096: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F098: jl 0x18f062 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18F062; }
    /* 18F09A: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 18F09E: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 18F0A2: jmp 0x18f0ac */
    goto L_18F0AC;
L_18F0A4: ;
    /* 18F0A4: movsx ebx, word ptr [edi + 0x10d0] */
    ebx = SX16(U16((edi + 0x10D0u), 0));
    /* 18F0AB: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18F0AC: ;
    /* 18F0AC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18F0AE: jl 0x18f16f */
    if (CC_L(fl)) goto L_18F16F;
    /* 18F0B4: cmp ebx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18F0B8: jge 0x18f16f */
    if (CC_GE(fl)) goto L_18F16F;
    /* 18F0BE: mov eax, dword ptr [esp + esi*4 + 0x78] */
    eax = U32((esp + esi * 4 + 0x78u), 0);
    /* 18F0C2: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 18F0C5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F0C8: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 18F0CE: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 18F0D4: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F0D7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 18F0D9: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 18F0DD: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 18F0E0: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 18F0E4: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 18F0E7: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 18F0EB: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 18F0EE: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 18F0F2: mov edx, dword ptr [eax + 0xcc0] */
    edx = U32((eax + 0xCC0u), 0);
    /* 18F0F8: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 18F0FB: movss xmm0, dword ptr [eax + 0xe84] */
    xm0.u[0] = U32((eax + 0xE84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F103: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 18F107: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F109: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* 18F10F: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 18F115: jne 0x18f13f */
    if (CC_NE(fl)) goto L_18F13F;
    /* 18F117: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
    /* 18F11C: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 18F121: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18F123: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 18F128: call 0x1c8790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8790)(esi);
    /* 18F12D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18F12F: call 0x1c8a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8A50)(P_U32(esp, 0));
    /* 18F134: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 18F138: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 18F13C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_18F13F: ;
    /* 18F13F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 18F143: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 18F149: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 18F14C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 18F14F: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 18F154: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18F156: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18F158: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18F15A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F15B: mov ecx, dword ptr [eax + ebx*4 + 0x1f24] */
    ecx = U32((eax + ebx * 4 + 0x1F24u), 0);
    /* 18F162: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F163: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F164: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F165: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F166: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 18F16A: call 0x18f400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0018F400)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
L_18F16F: ;
    /* 18F16F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
L_18F173: ;
    /* 18F173: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18F174: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18F176: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 18F17A: jl 0x18f010 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18F010; }
    /* 18F180: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 18F184: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F186: je 0x18f19b */
    if (CC_E(fl)) goto L_18F19B;
    /* 18F188: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 18F18D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F18F: jbe 0x18f196 */
    if (CC_BE(fl)) goto L_18F196;
    /* 18F191: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_18F196: ;
    /* 18F196: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
L_18F19B: ;
    /* 18F19B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18F19C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18F19D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18F19E: mov esp, ebp */
    esp = ebp;
    /* 18F1A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18F1A1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

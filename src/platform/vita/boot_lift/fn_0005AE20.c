/* 0x0005AE20 — elevado automáticamente de 2606 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00048890(void);
extern void fn_0005CC10(void);
extern void fn_0005DF40(void);
extern void fn_0005E1D0(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005AE20(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1678);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_5AE20: ;
    { extern void boot_log(const char *, ...); static unsigned nd_; if (a_s1 < 0x4000000u && U32(a_s1 + 4u, 0) >= 0x4000000u && nd_++ < 10) { boot_log("DIAG5AE20 s0=%X s1=%X [s1]=%X [s1+4]=%X [s1+8]=%X [s1+c]=%X [s1+10]=%X", a_s0, a_s1, U32(a_s1, 0), U32(a_s1 + 4u, 0), U32(a_s1 + 8u, 0), U32(a_s1 + 0xCu, 0), U32(a_s1 + 0x10u, 0)); if (nd_ == 1) { extern void xk_bt_aqui(void); xk_bt_aqui(); } } } /*DIAG*/
    /* 5AE20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AE21: mov ebp, esp */
    ebp = esp;
    /* 5AE23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AE26: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AE2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AE2D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5AE30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AE31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AE32: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 5AE35: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 5AE38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AE39: call 0x5e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0005E1D0)(eax, P_U32(esp, 0));
    /* 5AE3E: mov esi, eax */
    esi = eax;
    /* 5AE40: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AE43: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5AE45: je 0x5b847 */
    if (CC_E(fl)) goto L_5B847;
    /* 5AE4B: movss xmm3, dword ptr [0x38a15c] */
    xm3.u[0] = U32(0x0038A15Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5AE53: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AE58: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5AE5D: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5AE61: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 5AE66: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5AE69: movss xmm0, dword ptr [0x3b2390] */
    xm0.u[0] = U32(0x003B2390u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AE71: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 5AE75: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 5AE78: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5AE7C: movss dword ptr [esp + 0x58], xmm3 */
    P_U32((esp + 0x58u), 0) = xm3.u[0];
    /* 5AE82: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 5AE86: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 5AE89: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5AE8D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 5AE90: divss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xCu), 0);
    /* 5AE95: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 5AE9A: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 5AE9F: mulss xmm0, dword ptr [0x3b1fa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA8u, 0);
    /* 5AEA7: movss dword ptr [esp + 0x5c], xmm3 */
    P_U32((esp + 0x5Cu), 0) = xm3.u[0];
    /* 5AEAD: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 5AEB1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 5AEB4: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 5AEB8: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 5AEBC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5AEBF: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 5AEC4: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AEC9: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 5AECF: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AED7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5AEDD: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 5AEE1: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AEE5: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 5AEE9: cmp byte ptr [edi + 0x11], 1 */
    (void)lf_sub(&fl, U8((edi + 0x11u), 0), 0x1u, 0xFFu, 0x80u);
    /* 5AEED: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 5AEF3: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 5AEF8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 5AEFC: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5AEFF: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 5AF05: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 5AF09: movss dword ptr [esp + 0x58], xmm3 */
    P_U32((esp + 0x58u), 0) = xm3.u[0];
    /* 5AF0F: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 5AF15: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps_p((esp + 0x80u), &xm1);
    /* 5AF1D: jne 0x5b54e */
    if (CC_NE(fl)) goto L_5B54E;
    /* 5AF23: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AF28: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5AF2E: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 5AF32: fabs  */
    fp[0] = fabs(fp[0]);
    /* 5AF34: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 5AF38: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AF40: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 5AF45: jae 0x5b54e */
    if (CC_AE(fl)) goto L_5B54E;
    /* 5AF4B: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 5AF4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5AF4F: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 5AF53: call 0x48890 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00048890)(eax, P_U32(esp, 0));      /* EAXT: fn_00048890 no escribe EAX en x86 (17-nov) */
    /* 5AF58: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 5AF5B: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5AF63: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 5AF68: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AF6D: divss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xCu), 0);
    /* 5AF72: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 5AF77: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5AF7D: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 5AF81: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AF84: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 5AF88: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5AF8A: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AF8D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5AF91: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AF97: mov ecx, 0x49fe90 */
    ecx = 0x49FE90u;
    /* 5AF9C: jl 0x5b215 */
    if (CC_L(fl)) goto L_5B215;
    /* 5AFA2: lea edx, [esi - 4] */
    edx = (esi + 0xFFFFFFFCu);
    /* 5AFA5: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AFA8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5AFA9: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5AFAD: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AFB0: mov eax, 0x49fe98 */
    eax = 0x49FE98u;
    /* 5AFB5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5AFB9: lea esp, [esp] */
    esp = (esp);
L_5AFC0: ;
    /* 5AFC0: movss xmm3, dword ptr [eax - 4] */
    xm3.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5AFC5: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 5AFC8: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5AFCC: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5AFD2: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 5AFD6: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5AFDA: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5AFDD: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5AFE1: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5AFE5: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5AFEB: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5AFEF: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 5AFF3: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5AFF6: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5AFFA: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 5B000: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5B004: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5B008: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5B00B: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B00F: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B015: addss xmm3, dword ptr [esp + 0x38] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x38u), 0);
    /* 5B01B: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 5B021: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 5B025: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5B029: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B02F: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B035: addss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5B03B: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B03F: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B045: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B04A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 5B04C: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B050: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 5B053: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 5B056: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B05A: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5B060: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 5B064: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5B068: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B06B: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B06F: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B073: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5B079: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5B07D: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 5B081: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B084: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B088: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 5B08E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5B092: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5B096: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5B099: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B09D: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B0A3: addss xmm3, dword ptr [esp + 0x38] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x38u), 0);
    /* 5B0A9: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 5B0AF: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 5B0B3: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B0B9: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B0BF: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5B0C3: addss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5B0C9: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B0CD: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B0D3: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B0D8: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 5B0DA: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B0DE: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 5B0E1: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B0E5: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5B0EB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 5B0EE: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 5B0F2: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B0F5: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B0F9: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B0FE: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5B104: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B107: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B10B: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5B10F: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5B113: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 5B119: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5B11C: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 5B120: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B124: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5B128: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B12E: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5B132: addss xmm3, dword ptr [esp + 0x38] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x38u), 0);
    /* 5B138: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 5B13E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 5B142: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5B146: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B14C: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B150: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B156: addss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5B15C: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 5B15F: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B165: movss xmm3, dword ptr [eax + 0x14] */
    xm3.u[0] = U32((eax + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B16A: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B16E: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 5B171: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 5B174: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B178: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5B17E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 5B182: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5B186: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B189: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B18D: movss xmm3, dword ptr [eax + 0x10] */
    xm3.u[0] = U32((eax + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B192: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5B198: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5B19C: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 5B1A0: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B1A3: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B1A7: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 5B1AD: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5B1B1: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5B1B5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5B1B8: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B1BC: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B1C2: addss xmm3, dword ptr [esp + 0x38] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x38u), 0);
    /* 5B1C8: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 5B1CE: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 5B1D2: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5B1D6: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B1DC: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B1E0: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B1E6: addss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5B1EC: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 5B1EF: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B1F5: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B1F9: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 5B1FC: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 5B200: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B203: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B206: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5B207: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5B20B: jne 0x5afc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5AFC0; }
    /* 5B211: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_5B215: ;
    /* 5B215: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5B217: jge 0x5b2b9 */
    if (CC_GE(fl)) goto L_5B2B9;
    /* 5B21D: mov eax, esi */
    eax = esi;
    /* 5B21F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_5B221: ;
    /* 5B221: movss xmm3, dword ptr [ecx + 4] */
    xm3.u[0] = U32((ecx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B226: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 5B229: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B22D: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5B233: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 5B237: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5B23B: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B23E: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B242: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B246: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5B24C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5B250: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 5B254: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B257: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B25B: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 5B261: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5B265: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5B269: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5B26C: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B270: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B276: addss xmm3, dword ptr [esp + 0x38] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x38u), 0);
    /* 5B27C: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 5B282: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 5B286: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5B28A: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B290: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B294: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B29A: addss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5B2A0: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 5B2A2: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B2A8: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B2AC: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 5B2AF: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B2B2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5B2B3: jne 0x5b221 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5B221; }
L_5B2B9: ;
    /* 5B2B9: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B2C1: movss xmm4, dword ptr [ebx + 8] */
    xm4.u[0] = U32((ebx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B2C6: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B2CA: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 5B2D0: movss xmm4, dword ptr [ebx + 0xc] */
    xm4.u[0] = U32((ebx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B2D5: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 5B2D9: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B2DD: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 5B2E3: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 5B2E7: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 5B2EB: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B2F1: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 5B2F4: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 5B2F8: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B2FE: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B302: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 5B305: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5B309: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B30F: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 5B313: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B319: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 5B31D: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5B321: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 5B324: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 5B328: movss dword ptr [esp + 0x40], xmm5 */
    P_U32((esp + 0x40u), 0) = xm5.u[0];
    /* 5B32E: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 5B332: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 5B336: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 5B339: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 5B33D: addss xmm3, dword ptr [ebx] */
    xm3.f[0] = xm3.f[0] + F32((ebx), 0);
    /* 5B341: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* 5B347: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B34B: movss xmm5, dword ptr [esp + 0x30] */
    xm5.u[0] = P_U32((esp + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5B351: addss xmm5, dword ptr [esp + 0x38] */
    xm5.f[0] = xm5.f[0] + P_F32((esp + 0x38u), 0);
    /* 5B357: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 5B35B: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5B35F: movss dword ptr [esp + 0x40], xmm5 */
    P_U32((esp + 0x40u), 0) = xm5.u[0];
    /* 5B365: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 5B369: movss xmm5, dword ptr [esp + 0x34] */
    xm5.u[0] = P_U32((esp + 0x34u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5B36F: addss xmm5, dword ptr [esp + 0x3c] */
    xm5.f[0] = xm5.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5B375: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B37B: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5B37F: movss xmm3, dword ptr [ebx + 4] */
    xm3.u[0] = U32((ebx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B384: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 5B388: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* 5B38E: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 5B392: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B398: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 5B39C: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 5B3A0: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5B3A4: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B3AA: subss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x18u), 0);
    /* 5B3B0: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 5B3B6: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5B3BA: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 5B3BE: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 5B3C2: movss xmm3, dword ptr [esp + 0x3c] */
    xm3.u[0] = P_U32((esp + 0x3Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B3C8: subss xmm3, dword ptr [esp + 0x1c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 5B3CE: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5B3D4: movss xmm3, dword ptr [ebx + 8] */
    xm3.u[0] = U32((ebx + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B3D9: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5B3DD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B3E0: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B3E4: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 5B3EA: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 5B3EE: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5B3F1: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B3F5: movss xmm3, dword ptr [ebx + 0xc] */
    xm3.u[0] = U32((ebx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B3FA: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 5B400: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 5B403: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 5B407: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 5B40D: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 5B411: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 5B415: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 5B418: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5B41C: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 5B420: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 5B424: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 5B428: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 5B42C: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 5B432: movss xmm4, dword ptr [esp + 0x54] */
    xm4.u[0] = P_U32((esp + 0x54u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B438: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5B43C: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 5B43F: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 5B443: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5B446: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 5B44A: movss xmm4, dword ptr [esp + 0x58] */
    xm4.u[0] = P_U32((esp + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B450: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 5B453: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 5B457: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 5B45B: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 5B461: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 5B465: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* 5B46B: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 5B46F: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 5B473: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 5B477: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 5B47D: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 5B481: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 5B485: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 5B488: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 5B48C: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B492: addss xmm4, dword ptr [esp + 0x20] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x20u), 0);
    /* 5B498: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 5B49C: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* 5B4A2: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 5B4A6: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 5B4AC: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5B4B2: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 5B4B6: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 5B4BA: addss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x24u), 0);
    /* 5B4C0: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 5B4C6: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5B4CA: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 5B4D0: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5B4D6: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5B4DA: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 5B4E0: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 5B4E4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 5B4EA: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 5B4EE: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 5B4F2: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 5B4F6: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 5B4FA: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 5B4FE: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B504: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 5B508: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 5B50E: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 5B512: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 5B516: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* 5B51C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 5B522: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 5B526: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B52C: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 5B530: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 5B534: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 5B53A: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 5B540: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5B544: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 5B548: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 5B54C: jmp 0x5b580 */
    goto L_5B580;
L_5B54E: ;
    /* 5B54E: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B553: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 5B555: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 5B558: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 5B55E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5B561: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 5B567: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 5B56D: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B572: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 5B576: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5B57A: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
L_5B580: ;
    /* 5B580: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 5B582: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 5B585: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5B58B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 5B58F: je 0x5b5c1 */
    if (CC_E(fl)) goto L_5B5C1;
    /* 5B591: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 5B597: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5B599: jbe 0x5b5a4 */
    if (CC_BE(fl)) goto L_5B5A4;
    /* 5B59B: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 5B5A0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_5B5A4: ;
    /* 5B5A4: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 5B5A7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5B5A9: je 0x5b5b7 */
    if (CC_E(fl)) goto L_5B5B7;
    /* 5B5AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B5AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5B5AE: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 5B5B3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_5B5B7: ;
    /* 5B5B7: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 5B5BC: mov dword ptr [0x4a1f38], eax */
    U32(0x004A1F38u, 0) = (uint32_t)(eax);
L_5B5C1: ;
    /* 5B5C1: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B5C7: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 5B5CD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 5B5D3: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B5D9: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 5B5DF: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 5B5E3: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B5E8: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 5B5EC: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 5B5F2: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 5B5F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B5F7: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 5B5FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B5FC: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5B601: lea ecx, [esp + 0x8c] */
    ecx = (esp + 0x8Cu);
    /* 5B608: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 5B60C: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5B611: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B617: addss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x5Cu), 0);
    /* 5B61D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B620: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 5B626: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B62C: addss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x54u), 0);
    /* 5B632: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 5B636: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B63B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 5B63F: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 5B645: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 5B649: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B64A: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 5B64E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B64F: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5B654: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 5B658: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 5B65C: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5B661: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B667: addss xmm0, dword ptr [esp + 0x64] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x64u), 0);
    /* 5B66D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B670: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 5B676: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B67C: addss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x5Cu), 0);
    /* 5B682: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 5B686: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B68B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 5B68F: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 5B695: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 5B699: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B69A: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 5B69E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B69F: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5B6A4: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 5B6A8: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 5B6AC: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5B6B1: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B6B7: subss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x5Cu), 0);
    /* 5B6BD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B6C0: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 5B6C6: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B6CC: subss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x54u), 0);
    /* 5B6D2: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 5B6D6: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B6DB: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 5B6DF: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 5B6E5: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 5B6E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B6EA: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 5B6EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B6EF: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5B6F4: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 5B6F8: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 5B6FC: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5B701: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B707: subss xmm0, dword ptr [esp + 0x64] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x64u), 0);
    /* 5B70D: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 5B713: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B719: subss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x68u), 0);
    /* 5B71F: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 5B723: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 5B729: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 5B72D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B730: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 5B734: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B739: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 5B73D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B73E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B73F: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5B744: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 5B748: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 5B74C: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5B751: mov cl, byte ptr [edi + 0x10] */
    SET_LO8(ecx, U8((edi + 0x10u), 0));
    /* 5B754: movzx eax, cl */
    eax = LO8(ecx);
    /* 5B757: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B75A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B75D: ja 0x5b847 */
    if (CC_A(fl)) goto L_5B847;
    /* 5B763: jmp dword ptr [eax*4 + 0x5b850] */
    switch (eax) {
    case 0: goto L_5B76A;
    case 1: goto L_5B78C;
    case 2: goto L_5B78C;
    case 3: goto L_5B78C;
    case 4: goto L_5B7CE;
    case 5: goto L_5B7CE;
    default: goto Lret;
    }
L_5B76A: ;
    /* 5B76A: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B76F: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 5B773: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B774: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B775: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 5B778: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5B77D: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5B782: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B785: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5B786: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5B787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5B788: mov esp, ebp */
    esp = ebp;
    /* 5B78A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5B78B: ret  */
    goto Lret;
L_5B78C: ;
    /* 5B78C: movzx edx, byte ptr [edi + 0x12] */
    edx = U8((edi + 0x12u), 0);
    /* 5B790: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B791: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 5B795: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 5B79D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 5B7A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B7A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B7A4: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* 5B7A9: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 5B7AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B7AE: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B7B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B7B2: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 5B7B6: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 5B7BA: mov edx, 0x4a0e70 */
    edx = 0x4A0E70u;
    /* 5B7BF: call 0x5cc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0005CC10)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 5B7C4: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B7C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5B7C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5B7C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5B7CA: mov esp, ebp */
    esp = ebp;
    /* 5B7CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5B7CD: ret  */
    goto Lret;
L_5B7CE: ;
    /* 5B7CE: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 5B7D1: jne 0x5b7e8 */
    if (CC_NE(fl)) goto L_5B7E8;
    /* 5B7D3: movaps xmm0, xmmword ptr [0x54fe00] */
    lf_load_ps(&xm0, 0x0054FE00u);
    /* 5B7DA: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 5B7DF: movaps xmm0, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm0, 0x0054FE10u);
    /* 5B7E6: jmp 0x5b7fb */
    goto L_5B7FB;
L_5B7E8: ;
    /* 5B7E8: movaps xmm0, xmmword ptr [0x3ffe30] */
    lf_load_ps(&xm0, 0x003FFE30u);
    /* 5B7EF: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 5B7F4: movaps xmm0, xmmword ptr [0x3ffe40] */
    lf_load_ps(&xm0, 0x003FFE40u);
L_5B7FB: ;
    /* 5B7FB: movzx ecx, byte ptr [edi + 0x12] */
    ecx = U8((edi + 0x12u), 0);
    /* 5B7FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B800: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 5B805: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 5B809: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 5B811: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 5B816: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B817: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5B81C: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* 5B821: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 5B825: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B826: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 5B82D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B82E: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 5B832: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B833: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B836: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B837: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 5B83B: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 5B83F: call 0x5df40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0005DF40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 5B844: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_5B847: ;
    /* 5B847: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5B848: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5B849: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5B84A: mov esp, ebp */
    esp = ebp;
    /* 5B84C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5B84D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

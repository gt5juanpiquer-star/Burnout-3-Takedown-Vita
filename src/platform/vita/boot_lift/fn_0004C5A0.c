/* 0x0004C5A0 — elevado automáticamente de 3484 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 6.6.4 The boost HUD state machine — FUN_0004C390 [C] || FUN_0004C390(obj, dt) @0x0004D80E the bar */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_00048890(void);
extern void fn_00141130(void);
extern void fn_00141230(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0004C5A0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(1604);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4C5A0: ;
    /* 4C5A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4C5A1: mov ebp, esp */
    ebp = esp;
    /* 4C5A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5A6: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4C5AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4C5AB: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 4C5B1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4C5B9: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4C5BE: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 4C5C1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4C5C4: divss xmm1, dword ptr [eax + 0x100] */
    xm1.f[0] = xm1.f[0] / F32((eax + 0x100u), 0);
    /* 4C5CC: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 4C5D2: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4C5D5: addss xmm1, dword ptr [esi + 0x520] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x520u), 0);
    /* 4C5DD: movss dword ptr [esi + 0x520], xmm1 */
    U32((esi + 0x520u), 0) = xm1.u[0];
    /* 4C5E5: mov eax, dword ptr [esi + 0x550] */
    eax = U32((esi + 0x550u), 0);
    /* 4C5EB: mov ecx, dword ptr [esi + 0x554] */
    ecx = U32((esi + 0x554u), 0);
    /* 4C5F1: mov edx, eax */
    edx = eax;
    /* 4C5F3: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5F6: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5F8: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5FB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5FD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4C5FF: mov dword ptr [esi + 0x550], eax */
    U32((esi + 0x550u), 0) = (uint32_t)(eax);
    /* 4C605: mov dword ptr [esi + 0x554], ecx */
    U32((esi + 0x554u), 0) = (uint32_t)(ecx);
    /* 4C60B: mov ecx, dword ptr [esi + 0x68c] */
    ecx = U32((esi + 0x68Cu), 0);
    /* 4C611: mov byte ptr [esi + 0x539], al */
    U8((esi + 0x539u), 0) = (uint8_t)(LO8(eax));
    /* 4C617: mov ebx, dword ptr [ecx + 0xfc] */
    ebx = U32((ecx + 0xFCu), 0);
    /* 4C61D: mov al, byte ptr [esi + 0x56b] */
    SET_LO8(eax, U8((esi + 0x56Bu), 0));
    /* 4C623: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4C624: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4C626: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 4C62C: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 4C631: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 4C635: jne 0x4c63d */
    if (CC_NE(fl)) goto L_4C63D;
    /* 4C637: mov byte ptr [esi + 0x56b], bl */
    U8((esi + 0x56Bu), 0) = (uint8_t)(LO8(ebx));
L_4C63D: ;
    /* 4C63D: movss xmm1, dword ptr [esi + 0x694] */
    xm1.u[0] = U32((esi + 0x694u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4C645: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 4C648: jb 0x4c6a1 */
    if (CC_B(fl)) goto L_4C6A1;
    /* 4C64A: mov edx, dword ptr [esi + 0x6a4] */
    edx = U32((esi + 0x6A4u), 0);
    /* 4C650: mov eax, dword ptr [esi + 0x6a0] */
    eax = U32((esi + 0x6A0u), 0);
    /* 4C656: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4C659: addss xmm1, dword ptr [esi + 0x694] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x694u), 0);
    /* 4C661: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4C664: movss dword ptr [esi + 0x694], xmm1 */
    U32((esi + 0x694u), 0) = xm1.u[0];
    /* 4C66C: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 4C670: jbe 0x4c692 */
    if (CC_BE(fl)) goto L_4C692;
    /* 4C672: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4C678: movss xmm3, dword ptr [0x3b1a98] */
    xm3.u[0] = U32(0x003B1A98u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4C680: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 4C684: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 4C688: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 4C68C: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
L_4C692: ;
    /* 4C692: mov ecx, dword ptr [esi + 0x69c] */
    ecx = U32((esi + 0x69Cu), 0);
    /* 4C698: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 4C69C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 4C69E: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_4C6A1: ;
    /* 4C6A1: movzx eax, byte ptr [esi + 0x56b] */
    eax = U8((esi + 0x56Bu), 0);
    /* 4C6A8: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4C6AA: cvtsi2ss xmm4, ebx */
    xm4.f[0] = (float)(int32_t)ebx;
    /* 4C6AE: mulss xmm4, dword ptr [0x3b1af0] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1AF0u, 0);
    /* 4C6B6: movss dword ptr [esi + 0x524], xmm4 */
    U32((esi + 0x524u), 0) = xm4.u[0];
    /* 4C6BE: je 0x4ce32 */
    if (CC_E(fl)) goto L_4CE32;
    /* 4C6C4: movss xmm1, dword ptr [0x3b1a64] */
    xm1.u[0] = U32(0x003B1A64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4C6CC: movss dword ptr [esi + 0x534], xmm1 */
    U32((esi + 0x534u), 0) = xm1.u[0];
    /* 4C6D4: jge 0x4ce2b */
    if (CC_GE(fl)) goto L_4CE2B;
    /* 4C6DA: movss xmm5, dword ptr [0x54f7e0] */
    xm5.u[0] = U32(0x0054F7E0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4C6E2: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4C6EA: movss xmm1, dword ptr [0x54f800] */
    xm1.u[0] = U32(0x0054F800u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4C6F2: movss xmm6, dword ptr [0x54f7ac] */
    xm6.u[0] = U32(0x0054F7ACu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4C6FA: movss xmm2, dword ptr [0x54f7f8] */
    xm2.u[0] = U32(0x0054F7F8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4C702: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 4C706: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 4C70A: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 4C70E: mulss xmm2, dword ptr [0x3a6d7c] */
    xm2.f[0] = xm2.f[0] * F32(0x003A6D7Cu, 0);
    /* 4C716: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* 4C71A: movss xmm5, dword ptr [0x3b20b4] */
    xm5.u[0] = U32(0x003B20B4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4C722: mov byte ptr [esi + 0x53a], 1 */
    U8((esi + 0x53Au), 0) = (uint8_t)(0x1u);
    /* 4C729: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 4C72F: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4C735: mov ecx, 2 */
    ecx = 0x2u;
    /* 4C73A: lea eax, [esi + 0x2cc] */
    eax = (esi + 0x2CCu);
L_4C740: ;
    /* 4C740: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4C746: movss dword ptr [eax - 0x1c], xmm7 */
    U32((eax + 0xFFFFFFE4u), 0) = xm7.u[0];
    /* 4C74B: movss dword ptr [eax - 0x2c], xmm4 */
    U32((eax + 0xFFFFFFD4u), 0) = xm4.u[0];
    /* 4C750: movss dword ptr [eax - 0x28], xmm3 */
    U32((eax + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 4C755: movss dword ptr [eax - 0x24], xmm6 */
    U32((eax + 0xFFFFFFDCu), 0) = xm6.u[0];
    /* 4C75A: movss dword ptr [eax - 0x20], xmm1 */
    U32((eax + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* 4C75F: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4C765: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4C76B: mov ebx, edx */
    ebx = edx;
    /* 4C76D: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C770: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4C772: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C775: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C777: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C779: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C77B: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4C781: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4C787: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4C78D: jge 0x4c795 */
    if (CC_GE(fl)) goto L_4C795;
    /* 4C78F: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4C795: ;
    /* 4C795: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4C79B: lea edx, [ecx - 2] */
    edx = (ecx + 0xFFFFFFFEu);
    /* 4C79E: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4C7A2: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4C7AA: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4C7AD: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4C7B1: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4C7B7: movss dword ptr [eax - 0x14], xmm7 */
    U32((eax + 0xFFFFFFECu), 0) = xm7.u[0];
    /* 4C7BC: movss dword ptr [eax - 0x10], xmm0 */
    U32((eax + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 4C7C1: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4C7C5: movss dword ptr [eax - 0xc], xmm4 */
    U32((eax + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* 4C7CA: movss dword ptr [eax - 8], xmm3 */
    U32((eax + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* 4C7CF: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4C7D5: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4C7DB: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4C7E1: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4C7E4: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* 4C7E9: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 4C7ED: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4C7F0: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4C7F6: movss dword ptr [eax - 4], xmm6 */
    U32((eax + 0xFFFFFFFCu), 0) = xm6.u[0];
    /* 4C7FB: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4C801: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4C807: mov ebx, edx */
    ebx = edx;
    /* 4C809: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C80C: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4C80E: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C811: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C813: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C815: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C817: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4C81D: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4C823: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4C829: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4C82F: jge 0x4c837 */
    if (CC_GE(fl)) goto L_4C837;
    /* 4C831: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4C837: ;
    /* 4C837: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4C83D: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 4C840: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4C844: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4C84C: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4C84F: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4C853: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4C859: movss dword ptr [eax + 0xc], xmm7 */
    U32((eax + 0xCu), 0) = xm7.u[0];
    /* 4C85E: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 4C863: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4C867: movss dword ptr [eax + 0x14], xmm4 */
    U32((eax + 0x14u), 0) = xm4.u[0];
    /* 4C86C: movss dword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[0];
    /* 4C871: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4C877: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4C87D: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4C883: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4C886: movss dword ptr [eax + 0x24], xmm7 */
    U32((eax + 0x24u), 0) = xm7.u[0];
    /* 4C88B: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 4C890: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4C893: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4C899: movss dword ptr [eax + 0x1c], xmm6 */
    U32((eax + 0x1Cu), 0) = xm6.u[0];
    /* 4C89E: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4C8A4: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4C8AA: mov ebx, edx */
    ebx = edx;
    /* 4C8AC: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C8AF: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4C8B1: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C8B4: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C8B6: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C8B8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C8BA: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4C8C0: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4C8C6: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4C8CC: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4C8D2: jge 0x4c8da */
    if (CC_GE(fl)) goto L_4C8DA;
    /* 4C8D4: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4C8DA: ;
    /* 4C8DA: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4C8E0: cvtsi2ss xmm6, ecx */
    xm6.f[0] = (float)(int32_t)ecx;
    /* 4C8E4: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4C8EC: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4C8EF: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4C8F3: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4C8F9: movss dword ptr [eax + 0x2c], xmm7 */
    U32((eax + 0x2Cu), 0) = xm7.u[0];
    /* 4C8FE: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 4C903: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4C907: movss dword ptr [eax + 0x34], xmm4 */
    U32((eax + 0x34u), 0) = xm4.u[0];
    /* 4C90C: movss dword ptr [eax + 0x38], xmm3 */
    U32((eax + 0x38u), 0) = xm3.u[0];
    /* 4C911: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4C917: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4C91D: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4C923: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4C926: movss dword ptr [eax + 0x44], xmm7 */
    U32((eax + 0x44u), 0) = xm7.u[0];
    /* 4C92B: movss dword ptr [eax + 0x40], xmm1 */
    U32((eax + 0x40u), 0) = xm1.u[0];
    /* 4C930: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4C933: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4C939: movss dword ptr [eax + 0x3c], xmm6 */
    U32((eax + 0x3Cu), 0) = xm6.u[0];
    /* 4C93E: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4C944: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4C94A: mov ebx, edx */
    ebx = edx;
    /* 4C94C: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C94F: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4C951: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C954: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C956: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C958: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C95A: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4C960: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4C966: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4C96C: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4C972: jge 0x4c97a */
    if (CC_GE(fl)) goto L_4C97A;
    /* 4C974: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4C97A: ;
    /* 4C97A: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4C980: lea edx, [ecx + 1] */
    edx = (ecx + 0x1u);
    /* 4C983: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4C987: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4C98F: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4C992: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4C996: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4C99C: movss dword ptr [eax + 0x4c], xmm7 */
    U32((eax + 0x4Cu), 0) = xm7.u[0];
    /* 4C9A1: movss dword ptr [eax + 0x50], xmm0 */
    U32((eax + 0x50u), 0) = xm0.u[0];
    /* 4C9A6: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4C9AA: movss dword ptr [eax + 0x54], xmm4 */
    U32((eax + 0x54u), 0) = xm4.u[0];
    /* 4C9AF: movss dword ptr [eax + 0x58], xmm3 */
    U32((eax + 0x58u), 0) = xm3.u[0];
    /* 4C9B4: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4C9BA: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4C9C0: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4C9C6: fstp dword ptr [eax + 0x48] */
    U32((eax + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4C9C9: movss dword ptr [eax + 0x64], xmm7 */
    U32((eax + 0x64u), 0) = xm7.u[0];
    /* 4C9CE: movss dword ptr [eax + 0x60], xmm1 */
    U32((eax + 0x60u), 0) = xm1.u[0];
    /* 4C9D3: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4C9D6: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4C9DC: movss dword ptr [eax + 0x5c], xmm6 */
    U32((eax + 0x5Cu), 0) = xm6.u[0];
    /* 4C9E1: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4C9E7: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4C9ED: mov ebx, edx */
    ebx = edx;
    /* 4C9EF: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C9F2: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4C9F4: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4C9F7: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C9F9: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C9FB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4C9FD: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4CA03: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4CA09: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CA0F: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4CA15: jge 0x4ca1d */
    if (CC_GE(fl)) goto L_4CA1D;
    /* 4CA17: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4CA1D: ;
    /* 4CA1D: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4CA23: lea edx, [ecx + 2] */
    edx = (ecx + 0x2u);
    /* 4CA26: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4CA2A: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4CA32: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4CA35: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4CA39: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4CA3F: movss dword ptr [eax + 0x6c], xmm7 */
    U32((eax + 0x6Cu), 0) = xm7.u[0];
    /* 4CA44: movss dword ptr [eax + 0x70], xmm0 */
    U32((eax + 0x70u), 0) = xm0.u[0];
    /* 4CA49: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4CA4D: movss dword ptr [eax + 0x74], xmm4 */
    U32((eax + 0x74u), 0) = xm4.u[0];
    /* 4CA52: movss dword ptr [eax + 0x78], xmm3 */
    U32((eax + 0x78u), 0) = xm3.u[0];
    /* 4CA57: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4CA5D: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4CA63: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4CA69: fstp dword ptr [eax + 0x68] */
    U32((eax + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4CA6C: movss dword ptr [eax + 0x84], xmm7 */
    U32((eax + 0x84u), 0) = xm7.u[0];
    /* 4CA74: movss dword ptr [eax + 0x80], xmm1 */
    U32((eax + 0x80u), 0) = xm1.u[0];
    /* 4CA7C: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4CA7F: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4CA85: movss dword ptr [eax + 0x7c], xmm6 */
    U32((eax + 0x7Cu), 0) = xm6.u[0];
    /* 4CA8A: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4CA90: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4CA96: mov ebx, edx */
    ebx = edx;
    /* 4CA98: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CA9B: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4CA9D: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CAA0: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CAA2: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CAA4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CAA6: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4CAAC: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4CAB2: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CAB8: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4CABE: jge 0x4cac6 */
    if (CC_GE(fl)) goto L_4CAC6;
    /* 4CAC0: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4CAC6: ;
    /* 4CAC6: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4CACC: lea edx, [ecx + 3] */
    edx = (ecx + 0x3u);
    /* 4CACF: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4CAD3: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4CADB: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4CADE: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4CAE2: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4CAE8: movss dword ptr [eax + 0x8c], xmm7 */
    U32((eax + 0x8Cu), 0) = xm7.u[0];
    /* 4CAF0: movss dword ptr [eax + 0x90], xmm0 */
    U32((eax + 0x90u), 0) = xm0.u[0];
    /* 4CAF8: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4CAFC: movss dword ptr [eax + 0x94], xmm4 */
    U32((eax + 0x94u), 0) = xm4.u[0];
    /* 4CB04: movss dword ptr [eax + 0x98], xmm3 */
    U32((eax + 0x98u), 0) = xm3.u[0];
    /* 4CB0C: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4CB12: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4CB18: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4CB1E: fstp dword ptr [eax + 0x88] */
    U32((eax + 0x88u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4CB24: movss dword ptr [eax + 0xa4], xmm7 */
    U32((eax + 0xA4u), 0) = xm7.u[0];
    /* 4CB2C: movss dword ptr [eax + 0xa0], xmm1 */
    U32((eax + 0xA0u), 0) = xm1.u[0];
    /* 4CB34: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4CB37: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4CB3D: movss dword ptr [eax + 0x9c], xmm6 */
    U32((eax + 0x9Cu), 0) = xm6.u[0];
    /* 4CB45: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4CB4B: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4CB51: mov ebx, edx */
    ebx = edx;
    /* 4CB53: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CB56: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4CB58: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CB5B: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CB5D: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CB5F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CB61: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4CB67: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4CB6D: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CB73: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4CB79: jge 0x4cb81 */
    if (CC_GE(fl)) goto L_4CB81;
    /* 4CB7B: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4CB81: ;
    /* 4CB81: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4CB87: lea edx, [ecx + 4] */
    edx = (ecx + 0x4u);
    /* 4CB8A: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4CB8E: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4CB96: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4CB99: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4CB9D: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4CBA3: movss dword ptr [eax + 0xac], xmm7 */
    U32((eax + 0xACu), 0) = xm7.u[0];
    /* 4CBAB: movss dword ptr [eax + 0xb0], xmm0 */
    U32((eax + 0xB0u), 0) = xm0.u[0];
    /* 4CBB3: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4CBB7: movss dword ptr [eax + 0xb4], xmm4 */
    U32((eax + 0xB4u), 0) = xm4.u[0];
    /* 4CBBF: movss dword ptr [eax + 0xb8], xmm3 */
    U32((eax + 0xB8u), 0) = xm3.u[0];
    /* 4CBC7: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4CBCD: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4CBD3: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4CBD9: fstp dword ptr [eax + 0xa8] */
    U32((eax + 0xA8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4CBDF: movss dword ptr [eax + 0xc4], xmm7 */
    U32((eax + 0xC4u), 0) = xm7.u[0];
    /* 4CBE7: movss dword ptr [eax + 0xc0], xmm1 */
    U32((eax + 0xC0u), 0) = xm1.u[0];
    /* 4CBEF: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4CBF2: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4CBF8: movss dword ptr [eax + 0xbc], xmm6 */
    U32((eax + 0xBCu), 0) = xm6.u[0];
    /* 4CC00: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4CC06: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4CC0C: mov ebx, edx */
    ebx = edx;
    /* 4CC0E: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CC11: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4CC13: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CC16: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CC18: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CC1A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CC1C: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4CC22: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4CC28: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CC2E: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4CC34: jge 0x4cc3c */
    if (CC_GE(fl)) goto L_4CC3C;
    /* 4CC36: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4CC3C: ;
    /* 4CC3C: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4CC42: lea edx, [ecx + 5] */
    edx = (ecx + 0x5u);
    /* 4CC45: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4CC49: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4CC51: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4CC54: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4CC58: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4CC5E: movss dword ptr [eax + 0xcc], xmm7 */
    U32((eax + 0xCCu), 0) = xm7.u[0];
    /* 4CC66: movss dword ptr [eax + 0xd0], xmm0 */
    U32((eax + 0xD0u), 0) = xm0.u[0];
    /* 4CC6E: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4CC72: movss dword ptr [eax + 0xd4], xmm4 */
    U32((eax + 0xD4u), 0) = xm4.u[0];
    /* 4CC7A: movss dword ptr [eax + 0xd8], xmm3 */
    U32((eax + 0xD8u), 0) = xm3.u[0];
    /* 4CC82: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4CC88: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4CC8E: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4CC94: fstp dword ptr [eax + 0xc8] */
    U32((eax + 0xC8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4CC9A: movss dword ptr [eax + 0xe4], xmm7 */
    U32((eax + 0xE4u), 0) = xm7.u[0];
    /* 4CCA2: movss dword ptr [eax + 0xe0], xmm1 */
    U32((eax + 0xE0u), 0) = xm1.u[0];
    /* 4CCAA: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4CCAD: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4CCB3: movss dword ptr [eax + 0xdc], xmm6 */
    U32((eax + 0xDCu), 0) = xm6.u[0];
    /* 4CCBB: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4CCC1: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4CCC7: mov ebx, edx */
    ebx = edx;
    /* 4CCC9: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CCCC: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4CCCE: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CCD1: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CCD3: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CCD5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CCD7: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4CCDD: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4CCE3: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CCE9: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4CCEF: jge 0x4ccf7 */
    if (CC_GE(fl)) goto L_4CCF7;
    /* 4CCF1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4CCF7: ;
    /* 4CCF7: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4CCFD: lea edx, [ecx + 6] */
    edx = (ecx + 0x6u);
    /* 4CD00: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4CD04: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4CD0C: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4CD0F: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4CD13: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4CD19: movss dword ptr [eax + 0xec], xmm7 */
    U32((eax + 0xECu), 0) = xm7.u[0];
    /* 4CD21: movss dword ptr [eax + 0xf0], xmm0 */
    U32((eax + 0xF0u), 0) = xm0.u[0];
    /* 4CD29: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4CD2D: movss dword ptr [eax + 0xf4], xmm4 */
    U32((eax + 0xF4u), 0) = xm4.u[0];
    /* 4CD35: movss dword ptr [eax + 0xf8], xmm3 */
    U32((eax + 0xF8u), 0) = xm3.u[0];
    /* 4CD3D: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4CD43: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4CD49: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4CD4F: fstp dword ptr [eax + 0xe8] */
    U32((eax + 0xE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4CD55: movss dword ptr [eax + 0x104], xmm7 */
    U32((eax + 0x104u), 0) = xm7.u[0];
    /* 4CD5D: movss dword ptr [eax + 0x100], xmm1 */
    U32((eax + 0x100u), 0) = xm1.u[0];
    /* 4CD65: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4CD68: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4CD6E: movss dword ptr [eax + 0xfc], xmm6 */
    U32((eax + 0xFCu), 0) = xm6.u[0];
    /* 4CD76: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4CD7C: mov edi, dword ptr [esi + 0x554] */
    edi = U32((esi + 0x554u), 0);
    /* 4CD82: mov ebx, edx */
    ebx = edx;
    /* 4CD84: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CD87: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4CD89: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CD8C: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CD8E: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CD90: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CD92: mov dword ptr [esi + 0x550], edx */
    U32((esi + 0x550u), 0) = (uint32_t)(edx);
    /* 4CD98: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4CD9E: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CDA4: mov dword ptr [esi + 0x554], edi */
    U32((esi + 0x554u), 0) = (uint32_t)(edi);
    /* 4CDAA: jge 0x4cdb2 */
    if (CC_GE(fl)) goto L_4CDB2;
    /* 4CDAC: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4CDB2: ;
    /* 4CDB2: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4CDB8: lea edx, [ecx + 7] */
    edx = (ecx + 0x7u);
    /* 4CDBB: cvtsi2ss xmm6, edx */
    xm6.f[0] = (float)(int32_t)edx;
    /* 4CDBF: mulss xmm6, dword ptr [0x3b1e38] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1E38u, 0);
    /* 4CDC7: fmul dword ptr [0x3b20b0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20B0u, 0))));
    /* 4CDCD: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4CDD0: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 4CDD4: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4CDDA: fstp dword ptr [eax + 0x108] */
    U32((eax + 0x108u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4CDE0: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 4CDE4: add ecx, 0xa */
    ecx = lf_add(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 4CDE7: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 4CDED: movss dword ptr [eax + 0x10c], xmm7 */
    U32((eax + 0x10Cu), 0) = xm7.u[0];
    /* 4CDF5: movss dword ptr [eax + 0x110], xmm0 */
    U32((eax + 0x110u), 0) = xm0.u[0];
    /* 4CDFD: lea edx, [ecx - 2] */
    edx = (ecx + 0xFFFFFFFEu);
    /* 4CE00: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 4CE03: addss xmm6, dword ptr [esp + 0x14] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x14u), 0);
    /* 4CE09: add eax, 0x140 */
    eax = lf_add(&fl, eax, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CE0E: cmp edx, 0x14 */
    (void)lf_sub(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CE11: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4CE17: jl 0x4c740 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_4C740; }
    /* 4CE1D: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 4CE20: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4CE25: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 4CE29: jmp 0x4ce32 */
    goto L_4CE32;
L_4CE2B: ;
    /* 4CE2B: mov byte ptr [esi + 0x53a], 2 */
    U8((esi + 0x53Au), 0) = (uint8_t)(0x2u);
L_4CE32: ;
    /* 4CE32: mov al, byte ptr [esi + 0x6a8] */
    SET_LO8(eax, U8((esi + 0x6A8u), 0));
    /* 4CE38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4CE3A: mov byte ptr [esi + 0x56b], bl */
    U8((esi + 0x56Bu), 0) = (uint8_t)(LO8(ebx));
    /* 4CE40: jne 0x4ce53 */
    if (CC_NE(fl)) goto L_4CE53;
    /* 4CE42: movss xmm1, dword ptr [esi + 0x694] */
    xm1.u[0] = U32((esi + 0x694u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4CE4A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4CE4D: jbe 0x4cf28 */
    if (CC_BE(fl)) goto L_4CF28;
L_4CE53: ;
    /* 4CE53: movzx eax, byte ptr [esi + 0x53a] */
    eax = U8((esi + 0x53Au), 0);
    /* 4CE5A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4CE5B: movss xmm3, dword ptr [esi + 0x534] */
    xm3.u[0] = U32((esi + 0x534u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4CE63: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4CE66: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 4CE6A: movss dword ptr [esi + 0x534], xmm0 */
    U32((esi + 0x534u), 0) = xm0.u[0];
    /* 4CE72: je 0x4cf14 */
    if (CC_E(fl)) goto L_4CF14;
    /* 4CE78: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4CE79: jne 0x4cf28 */
    if (CC_NE(fl)) goto L_4CF28;
    /* 4CE7F: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4CE87: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4CE8A: jbe 0x4cf28 */
    if (CC_BE(fl)) goto L_4CF28;
    /* 4CE90: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 4CE93: jb 0x4cea7 */
    if (CC_B(fl)) goto L_4CEA7;
    /* 4CE95: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 4CE9A: call 0x141130 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u)fn_00141130)(eax);
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 4CE9F: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_4CEA7: ;
    /* 4CEA7: movss xmm0, dword ptr [0x3b20ac] */
    xm0.u[0] = U32(0x003B20ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4CEAF: comiss xmm0, dword ptr [esi + 0x534] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x534u), 0));
    /* 4CEB6: jbe 0x4cf28 */
    if (CC_BE(fl)) goto L_4CF28;
    /* 4CEB8: movss xmm0, dword ptr [esi + 0x534] */
    xm0.u[0] = U32((esi + 0x534u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4CEC0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4CEC4: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4CECA: mulss xmm0, dword ptr [0x3b20a8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B20A8u, 0);
    /* 4CED2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4CED3: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 4CED7: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 4CEDC: call 0x48890 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00048890)(eax, P_U32(esp, 0));      /* EAXT: fn_00048890 no escribe EAX en x86 (17-nov) */
    /* 4CEE1: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 4CEE4: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4CEEA: mulss xmm1, dword ptr [0x3b07b4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B07B4u, 0);
    /* 4CEF2: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps((esp + 0x24u), &xm0);
    /* 4CEF7: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4CEFF: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4CF03: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 4CF09: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4CF0C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 4CF12: jmp 0x4cf28 */
    goto L_4CF28;
L_4CF14: ;
    /* 4CF14: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* 4CF17: jb 0x4cf28 */
    if (CC_B(fl)) goto L_4CF28;
    /* 4CF19: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 4CF1C: jbe 0x4cf28 */
    if (CC_BE(fl)) goto L_4CF28;
    /* 4CF1E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 4CF23: call 0x141230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141230)(eax);
L_4CF28: ;
    /* 4CF28: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 4CF2D: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 4CF32: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 4CF34: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 4CF36: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 4CF38: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4CF3A: mov byte ptr [esi + 0x538], al */
    U8((esi + 0x538u), 0) = (uint8_t)(LO8(eax));
    /* 4CF40: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 4CF46: movss xmm0, dword ptr [eax + 0x104] */
    xm0.u[0] = U32((eax + 0x104u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4CF4E: comiss xmm0, dword ptr [eax + 0x110] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x110u), 0));
    /* 4CF55: jae 0x4cf71 */
    if (CC_AE(fl)) goto L_4CF71;
    /* 4CF57: mov cl, byte ptr [eax + 0x11e] */
    SET_LO8(ecx, U8((eax + 0x11Eu), 0));
    /* 4CF5D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4CF5F: jne 0x4cf71 */
    if (CC_NE(fl)) goto L_4CF71;
    /* 4CF61: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 4CF64: movss dword ptr [esi + 0x528], xmm5 */
    U32((esi + 0x528u), 0) = xm5.u[0];
    /* 4CF6C: jmp 0x4d001 */
    goto L_4D001;
L_4CF71: ;
    /* 4CF71: movss xmm1, dword ptr [eax + 0x104] */
    xm1.u[0] = U32((eax + 0x104u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4CF79: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 4CF7F: mulss xmm1, dword ptr [esi + 0x524] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x524u), 0);
    /* 4CF87: comiss xmm1, dword ptr [esi + 0x528] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x528u), 0));
    /* 4CF8E: jbe 0x4cff6 */
    if (CC_BE(fl)) goto L_4CFF6;
    /* 4CF90: cmp byte ptr [esi + 0x53a], 2 */
    (void)lf_sub(&fl, U8((esi + 0x53Au), 0), 0x2u, 0xFFu, 0x80u);
    /* 4CF97: jne 0x4cfaa */
    if (CC_NE(fl)) goto L_4CFAA;
    /* 4CF99: movss xmm0, dword ptr [esi + 0x534] */
    xm0.u[0] = U32((esi + 0x534u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4CFA1: comiss xmm0, dword ptr [0x3b1b28] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B28u, 0));
    /* 4CFA8: jbe 0x4cffe */
    if (CC_BE(fl)) goto L_4CFFE;
L_4CFAA: ;
    /* 4CFAA: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4CFAD: subss xmm0, dword ptr [esi + 0x528] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x528u), 0);
    /* 4CFB5: comiss xmm0, dword ptr [0x3b1e38] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1E38u, 0));
    /* 4CFBC: jbe 0x4cfc3 */
    if (CC_BE(fl)) goto L_4CFC3;
    /* 4CFBE: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_4CFC3: ;
    /* 4CFC3: movss xmm0, dword ptr [0x54f860] */
    xm0.u[0] = U32(0x0054F860u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4CFCB: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4CFD0: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 4CFD3: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 4CFD7: addss xmm0, dword ptr [esi + 0x528] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x528u), 0);
    /* 4CFDF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4CFE2: movss dword ptr [esi + 0x528], xmm0 */
    U32((esi + 0x528u), 0) = xm0.u[0];
    /* 4CFEA: jbe 0x4d006 */
    if (CC_BE(fl)) goto L_4D006;
    /* 4CFEC: movss dword ptr [esi + 0x528], xmm1 */
    U32((esi + 0x528u), 0) = xm1.u[0];
    /* 4CFF4: jmp 0x4d006 */
    goto L_4D006;
L_4CFF6: ;
    /* 4CFF6: movss dword ptr [esi + 0x528], xmm1 */
    U32((esi + 0x528u), 0) = xm1.u[0];
L_4CFFE: ;
    /* 4CFFE: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_4D001: ;
    /* 4D001: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_4D006: ;
    /* 4D006: mov cl, byte ptr [eax + 0x11e] */
    SET_LO8(ecx, U8((eax + 0x11Eu), 0));
    /* 4D00C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4D00E: jne 0x4d06c */
    if (CC_NE(fl)) goto L_4D06C;
    /* 4D010: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 4D014: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D016: jne 0x4d06c */
    if (CC_NE(fl)) goto L_4D06C;
    /* 4D018: mov eax, dword ptr [esi + 0x560] */
    eax = U32((esi + 0x560u), 0);
    /* 4D01E: mov ecx, dword ptr [esi + 0x558] */
    ecx = U32((esi + 0x558u), 0);
    /* 4D024: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 4D026: mov edx, dword ptr [esi + 0x55c] */
    edx = U32((esi + 0x55Cu), 0);
    /* 4D02C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 4D02F: movss xmm0, dword ptr [esi + 0x530] */
    xm0.u[0] = U32((esi + 0x530u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D037: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4D03A: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 4D042: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4D046: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 4D049: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4D051: movss dword ptr [esi + 0x530], xmm0 */
    U32((esi + 0x530u), 0) = xm0.u[0];
    /* 4D059: jbe 0x4d286 */
    if (CC_BE(fl)) goto L_4D286;
    /* 4D05F: movss dword ptr [esi + 0x530], xmm5 */
    U32((esi + 0x530u), 0) = xm5.u[0];
    /* 4D067: jmp 0x4d286 */
    goto L_4D286;
L_4D06C: ;
    /* 4D06C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4D074: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4D077: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* 4D07F: addss xmm0, dword ptr [esi + 0x530] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x530u), 0);
    /* 4D087: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4D08A: movss dword ptr [esi + 0x530], xmm0 */
    U32((esi + 0x530u), 0) = xm0.u[0];
    /* 4D092: jbe 0x4d09c */
    if (CC_BE(fl)) goto L_4D09C;
    /* 4D094: movss dword ptr [esi + 0x530], xmm1 */
    U32((esi + 0x530u), 0) = xm1.u[0];
L_4D09C: ;
    /* 4D09C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4D09F: mulss xmm0, dword ptr [0x3984b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003984B8u, 0);
    /* 4D0A7: addss xmm0, dword ptr [esi + 0x540] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x540u), 0);
    /* 4D0AF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4D0B2: movss dword ptr [esi + 0x540], xmm0 */
    U32((esi + 0x540u), 0) = xm0.u[0];
    /* 4D0BA: jb 0x4d27e */
    if (CC_B(fl)) goto L_4D27E;
    /* 4D0C0: movss xmm0, dword ptr [0x54f7b4] */
    xm0.u[0] = U32(0x0054F7B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D0C8: subss xmm0, dword ptr [0x54f840] */
    xm0.f[0] = xm0.f[0] - F32(0x0054F840u, 0);
    /* 4D0D0: movss xmm3, dword ptr [0x54f800] */
    xm3.u[0] = U32(0x0054F800u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4D0D8: movss xmm4, dword ptr [0x54f7e0] */
    xm4.u[0] = U32(0x0054F7E0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4D0E0: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 4D0E6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4D0EC: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
L_4D0F0: ;
    /* 4D0F0: mov eax, dword ptr [esi + 0x548] */
    eax = U32((esi + 0x548u), 0);
    /* 4D0F6: mov ecx, dword ptr [esi + 0x520] */
    ecx = U32((esi + 0x520u), 0);
    /* 4D0FC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4D0FD: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D100: mov dword ptr [eax + esi + 0x10], ecx */
    U32((eax + esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 4D104: mov ecx, dword ptr [esi + 0x550] */
    ecx = U32((esi + 0x550u), 0);
    /* 4D10A: mov edx, dword ptr [esi + 0x554] */
    edx = U32((esi + 0x554u), 0);
    /* 4D110: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4D112: mov edi, ecx */
    edi = ecx;
    /* 4D114: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D117: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D11A: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D11C: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4D11E: mov dword ptr [esi + 0x550], ecx */
    U32((esi + 0x550u), 0) = (uint32_t)(ecx);
    /* 4D124: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D126: mov dword ptr [esi + 0x554], ecx */
    U32((esi + 0x554u), 0) = (uint32_t)(ecx);
    /* 4D12C: movss xmm0, dword ptr [esi + 0x528] */
    xm0.u[0] = U32((esi + 0x528u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D134: subss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] - F32(0x003A6D7Cu, 0);
    /* 4D13C: mov ecx, dword ptr [esi + 0x550] */
    ecx = U32((esi + 0x550u), 0);
    /* 4D142: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4D148: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D14E: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 4D154: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4D15A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D15C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D162: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 4D166: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 4D16A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 4D16E: jge 0x4d176 */
    if (CC_GE(fl)) goto L_4D176;
    /* 4D170: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4D176: ;
    /* 4D176: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4D17C: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 4D182: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4D186: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D18C: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4D18F: mov ecx, dword ptr [esi + 0x550] */
    ecx = U32((esi + 0x550u), 0);
    /* 4D195: mov edx, dword ptr [esi + 0x554] */
    edx = U32((esi + 0x554u), 0);
    /* 4D19B: mov edi, ecx */
    edi = ecx;
    /* 4D19D: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1A0: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1A3: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1A5: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1A7: mov dword ptr [esi + 0x550], ecx */
    U32((esi + 0x550u), 0) = (uint32_t)(ecx);
    /* 4D1AD: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4D1B3: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1B5: mov edx, dword ptr [esi + 0x550] */
    edx = U32((esi + 0x550u), 0);
    /* 4D1BB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1BD: mov dword ptr [esi + 0x554], ecx */
    U32((esi + 0x554u), 0) = (uint32_t)(ecx);
    /* 4D1C3: jge 0x4d1cb */
    if (CC_GE(fl)) goto L_4D1CB;
    /* 4D1C5: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4D1CB: ;
    /* 4D1CB: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4D1D1: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 4D1D4: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 4D1D8: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 4D1DC: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 4D1E0: movss dword ptr [eax + 0xc], xmm6 */
    U32((eax + 0xCu), 0) = xm6.u[0];
    /* 4D1E5: fadd dword ptr [0x54f840] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0054F840u, 0))));
    /* 4D1EB: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4D1EE: mov ecx, dword ptr [esi + 0x550] */
    ecx = U32((esi + 0x550u), 0);
    /* 4D1F4: mov edx, dword ptr [esi + 0x554] */
    edx = U32((esi + 0x554u), 0);
    /* 4D1FA: mov edi, ecx */
    edi = ecx;
    /* 4D1FC: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D1FF: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D202: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D204: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4D206: mov dword ptr [esi + 0x550], ecx */
    U32((esi + 0x550u), 0) = (uint32_t)(ecx);
    /* 4D20C: fild dword ptr [esi + 0x550] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x550u), 0));
    /* 4D212: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D214: mov dword ptr [esi + 0x554], ecx */
    U32((esi + 0x554u), 0) = (uint32_t)(ecx);
    /* 4D21A: mov ecx, dword ptr [esi + 0x550] */
    ecx = U32((esi + 0x550u), 0);
    /* 4D220: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D222: jge 0x4d22a */
    if (CC_GE(fl)) goto L_4D22A;
    /* 4D224: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4D22A: ;
    /* 4D22A: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4D230: movss dword ptr [eax + 0x18], xmm1 */
    U32((eax + 0x18u), 0) = xm1.u[0];
    /* 4D235: movss dword ptr [eax + 0x1c], xmm1 */
    U32((eax + 0x1Cu), 0) = xm1.u[0];
    /* 4D23A: fmul dword ptr [0x3b20a4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B20A4u, 0))));
    /* 4D240: fstp dword ptr [eax + 0x14] */
    U32((eax + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4D243: mov ecx, dword ptr [esi + 0x548] */
    ecx = U32((esi + 0x548u), 0);
    /* 4D249: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4D24A: mov eax, ecx */
    eax = ecx;
    /* 4D24C: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D24F: mov dword ptr [esi + 0x548], ecx */
    U32((esi + 0x548u), 0) = (uint32_t)(ecx);
    /* 4D255: jne 0x4d261 */
    if (CC_NE(fl)) goto L_4D261;
    /* 4D257: mov dword ptr [esi + 0x548], 0 */
    U32((esi + 0x548u), 0) = (uint32_t)(0x0u);
L_4D261: ;
    /* 4D261: movss xmm0, dword ptr [esi + 0x540] */
    xm0.u[0] = U32((esi + 0x540u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D269: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4D26D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4D270: movss dword ptr [esi + 0x540], xmm0 */
    U32((esi + 0x540u), 0) = xm0.u[0];
    /* 4D278: jae 0x4d0f0 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_4D0F0; }
L_4D27E: ;
    /* 4D27E: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 4D282: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D284: jne 0x4d2c8 */
    if (CC_NE(fl)) goto L_4D2C8;
L_4D286: ;
    /* 4D286: mov edx, dword ptr [esi + 0x68c] */
    edx = U32((esi + 0x68Cu), 0);
    /* 4D28C: movss xmm0, dword ptr [edx + 0x108] */
    xm0.u[0] = U32((edx + 0x108u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D294: comiss xmm0, dword ptr [esi + 0x53c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x53Cu), 0));
    /* 4D29B: ja 0x4d2c8 */
    if (CC_A(fl)) goto L_4D2C8;
    /* 4D29D: movss xmm0, dword ptr [esi + 0x52c] */
    xm0.u[0] = U32((esi + 0x52Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D2A5: mulss xmm2, dword ptr [0x3a59b8] */
    xm2.f[0] = xm2.f[0] * F32(0x003A59B8u, 0);
    /* 4D2AD: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 4D2B1: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 4D2B4: movss dword ptr [esi + 0x52c], xmm0 */
    U32((esi + 0x52Cu), 0) = xm0.u[0];
    /* 4D2BC: jbe 0x4d2ed */
    if (CC_BE(fl)) goto L_4D2ED;
    /* 4D2BE: movss dword ptr [esi + 0x52c], xmm5 */
    U32((esi + 0x52Cu), 0) = xm5.u[0];
    /* 4D2C6: jmp 0x4d2ed */
    goto L_4D2ED;
L_4D2C8: ;
    /* 4D2C8: mulss xmm2, dword ptr [0x3b1a58] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A58u, 0);
    /* 4D2D0: addss xmm2, dword ptr [esi + 0x52c] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0x52Cu), 0);
    /* 4D2D8: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 4D2DB: movss dword ptr [esi + 0x52c], xmm2 */
    U32((esi + 0x52Cu), 0) = xm2.u[0];
    /* 4D2E3: jbe 0x4d2ed */
    if (CC_BE(fl)) goto L_4D2ED;
    /* 4D2E5: movss dword ptr [esi + 0x52c], xmm1 */
    U32((esi + 0x52Cu), 0) = xm1.u[0];
L_4D2ED: ;
    /* 4D2ED: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 4D2F3: mov ecx, dword ptr [eax + 0x108] */
    ecx = U32((eax + 0x108u), 0);
    /* 4D2F9: mov edx, dword ptr [esi + 0x560] */
    edx = U32((esi + 0x560u), 0);
    /* 4D2FF: mov dword ptr [esi + 0x53c], ecx */
    U32((esi + 0x53Cu), 0) = (uint32_t)(ecx);
    /* 4D305: movss xmm0, dword ptr [esi + 0x558] */
    xm0.u[0] = U32((esi + 0x558u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D30D: addss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x38u), 0);
    /* 4D313: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4D319: movss xmm0, dword ptr [esi + 0x55c] */
    xm0.u[0] = U32((esi + 0x55Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D321: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 4D325: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4D32B: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 4D32F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 4D331: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4D332: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 4D335: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4D336: mov esp, ebp */
    esp = ebp;
    /* 4D338: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4D339: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

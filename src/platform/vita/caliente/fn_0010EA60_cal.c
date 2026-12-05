/* 0x0010EA60 — elevado automáticamente de 1394 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, float, uint32_t);

void fn_0010EA60_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_10EA60: ;
    /* 10EA60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EA61: mov ebp, esp */
    ebp = esp;
    /* 10EA63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EA66: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EA69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EA6A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10EA6D: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 10EA70: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 10EA72: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 10EA74: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EA75: je 0x10ea84 */
    if (CC_E(fl)) goto L_10EA84;
    /* 10EA77: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EA79: je 0x10ea84 */
    if (CC_E(fl)) goto L_10EA84;
    /* 10EA7B: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10EA7D: mov byte ptr [esp + 0x17], 0 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 10EA82: jne 0x10ea89 */
    if (CC_NE(fl)) goto L_10EA89;
L_10EA84: ;
    /* 10EA84: mov byte ptr [esp + 0x17], 1 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
L_10EA89: ;
    /* 10EA89: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 10EA8C: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 10EA8E: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 10EA90: je 0x10ea9f */
    if (CC_E(fl)) goto L_10EA9F;
    /* 10EA92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EA94: je 0x10ea9f */
    if (CC_E(fl)) goto L_10EA9F;
    /* 10EA96: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10EA98: mov byte ptr [esp + 0x16], 0 */
    U8((esp + 0x16u), 0) = (uint8_t)(0x0u);
    /* 10EA9D: jne 0x10eaa4 */
    if (CC_NE(fl)) goto L_10EAA4;
L_10EA9F: ;
    /* 10EA9F: mov byte ptr [esp + 0x16], 1 */
    U8((esp + 0x16u), 0) = (uint8_t)(0x1u);
L_10EAA4: ;
    /* 10EAA4: movss xmm1, dword ptr [ebx + 0x20] */
    xm1.u[0] = U32((ebx + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10EAA9: movss xmm0, dword ptr [0x3a37c8] */
    xm0.u[0] = U32(0x003A37C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EAB1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10EAB4: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 10EAB7: mov edi, dword ptr [ecx + 0xc] */
    edi = U32((ecx + 0xCu), 0);
    /* 10EABA: jbe 0x10ec17 */
    if (CC_BE(fl)) goto L_10EC17;
    /* 10EAC0: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, U8((esp + 0x17u), 0));
    /* 10EAC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EAC6: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 10EACA: mulss xmm1, dword ptr [0x3b2328] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2328u, 0);
    /* 10EAD2: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 10EAD8: jne 0x10eaef */
    if (CC_NE(fl)) goto L_10EAEF;
    /* 10EADA: mov ecx, dword ptr [edx + 0x2420] */
    ecx = U32((edx + 0x2420u), 0);
    /* 10EAE0: mov eax, 1 */
    eax = 0x1u;
    /* 10EAE5: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 10EAE7: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 10EAE9: je 0x10eb72 */
    if (CC_E(fl)) goto L_10EB72;
L_10EAEF: ;
    /* 10EAEF: mov ecx, dword ptr [edx + 0xcc4] */
    ecx = U32((edx + 0xCC4u), 0);
    /* 10EAF5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10EAF7: fld dword ptr [ecx + 0x370] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x370u), 0)));
    /* 10EAFD: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 10EB00: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 10EB06: mov ebx, eax */
    ebx = eax;
    /* 10EB08: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB0B: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB0D: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB10: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB12: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB16: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 10EB18: fild dword ptr [esi] */
    fp[1] = x87_ild((int32_t)U32((esi), 0));
    /* 10EB1A: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 10EB1D: jge 0x10eb25 */
    if (CC_GE(fl)) goto L_10EB25;
    /* 10EB1F: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10EB25: ;
    /* 10EB25: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10EB2B: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 10EB2D: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10EB2F: fstp st(0) */
    /* 10EB31: jbe 0x10eb72 */
    if (CC_BE(fl)) goto L_10EB72;
    /* 10EB33: mov ebx, eax */
    ebx = eax;
    /* 10EB35: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB38: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB3A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 10EB3D: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB40: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB42: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB44: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EB46: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 10EB48: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 10EB4A: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 10EB4D: jge 0x10eb55 */
    if (CC_GE(fl)) goto L_10EB55;
    /* 10EB4F: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10EB55: ;
    /* 10EB55: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10EB5B: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 10EB5F: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10EB61: fstp st(0) */
    /* 10EB63: jbe 0x10eb72 */
    if (CC_BE(fl)) goto L_10EB72;
    /* 10EB65: mov eax, dword ptr [edx + 0xcc4] */
    eax = U32((edx + 0xCC4u), 0);
    /* 10EB6B: or byte ptr [eax + 0x1016], 0xf0 */
    U8((eax + 0x1016u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x1016u), 0) | 0xF0u, 0xFFu, 0x80u));
L_10EB72: ;
    /* 10EB72: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, U8((esp + 0x16u), 0));
    /* 10EB76: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EB78: jne 0x10eb8f */
    if (CC_NE(fl)) goto L_10EB8F;
    /* 10EB7A: mov ecx, dword ptr [edi + 0x2420] */
    ecx = U32((edi + 0x2420u), 0);
    /* 10EB80: mov eax, 1 */
    eax = 0x1u;
    /* 10EB85: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 10EB87: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 10EB89: je 0x10ec17 */
    if (CC_E(fl)) goto L_10EC17;
L_10EB8F: ;
    /* 10EB8F: mov ecx, dword ptr [edi + 0xcc4] */
    ecx = U32((edi + 0xCC4u), 0);
    /* 10EB95: fld dword ptr [ecx + 0x370] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x370u), 0)));
    /* 10EB9B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10EB9D: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 10EBA3: mov ecx, eax */
    ecx = eax;
    /* 10EBA5: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBA8: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBAB: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBAD: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 10EBB0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBB2: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 10EBB5: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBB9: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 10EBBB: fild dword ptr [esi] */
    fp[1] = x87_ild((int32_t)U32((esi), 0));
    /* 10EBBD: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 10EBC0: jge 0x10ebc8 */
    if (CC_GE(fl)) goto L_10EBC8;
    /* 10EBC2: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10EBC8: ;
    /* 10EBC8: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10EBCE: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 10EBD0: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10EBD2: fstp st(0) */
    /* 10EBD4: jbe 0x10ec17 */
    if (CC_BE(fl)) goto L_10EC17;
    /* 10EBD6: mov ebx, eax */
    ebx = eax;
    /* 10EBD8: sar ebx, 0x10 */
    ebx = lf_sar(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBDB: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBDD: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 10EBE0: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBE3: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBE5: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBE7: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 10EBEA: mov ecx, eax */
    ecx = eax;
    /* 10EBEC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10EBEE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 10EBF0: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 10EBF2: jge 0x10ebfa */
    if (CC_GE(fl)) goto L_10EBFA;
    /* 10EBF4: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10EBFA: ;
    /* 10EBFA: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10EC00: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 10EC04: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10EC06: fstp st(0) */
    /* 10EC08: jbe 0x10ec17 */
    if (CC_BE(fl)) goto L_10EC17;
    /* 10EC0A: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 10EC10: or byte ptr [eax + 0x1016], 0xf0 */
    U8((eax + 0x1016u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x1016u), 0) | 0xF0u, 0xFFu, 0x80u));
L_10EC17: ;
    /* 10EC17: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, U8((esp + 0x17u), 0));
    /* 10EC1B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EC1D: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, U8((esp + 0x16u), 0));
    /* 10EC21: je 0x10ec34 */
    if (CC_E(fl)) goto L_10EC34;
    /* 10EC23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EC25: jne 0x10efca */
    if (CC_NE(fl)) goto L_10EFCA;
    /* 10EC2B: mov ebx, edi */
    ebx = edi;
    /* 10EC2D: mov edi, edx */
    edi = edx;
    /* 10EC2F: jmp 0x10ecc8 */
    goto L_10ECC8;
L_10EC34: ;
    /* 10EC34: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EC36: jne 0x10ecc6 */
    if (CC_NE(fl)) goto L_10ECC6;
    /* 10EC3C: mov ecx, dword ptr [edx + 0x2420] */
    ecx = U32((edx + 0x2420u), 0);
    /* 10EC42: mov eax, 1 */
    eax = 0x1u;
    /* 10EC47: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 10EC49: test eax, 0x930 */
    (void)lf_logic(&fl, eax & 0x930u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EC4E: je 0x10ec62 */
    if (CC_E(fl)) goto L_10EC62;
    /* 10EC50: mov ecx, dword ptr [edi + 0x2420] */
    ecx = U32((edi + 0x2420u), 0);
    /* 10EC56: mov ebx, 1 */
    ebx = 0x1u;
    /* 10EC5B: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 10EC5D: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 10EC60: jne 0x10ec85 */
    if (CC_NE(fl)) goto L_10EC85;
L_10EC62: ;
    /* 10EC62: mov ecx, dword ptr [edi + 0x2420] */
    ecx = U32((edi + 0x2420u), 0);
    /* 10EC68: mov ebx, 1 */
    ebx = 0x1u;
    /* 10EC6D: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 10EC6F: test ebx, 0x930 */
    (void)lf_logic(&fl, ebx & 0x930u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EC75: je 0x10efca */
    if (CC_E(fl)) goto L_10EFCA;
    /* 10EC7B: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 10EC7D: je 0x10efca */
    if (CC_E(fl)) goto L_10EFCA;
    /* 10EC83: mov edi, edx */
    edi = edx;
L_10EC85: ;
    /* 10EC85: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 10EC88: movss xmm0, dword ptr [edx + 0x20] */
    xm0.u[0] = U32((edx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EC8D: subss xmm0, dword ptr [0x3a39a4] */
    xm0.f[0] = xm0.f[0] - F32(0x003A39A4u, 0);
    /* 10EC95: mulss xmm0, dword ptr [0x3b2324] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2324u, 0);
    /* 10EC9D: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 10ECA3: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10ECA9: movss xmm0, dword ptr [eax + 0x370] */
    xm0.u[0] = U32((eax + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10ECB1: subss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A44u, 0);
    /* 10ECB9: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 10ECC1: jmp 0x10ef60 */
    goto L_10EF60;
L_10ECC6: ;
    /* 10ECC6: mov ebx, edx */
    ebx = edx;
L_10ECC8: ;
    /* 10ECC8: mov ecx, dword ptr [ebx + 0x2420] */
    ecx = U32((ebx + 0x2420u), 0);
    /* 10ECCE: mov edx, 1 */
    edx = 0x1u;
    /* 10ECD3: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 10ECD5: test edx, 0x930 */
    (void)lf_logic(&fl, edx & 0x930u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ECDB: je 0x10efca */
    if (CC_E(fl)) goto L_10EFCA;
    /* 10ECE1: movzx eax, byte ptr [ebx + 0x242a] */
    eax = U8((ebx + 0x242Au), 0);
    /* 10ECE8: cmp dword ptr [eax*8 + 0x647f20], 0x671e0800 */
    (void)lf_sub(&fl, U32((eax * 8 + 0x647F20u), 0), 0x671E0800u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ECF3: jne 0x10ef24 */
    if (CC_NE(fl)) goto L_10EF24;
    /* 10ECF9: cmp dword ptr [eax*8 + 0x647f24], 0x77042838 */
    (void)lf_sub(&fl, U32((eax * 8 + 0x647F24u), 0), 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ED04: jne 0x10ef24 */
    if (CC_NE(fl)) goto L_10EF24;
    /* 10ED0A: movss xmm1, dword ptr [edi + 0xbc] */
    xm1.u[0] = U32((edi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10ED12: comiss xmm1, dword ptr [0x39b010] */
    lf_comiss(&fl, xm1.f[0], F32(0x0039B010u, 0));
    /* 10ED19: jbe 0x10ef24 */
    if (CC_BE(fl)) goto L_10EF24;
    /* 10ED1F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10ED22: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10ED27: movss xmm2, dword ptr [0x3a63b4] */
    xm2.u[0] = U32(0x003A63B4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10ED2F: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 10ED32: jbe 0x10ef24 */
    if (CC_BE(fl)) goto L_10EF24;
    /* 10ED38: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 10ED3C: mulss xmm0, dword ptr [0x3b2320] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2320u, 0);
    /* 10ED44: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 10ED4A: movaps xmm1, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm1, (edi + 0xB0u));
    /* 10ED51: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10ED57: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 10ED5B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10ED5F: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10ED65: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10ED69: divps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    xm1.f[1] = xm1.f[1] / xm0.f[1];
    xm1.f[2] = xm1.f[2] / xm0.f[2];
    xm1.f[3] = xm1.f[3] / xm0.f[3];
    /* 10ED6C: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ED6F: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 10ED73: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 10ED78: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10ED7D: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10ED83: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 10ED87: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10ED89: fstp dword ptr [esp + 0x1c] */
    U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10ED8D: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 10ED93: movaps xmm0, xmmword ptr [ebx + 0x1d0] */
    lf_load_ps(&xm0, (ebx + 0x1D0u));
    /* 10ED9A: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ED9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10ED9E: lea ecx, [ebx + 0x70] */
    ecx = (ebx + 0x70u);
    /* 10EDA1: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps((esp + 0x44u), &xm0);
    /* 10EDA6: movaps xmm0, xmmword ptr [ebx + 0x1e0] */
    lf_load_ps(&xm0, (ebx + 0x1E0u));
    /* 10EDAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EDAE: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 10EDB2: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps((esp + 0x58u), &xm0);
    /* 10EDB7: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10EDBC: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EDC4: movaps xmm1, xmmword ptr [esp + 0x48] */
    lf_load_ps(&xm1, (esp + 0x48u));
    /* 10EDC9: addps xmm1, xmmword ptr [esp + 0x58] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x58u));
    xm1.f[0] = xm1.f[0] + lf_s.f[0];
    xm1.f[1] = xm1.f[1] + lf_s.f[1];
    xm1.f[2] = xm1.f[2] + lf_s.f[2];
    xm1.f[3] = xm1.f[3] + lf_s.f[3];
    }
    /* 10EDCE: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10EDD4: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 10EDD8: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EDDC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10EDE0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10EDE3: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10EDE6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10EDE9: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps((esp + 0x38u), &xm0);
    /* 10EDEE: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EDF4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EDF7: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10EDFD: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x18u), 0)));
    /* 10EE01: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10EE03: fstp dword ptr [esp + 0x18] */
    U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10EE07: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10EE0F: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10EE15: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 10EE1B: movss dword ptr [esp + 0x20], xmm2 */
    U32((esp + 0x20u), 0) = xm2.u[0];
    /* 10EE21: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EE27: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x24u), 0));
    /* 10EE2D: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 10EE33: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 10EE39: movss dword ptr [esp + 0x20], xmm2 */
    U32((esp + 0x20u), 0) = xm2.u[0];
    /* 10EE3F: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EE45: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x24u), 0));
    /* 10EE4B: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10EE51: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EE57: subss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x58u), 0);
    /* 10EE5D: mulss xmm0, dword ptr [0x3b231c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B231Cu, 0);
    /* 10EE65: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10EE68: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 10EE6C: mulss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] * F32((esp + 0x18u), 0);
    /* 10EE72: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 10EE75: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 10EE79: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10EE7F: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 10EE87: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 10EE8B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10EE8F: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x28u), 0);
    /* 10EE95: addss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x2Cu), 0);
    /* 10EE9B: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 10EEA3: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10EEA8: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10EEAE: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 10EEB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EEB5: je 0x10eecb */
    if (CC_E(fl)) goto L_10EECB;
    /* 10EEB7: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EEBD: mulss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A70u, 0);
    /* 10EEC5: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
L_10EECB: ;
    /* 10EECB: mov eax, esi */
    eax = esi;
    /* 10EECD: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10EED2: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 10EED6: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10EED8: fstp st(0) */
    /* 10EEDA: jbe 0x10ef24 */
    if (CC_BE(fl)) goto L_10EF24;
    /* 10EEDC: mov eax, dword ptr [esp + 0x38] */
    eax = U32((esp + 0x38u), 0);
    /* 10EEE0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10EEE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EEE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10EEE4: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 10EEE8: call 0x10efe0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_u)fn_0010EFE0)(eax, ebx, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10EEED: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10EEF2: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 10EEF7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EEF9: je 0x10efca */
    if (CC_E(fl)) goto L_10EFCA;
    /* 10EEFF: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 10EF04: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10EF06: jne 0x10efca */
    if (CC_NE(fl)) goto L_10EFCA;
    /* 10EF0C: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EF14: movss dword ptr [edi + 0x3a74], xmm0 */
    U32((edi + 0x3A74u), 0) = xm0.u[0];
    /* 10EF1C: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10EF1D: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10EF1E: mov esp, ebp */
    esp = ebp;
    /* 10EF20: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10EF21: ret 4 */
    goto Lret;
L_10EF24: ;
    /* 10EF24: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10EF27: movss xmm0, dword ptr [ecx + 0x20] */
    xm0.u[0] = U32((ecx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EF2C: subss xmm0, dword ptr [0x3a37cc] */
    xm0.f[0] = xm0.f[0] - F32(0x003A37CCu, 0);
    /* 10EF34: mulss xmm0, dword ptr [0x3b2318] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2318u, 0);
    /* 10EF3C: mov edx, dword ptr [edi + 0xcc4] */
    edx = U32((edi + 0xCC4u), 0);
    /* 10EF42: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10EF48: movss xmm0, dword ptr [edx + 0x370] */
    xm0.u[0] = U32((edx + 0x370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10EF50: subss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1AA8u, 0);
    /* 10EF58: mulss xmm0, dword ptr [0x3b20cc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B20CCu, 0);
L_10EF60: ;
    /* 10EF60: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 10EF66: test byte ptr [eax + 0x1015], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x1015u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 10EF6D: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10EF73: jne 0x10efca */
    if (CC_NE(fl)) goto L_10EFCA;
    /* 10EF75: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10EF77: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 10EF7B: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 10EF81: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 10EF84: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x18u), 0)));
    /* 10EF88: mov ecx, eax */
    ecx = eax;
    /* 10EF8A: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 10EF90: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EF93: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10EF96: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EF98: lea eax, [ecx + edx] */
    eax = (ecx + edx);
    /* 10EF9B: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 10EF9D: mov ecx, edx */
    ecx = edx;
    /* 10EF9F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EFA1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10EFA3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 10EFA5: fild dword ptr [esi] */
    fp[1] = x87_ild((int32_t)U32((esi), 0));
    /* 10EFA7: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 10EFAA: jge 0x10efb2 */
    if (CC_GE(fl)) goto L_10EFB2;
    /* 10EFAC: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_10EFB2: ;
    /* 10EFB2: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 10EFB8: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 10EFBA: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10EFBC: fstp st(0) */
    /* 10EFBE: jb 0x10efca */
    if (CC_B(fl)) goto L_10EFCA;
    /* 10EFC0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10EFC3: mov edx, edi */
    edx = edi;
    /* 10EFC5: call 0x10e9e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010E9E0)(ecx, edx);
L_10EFCA: ;
    /* 10EFCA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10EFCB: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10EFCC: mov esp, ebp */
    esp = ebp;
    /* 10EFCE: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10EFCF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010EA60_nat(uint32_t p, uint32_t s);
void fn_0010EA60(uint32_t p, uint32_t s) { if (xk_elev_cal(0x0010EA60U)) { fn_0010EA60_elev((uint32_t)p, (uint32_t)s); return; } fn_0010EA60_nat(p, s); }

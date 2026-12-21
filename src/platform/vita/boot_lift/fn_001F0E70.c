/* 0x001F0E70 — elevado automáticamente de 805 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001F0E70(uint32_t a_s0)
{
    XB_COV(4836);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F0E70: ;
    /* 1F0E70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0E71: mov ebp, esp */
    ebp = esp;
    /* 1F0E73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0E76: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0E79: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1F0E7C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1F0E7F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F0E82: subss xmm1, dword ptr [eax + 0x28] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x28u), 0);
    /* 1F0E87: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1F0E8D: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1F0E91: mov eax, ecx */
    eax = ecx;
    /* 1F0E93: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0E98: cmp eax, 0x3f800000 */
    (void)lf_sub(&fl, eax, 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0E9D: jl 0x1f0ebd */
    if (CC_L(fl)) goto L_1F0EBD;
    /* 1F0E9F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0EA1: jg 0x1f107f */
    if (CC_G(fl)) goto L_1F107F;
    /* 1F0EA7: movss xmm0, dword ptr [0x36da5c] */
    xm0.u[0] = U32(0x0036DA5Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0EAF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1F0EB5: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1F0EB9: mov esp, ebp */
    esp = ebp;
    /* 1F0EBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F0EBC: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_1F0EBD: ;
    /* 1F0EBD: cmp eax, 0x3f000000 */
    (void)lf_sub(&fl, eax, 0x3F000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0EC2: jge 0x1f0f9c */
    if (CC_GE(fl)) goto L_1F0F9C;
    /* 1F0EC8: cmp eax, 0x23000000 */
    (void)lf_sub(&fl, eax, 0x23000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0ECD: jg 0x1f0ee5 */
    if (CC_G(fl)) goto L_1F0EE5;
    /* 1F0ECF: movss xmm0, dword ptr [0x36da58] */
    xm0.u[0] = U32(0x0036DA58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0ED7: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1F0EDD: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1F0EE1: mov esp, ebp */
    esp = ebp;
    /* 1F0EE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F0EE4: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_1F0EE5: ;
    /* 1F0EE5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1F0EE8: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1F0EEC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1F0EEF: mulss xmm2, dword ptr [0x36da54] */
    xm2.f[0] = xm2.f[0] * F32(0x0036DA54u, 0);
    /* 1F0EF7: addss xmm2, dword ptr [0x36da50] */
    xm2.f[0] = xm2.f[0] + F32(0x0036DA50u, 0);
    /* 1F0EFF: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F0F03: subss xmm2, dword ptr [0x36da4c] */
    xm2.f[0] = xm2.f[0] - F32(0x0036DA4Cu, 0);
    /* 1F0F0B: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F0F0F: addss xmm2, dword ptr [0x36da48] */
    xm2.f[0] = xm2.f[0] + F32(0x0036DA48u, 0);
    /* 1F0F17: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F0F1B: subss xmm2, dword ptr [0x36da44] */
    xm2.f[0] = xm2.f[0] - F32(0x0036DA44u, 0);
    /* 1F0F23: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1F0F26: mulss xmm3, dword ptr [0x36da40] */
    xm3.f[0] = xm3.f[0] * F32(0x0036DA40u, 0);
    /* 1F0F2E: subss xmm3, dword ptr [0x36da3c] */
    xm3.f[0] = xm3.f[0] - F32(0x0036DA3Cu, 0);
    /* 1F0F36: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1F0F3A: addss xmm3, dword ptr [0x36da38] */
    xm3.f[0] = xm3.f[0] + F32(0x0036DA38u, 0);
    /* 1F0F42: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F0F46: addss xmm2, dword ptr [0x3b1db4] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DB4u, 0);
    /* 1F0F4E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1F0F52: subss xmm3, dword ptr [0x36da34] */
    xm3.f[0] = xm3.f[0] - F32(0x0036DA34u, 0);
    /* 1F0F5A: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F0F5E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1F0F62: addss xmm3, dword ptr [0x3b1a4c] */
    xm3.f[0] = xm3.f[0] + F32(0x003B1A4Cu, 0);
    /* 1F0F6A: movss xmm0, dword ptr [0x36da30] */
    xm0.u[0] = U32(0x0036DA30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0F72: divss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] / xm3.f[0];
    /* 1F0F76: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1F0F7A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F0F7E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1F0F82: movss xmm0, dword ptr [0x36da2c] */
    xm0.u[0] = U32(0x0036DA2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F0F8A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F0F8E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1F0F94: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1F0F98: mov esp, ebp */
    esp = ebp;
    /* 1F0F9A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F0F9B: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_1F0F9C: ;
    /* 1F0F9C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0F9E: jge 0x1f108d */
    if (CC_GE(fl)) goto L_1F108D;
    /* 1F0FA4: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F0FAC: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1F0FB0: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 1F0FB8: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1F0FBB: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1F0FBF: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1F0FC2: mulss xmm3, dword ptr [0x36da40] */
    xm3.f[0] = xm3.f[0] * F32(0x0036DA40u, 0);
    /* 1F0FCA: subss xmm3, dword ptr [0x36da3c] */
    xm3.f[0] = xm3.f[0] - F32(0x0036DA3Cu, 0);
    /* 1F0FD2: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1F0FD6: addss xmm3, dword ptr [0x36da38] */
    xm3.f[0] = xm3.f[0] + F32(0x0036DA38u, 0);
    /* 1F0FDE: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1F0FE3: sqrtss xmm1, xmm0 */
    xm1.f[0] = sse_sqrt(xm0.f[0]);
    /* 1F0FE7: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1F0FED: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1F0FF2: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 1F0FF6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F0FF9: mulss xmm1, dword ptr [0x36da54] */
    xm1.f[0] = xm1.f[0] * F32(0x0036DA54u, 0);
    /* 1F1001: addss xmm1, dword ptr [0x36da50] */
    xm1.f[0] = xm1.f[0] + F32(0x0036DA50u, 0);
    /* 1F1009: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F100D: subss xmm1, dword ptr [0x36da4c] */
    xm1.f[0] = xm1.f[0] - F32(0x0036DA4Cu, 0);
    /* 1F1015: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1019: addss xmm1, dword ptr [0x36da48] */
    xm1.f[0] = xm1.f[0] + F32(0x0036DA48u, 0);
    /* 1F1021: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1025: subss xmm1, dword ptr [0x36da44] */
    xm1.f[0] = xm1.f[0] - F32(0x0036DA44u, 0);
    /* 1F102D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1031: addss xmm1, dword ptr [0x3b1db4] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1DB4u, 0);
    /* 1F1039: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1F103D: subss xmm3, dword ptr [0x36da34] */
    xm3.f[0] = xm3.f[0] - F32(0x0036DA34u, 0);
    /* 1F1045: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1049: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1F104D: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F1053: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1F1057: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 1F105B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F105F: subss xmm1, dword ptr [0x36da30] */
    xm1.f[0] = xm1.f[0] - F32(0x0036DA30u, 0);
    /* 1F1067: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1F106B: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 1F1073: movss xmm0, dword ptr [0x36da28] */
    xm0.u[0] = U32(0x0036DA28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F107B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
L_1F107F: ;
    /* 1F107F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1F1085: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1F1089: mov esp, ebp */
    esp = ebp;
    /* 1F108B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F108C: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_1F108D: ;
    /* 1F108D: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F1095: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1F1098: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F109C: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1F10A4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1F10A7: mulss xmm4, dword ptr [0x36da54] */
    xm4.f[0] = xm4.f[0] * F32(0x0036DA54u, 0);
    /* 1F10AF: addss xmm4, dword ptr [0x36da50] */
    xm4.f[0] = xm4.f[0] + F32(0x0036DA50u, 0);
    /* 1F10B7: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1F10BB: subss xmm4, dword ptr [0x36da4c] */
    xm4.f[0] = xm4.f[0] - F32(0x0036DA4Cu, 0);
    /* 1F10C3: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1F10C7: addss xmm4, dword ptr [0x36da48] */
    xm4.f[0] = xm4.f[0] + F32(0x0036DA48u, 0);
    /* 1F10CF: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1F10D4: sqrtss xmm1, xmm0 */
    xm1.f[0] = sse_sqrt(xm0.f[0]);
    /* 1F10D8: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1F10DE: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1F10E3: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1F10E7: subss xmm4, dword ptr [0x36da44] */
    xm4.f[0] = xm4.f[0] - F32(0x0036DA44u, 0);
    /* 1F10EF: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1F10F3: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 1F10F7: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F10FD: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1F1101: addss xmm4, dword ptr [0x3b1db4] */
    xm4.f[0] = xm4.f[0] + F32(0x003B1DB4u, 0);
    /* 1F1109: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F110C: mulss xmm1, dword ptr [0x36da40] */
    xm1.f[0] = xm1.f[0] * F32(0x0036DA40u, 0);
    /* 1F1114: subss xmm1, dword ptr [0x36da3c] */
    xm1.f[0] = xm1.f[0] - F32(0x0036DA3Cu, 0);
    /* 1F111C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1120: addss xmm1, dword ptr [0x36da38] */
    xm1.f[0] = xm1.f[0] + F32(0x0036DA38u, 0);
    /* 1F1128: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F112C: subss xmm1, dword ptr [0x36da34] */
    xm1.f[0] = xm1.f[0] - F32(0x0036DA34u, 0);
    /* 1F1134: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1F1138: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 1F113E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1F1142: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F1146: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1F114A: divss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] / xm1.f[0];
    /* 1F114E: and eax, 0xfffff000 */
    eax = lf_logic(&fl, eax & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1153: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1F1157: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F115D: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1F1160: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F1164: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1F1168: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1F116C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1F116F: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1F1173: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 1F1177: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 1F117B: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1F117F: mulss xmm4, dword ptr [0x3b1a48] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A48u, 0);
    /* 1F1187: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 1F118D: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1F1191: mov esp, ebp */
    esp = ebp;
    /* 1F1193: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F1194: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

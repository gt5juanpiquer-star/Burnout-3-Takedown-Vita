/* 0x000CBE20 — elevado automáticamente de 782 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000CBE20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2636);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_CBE20: ;
    /* CBE20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBE21: mov ebp, esp */
    ebp = esp;
    /* CBE23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CBE26: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CBE29: mov al, byte ptr [0x4d574e] */
    SET_LO8(eax, U8(0x004D574Eu, 0));
    /* CBE2E: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CBE33: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CBE35: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* CBE37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBE38: je 0xcbe42 */
    if (CC_E(fl)) goto L_CBE42;
    /* CBE3A: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
L_CBE42: ;
    /* CBE42: movsx eax, byte ptr [ecx + 0x30] */
    eax = SX8(U8((ecx + 0x30u), 0));
    /* CBE46: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CBE49: ja 0xcc127 */
    if (CC_A(fl)) goto L_CC127;
    /* CBE4F: jmp dword ptr [eax*4 + 0xcc130] */
    switch (eax) {
    case 0: goto L_CBE56;
    case 1: goto L_CBED9;
    case 2: goto L_CBF0B;
    case 3: goto L_CBFA5;
    default: goto Lret;
    }
L_CBE56: ;
    /* CBE56: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBE5B: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CBE5E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CBE62: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* CBE65: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* CBE6A: jbe 0xcbe84 */
    if (CC_BE(fl)) goto L_CBE84;
    /* CBE6C: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBE74: mov byte ptr [ecx + 0x30], 1 */
    U8((ecx + 0x30u), 0) = (uint8_t)(0x1u);
    /* CBE78: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
    /* CBE7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CBE7E: mov esp, ebp */
    esp = ebp;
    /* CBE80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CBE81: ret 4 */
    goto Lret;
L_CBE84: ;
    /* CBE84: mulss xmm0, dword ptr [0x570efc] */
    xm0.f[0] = xm0.f[0] * F32(0x00570EFCu, 0);
    /* CBE8C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CBE8F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CBE97: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CBE9B: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* CBE9F: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* CBEA4: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* CBEAA: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* CBEAF: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* CBEB3: cmp byte ptr [ecx + 0x31], dl */
    (void)lf_sub(&fl, U8((ecx + 0x31u), 0), LO8(edx), 0xFFu, 0x80u);
    /* CBEB6: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* CBEBC: jne 0xcbec4 */
    if (CC_NE(fl)) goto L_CBEC4;
    /* CBEBE: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
L_CBEC4: ;
    /* CBEC4: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* CBEC7: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* CBECC: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* CBED0: cmp byte ptr [ecx + 0x31], 3 */
    (void)lf_sub(&fl, U8((ecx + 0x31u), 0), 0x3u, 0xFFu, 0x80u);
    /* CBED4: jmp 0xcbf70 */
    goto L_CBF70;
L_CBED9: ;
    /* CBED9: movss xmm0, dword ptr [ecx + 0x28] */
    xm0.u[0] = U32((ecx + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBEDE: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CBEE2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CBEE5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* CBEE8: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
    /* CBEED: jbe 0xcc127 */
    if (CC_BE(fl)) goto L_CC127;
    /* CBEF3: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBEFB: mov byte ptr [ecx + 0x30], 2 */
    U8((ecx + 0x30u), 0) = (uint8_t)(0x2u);
    /* CBEFF: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* CBF04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CBF05: mov esp, ebp */
    esp = ebp;
    /* CBF07: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CBF08: ret 4 */
    goto Lret;
L_CBF0B: ;
    /* CBF0B: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBF10: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CBF14: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CBF17: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* CBF1A: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* CBF1F: jbe 0xcbf2c */
    if (CC_BE(fl)) goto L_CBF2C;
    /* CBF21: mov byte ptr [ecx + 0x30], 3 */
    U8((ecx + 0x30u), 0) = (uint8_t)(0x3u);
    /* CBF25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CBF26: mov esp, ebp */
    esp = ebp;
    /* CBF28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CBF29: ret 4 */
    goto Lret;
L_CBF2C: ;
    /* CBF2C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CBF2F: movaps xmm2, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm2, (eax + 0x10u));
    /* CBF33: mulss xmm0, dword ptr [0x570efc] */
    xm0.f[0] = xm0.f[0] * F32(0x00570EFCu, 0);
    /* CBF3B: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* CBF40: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* CBF46: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CBF4C: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* CBF51: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* CBF55: cmp byte ptr [ecx + 0x31], dl */
    (void)lf_sub(&fl, U8((ecx + 0x31u), 0), LO8(edx), 0xFFu, 0x80u);
    /* CBF58: jne 0xcbf60 */
    if (CC_NE(fl)) goto L_CBF60;
    /* CBF5A: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
L_CBF60: ;
    /* CBF60: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* CBF63: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* CBF68: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* CBF6C: cmp byte ptr [ecx + 0x31], 1 */
    (void)lf_sub(&fl, U8((ecx + 0x31u), 0), 0x1u, 0xFFu, 0x80u);
L_CBF70: ;
    /* CBF70: jne 0xcc127 */
    if (CC_NE(fl)) goto L_CC127;
    /* CBF76: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* CBF79: lea esi, [ecx + 0x10] */
    esi = (ecx + 0x10u);
    /* CBF7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBF7D: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* CBF81: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* CBF85: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* CBF8A: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBF90: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CBF96: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* CBF9B: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* CBF9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CBF9F: mov esp, ebp */
    esp = ebp;
    /* CBFA1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CBFA2: ret 4 */
    goto Lret;
L_CBFA5: ;
    /* CBFA5: mov al, byte ptr [ecx + 0x31] */
    SET_LO8(eax, U8((ecx + 0x31u), 0));
    /* CBFA8: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBFB0: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* CBFB2: mov byte ptr [ecx + 0x30], dl */
    U8((ecx + 0x30u), 0) = (uint8_t)(LO8(edx));
    /* CBFB5: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* CBFBA: mov byte ptr [ecx + 0x31], al */
    U8((ecx + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* CBFBD: jne 0xcbfdd */
    if (CC_NE(fl)) goto L_CBFDD;
    /* CBFBF: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBFC7: mov esi, dword ptr [0x464a80] */
    esi = U32(0x00464A80u, 0);
    /* CBFCD: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* CBFD3: movss xmm0, dword ptr [0x3b1c10] */
    xm0.u[0] = U32(0x003B1C10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBFDB: jmp 0xcc001 */
    goto L_CC001;
L_CBFDD: ;
    /* CBFDD: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* CBFDF: jge 0xcc024 */
    if (CC_GE(fl)) goto L_CC024;
    /* CBFE1: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBFE9: mov byte ptr [ecx + 0x31], 3 */
    U8((ecx + 0x31u), 0) = (uint8_t)(0x3u);
    /* CBFED: mov esi, dword ptr [0x464a7c] */
    esi = U32(0x00464A7Cu, 0);
    /* CBFF3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* CBFF9: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_CC001: ;
    /* CC001: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CC004: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CC007: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* CC00A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* CC00E: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* CC011: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CC014: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* CC017: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* CC01D: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* CC021: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
L_CC024: ;
    /* CC024: mov al, byte ptr [ecx + 0x31] */
    SET_LO8(eax, U8((ecx + 0x31u), 0));
    /* CC027: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* CC029: jne 0xcc035 */
    if (CC_NE(fl)) goto L_CC035;
    /* CC02B: movss xmm2, dword ptr [0x397270] */
    xm2.u[0] = U32(0x00397270u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC033: jmp 0xcc051 */
    goto L_CC051;
L_CC035: ;
    /* CC035: movss xmm2, dword ptr [0x570ec8] */
    xm2.u[0] = U32(0x00570EC8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC03D: movsx edx, al */
    edx = SX8(LO8(eax));
    /* CC040: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC041: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* CC045: mulss xmm0, dword ptr [0x570ed4] */
    xm0.f[0] = xm0.f[0] * F32(0x00570ED4u, 0);
    /* CC04D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
L_CC051: ;
    /* CC051: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CC054: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC059: mulss xmm0, dword ptr [0x4079a0] */
    xm0.f[0] = xm0.f[0] * F32(0x004079A0u, 0);
    /* CC061: movss xmm1, dword ptr [0x570ef4] */
    xm1.u[0] = U32(0x00570EF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC069: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* CC06F: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC074: mulss xmm0, dword ptr [0x4079a4] */
    xm0.f[0] = xm0.f[0] * F32(0x004079A4u, 0);
    /* CC07C: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* CC080: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* CC086: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CC08A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* CC08E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* CC091: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* CC097: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* CC09D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* CC0A1: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* CC0A5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CC0A7: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* CC0AA: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* CC0B0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* CC0B6: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* CC0BA: movss xmm0, dword ptr [0x570ed8] */
    xm0.u[0] = U32(0x00570ED8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC0C2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CC0C5: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* CC0C8: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* CC0CC: movss xmm2, dword ptr [ecx + 8] */
    xm2.u[0] = U32((ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC0D1: mulss xmm2, dword ptr [0x4079a0] */
    xm2.f[0] = xm2.f[0] * F32(0x004079A0u, 0);
    /* CC0D9: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* CC0DF: movss xmm2, dword ptr [ecx + 0xc] */
    xm2.u[0] = U32((ecx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC0E4: mulss xmm2, dword ptr [0x4079a4] */
    xm2.f[0] = xm2.f[0] * F32(0x004079A4u, 0);
    /* CC0EC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CC0F0: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* CC0F6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CC0FA: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* CC0FE: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* CC104: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* CC108: subss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0xCu), 0);
    /* CC10E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* CC114: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CC118: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CC11E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CC122: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* CC124: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_CC127: ;
    /* CC127: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CC128: mov esp, ebp */
    esp = ebp;
    /* CC12A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CC12B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

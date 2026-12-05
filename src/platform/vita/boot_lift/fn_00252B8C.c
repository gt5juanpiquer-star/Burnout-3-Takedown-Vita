/* 0x00252B8C — elevado automáticamente de 1056 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00253807(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00252B8C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6848);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_252B8C: ;
    /* 252B8C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B8D: mov ebp, esp */
    ebp = esp;
    /* 252B8F: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 252B95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B98: movsx eax, word ptr [ebp + 0x1c] */
    eax = SX16(U16((ebp + 0x1Cu), 0));
    /* 252B9C: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 252B9F: je 0x252fa7 */
    if (CC_E(fl)) goto L_252FA7;
    /* 252BA5: movsx eax, word ptr [ebp + 0x18] */
    eax = SX16(U16((ebp + 0x18u), 0));
    /* 252BA9: je 0x252fa7 */
    if (CC_E(fl)) goto L_252FA7;
    /* 252BAF: movsx eax, word ptr [ebp + 0x20] */
    eax = SX16(U16((ebp + 0x20u), 0));
    /* 252BB3: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 252BB6: je 0x252bcf */
    if (CC_E(fl)) goto L_252BCF;
    /* 252BB8: movsx ecx, word ptr [ebp + 0x1c] */
    ecx = SX16(U16((ebp + 0x1Cu), 0));
    /* 252BBC: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 252BBF: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_252BC2: ;
    /* 252BC2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 252BC4: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252BC7: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252BCA: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 252BCC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252BCD: jne 0x252bc2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252BC2; }
L_252BCF: ;
    /* 252BCF: call 0x253807 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00253807)(eax, edx, ebx);
    /* 252BD4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252BD6: je 0x252d36 */
    if (CC_E(fl)) goto L_252D36;
    /* 252BDC: movzx eax, word ptr [ebp + 0x1c] */
    eax = U16((ebp + 0x1Cu), 0);
    /* 252BE0: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 252BE3: jne 0x252d36 */
    if (CC_NE(fl)) goto L_252D36;
    /* 252BE9: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 252BEC: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 252BEF: sub edi, 0x38 */
    edi = lf_sub(&fl, edi, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 252BF2: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 252BF5: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 252BF7: fld dword ptr [ebx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 252BFA: fld dword ptr [ebx + 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebx + 0x8u), 0)));
    /* 252BFD: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 252C02: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 252C06: movups xmmword ptr [ebp - 0x10], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFF0u), &xm0);
    /* 252C0A: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 252C0F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 252C13: movups xmmword ptr [ebp - 0x24], xmm1 */
    lf_store_ps((ebp + 0xFFFFFFDCu), &xm1);
    /* 252C17: movss xmm2, dword ptr [ebx + 0x14] */
    xm2.u[0] = U32((ebx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 252C1C: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 252C20: movss xmm3, dword ptr [ebx + 0x18] */
    xm3.u[0] = U32((ebx + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 252C25: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 252C29: movss xmm4, dword ptr [ebx + 0x1c] */
    xm4.u[0] = U32((ebx + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 252C2E: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 252C32: movss xmm5, dword ptr [ebx + 0x20] */
    xm5.u[0] = U32((ebx + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 252C37: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 252C3B: movss xmm6, dword ptr [ebx + 0x24] */
    xm6.u[0] = U32((ebx + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 252C40: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 252C44: movsx ecx, word ptr [ebp + 0x18] */
    ecx = SX16(U16((ebp + 0x18u), 0));
    /* 252C48: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_252C4B: ;
    /* 252C4B: movups xmm7, xmmword ptr [esi] */
    lf_load_ps(&xm7, (esi));
    /* 252C4E: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 252C51: movups xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 252C54: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 252C57: fld dword ptr [edi + 0x24] */
    fp[3] = x87_ld(xb_u2f(U32((edi + 0x24u), 0)));
    /* 252C5A: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 252C5C: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 252C5F: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252C62: movups xmm0, xmmword ptr [edi + 4] */
    lf_load_ps(&xm0, (edi + 0x4u));
    /* 252C66: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* 252C69: fld dword ptr [edi + 0x20] */
    fp[4] = x87_ld(xb_u2f(U32((edi + 0x20u), 0)));
    /* 252C6C: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 252C6E: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252C71: movups xmm0, xmmword ptr [edi + 8] */
    lf_load_ps(&xm0, (edi + 0x8u));
    /* 252C75: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 252C78: fld dword ptr [edi + 0x24] */
    fp[5] = x87_ld(xb_u2f(U32((edi + 0x24u), 0)));
    /* 252C7B: fmul st(4) */
    fp[5] = x87_mul(fp[5], fp[1]);
    /* 252C7D: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252C80: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 252C82: movups xmm0, xmmword ptr [edi + 0xc] */
    lf_load_ps(&xm0, (edi + 0xCu));
    /* 252C86: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 252C89: fld dword ptr [edi + 0x1c] */
    fp[5] = x87_ld(xb_u2f(U32((edi + 0x1Cu), 0)));
    /* 252C8C: fmul st(3) */
    fp[5] = x87_mul(fp[5], fp[2]);
    /* 252C8E: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252C91: movups xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 252C95: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 252C98: fld dword ptr [edi + 0x20] */
    fp[6] = x87_ld(xb_u2f(U32((edi + 0x20u), 0)));
    /* 252C9B: fmul st(5) */
    fp[6] = x87_mul(fp[6], fp[1]);
    /* 252C9D: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252CA0: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 252CA2: movups xmm0, xmmword ptr [edi + 0x14] */
    lf_load_ps(&xm0, (edi + 0x14u));
    /* 252CA6: movups xmm1, xmmword ptr [ebp - 0x24] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFDCu));
    /* 252CAA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252CAD: fld dword ptr [edi + 0x24] */
    fp[6] = x87_ld(xb_u2f(U32((edi + 0x24u), 0)));
    /* 252CB0: fmul st(6) */
    fp[6] = x87_mul(fp[6], fp[0]);
    /* 252CB2: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252CB5: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 252CB7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252CB8: movups xmm0, xmmword ptr [edi + 0x18] */
    lf_load_ps(&xm0, (edi + 0x18u));
    /* 252CBC: movups xmm1, xmmword ptr [ebp - 0x10] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFF0u));
    /* 252CC0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252CC3: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252CC6: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* 252CCB: shufps xmm7, xmm7, 0xe5 */
    lf_shufps(&xm7, &xm7, 0xE5);
    /* 252CCF: fld dword ptr [ebp - 0x14] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 252CD2: fsubrp st(1) */
    fp[5] = x87_sub(fp[6], fp[5]);
    /* 252CD4: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* 252CD9: shufps xmm7, xmm7, 0xe6 */
    lf_shufps(&xm7, &xm7, 0xE6);
    /* 252CDD: fld dword ptr [ebp - 0x14] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 252CE0: fsubrp st(2) */
    fp[4] = x87_sub(fp[6], fp[4]);
    /* 252CE2: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* 252CE7: shufps xmm7, xmm7, 0xe7 */
    lf_shufps(&xm7, &xm7, 0xE7);
    /* 252CEB: fld dword ptr [ebp - 0x14] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 252CEE: fsubrp st(3) */
    fp[3] = x87_sub(fp[6], fp[3]);
    /* 252CF0: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* 252CF5: fst dword ptr [edi + 0x28] */
    U32((edi + 0x28u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 252CF8: fmul st(5) */
    fp[5] = x87_mul(fp[5], fp[0]);
    /* 252CFA: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 252CFC: fst dword ptr [edi + 0x2c] */
    U32((edi + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 252CFF: fld dword ptr [edi + 0x28] */
    fp[5] = x87_ld(xb_u2f(U32((edi + 0x28u), 0)));
    /* 252D02: fmul st(4) */
    fp[5] = x87_mul(fp[5], fp[1]);
    /* 252D04: fsubp st(2) */
    fp[3] = x87_sub(fp[3], fp[5]);
    /* 252D06: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 252D08: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 252D0A: fst dword ptr [edi + 0x30] */
    U32((edi + 0x30u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 252D0D: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 252D0F: fld dword ptr [ebp - 0x14] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 252D12: fsubrp st(1) */
    fp[3] = x87_sub(fp[4], fp[3]);
    /* 252D14: fld dword ptr [edi + 0x2c] */
    fp[4] = x87_ld(xb_u2f(U32((edi + 0x2Cu), 0)));
    /* 252D17: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 252D19: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 252D1B: fld dword ptr [edi + 0x28] */
    fp[4] = x87_ld(xb_u2f(U32((edi + 0x28u), 0)));
    /* 252D1E: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 252D20: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 252D22: fstp dword ptr [edi + 0x34] */
    U32((edi + 0x34u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 252D25: jne 0x252c4b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252C4B; }
    /* 252D2B: fstp st(0) */
    /* 252D2D: fstp st(0) */
    /* 252D2F: fstp st(0) */
    /* 252D31: jmp 0x252f80 */
    goto L_252F80;
L_252D36: ;
    /* 252D36: call 0x253807 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00253807)(eax, edx, ebx);
    /* 252D3B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252D3D: je 0x252f4e */
    if (CC_E(fl)) goto L_252F4E;
    /* 252D43: movzx eax, word ptr [ebp + 0x1c] */
    eax = U16((ebp + 0x1Cu), 0);
    /* 252D47: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 252D4A: jne 0x252f4e */
    if (CC_NE(fl)) goto L_252F4E;
    /* 252D50: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 252D53: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 252D56: sub edi, 0x50 */
    edi = lf_sub(&fl, edi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 252D59: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 252D5C: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 252D5E: fld dword ptr [ebx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 252D61: fld dword ptr [ebx + 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebx + 0x8u), 0)));
    /* 252D64: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 252D69: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 252D6D: movups xmmword ptr [ebp - 0x74], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF8Cu), &xm0);
    /* 252D71: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 252D76: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 252D7A: movups xmmword ptr [ebp - 0x88], xmm1 */
    lf_store_ps((ebp + 0xFFFFFF78u), &xm1);
    /* 252D81: movss xmm2, dword ptr [ebx + 0x14] */
    xm2.u[0] = U32((ebx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 252D86: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 252D8A: movups xmmword ptr [ebp - 0x54], xmm2 */
    lf_store_ps((ebp + 0xFFFFFFACu), &xm2);
    /* 252D8E: movss xmm3, dword ptr [ebx + 0x18] */
    xm3.u[0] = U32((ebx + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 252D93: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 252D97: movups xmmword ptr [ebp - 0x44], xmm3 */
    lf_store_ps((ebp + 0xFFFFFFBCu), &xm3);
    /* 252D9B: movss xmm4, dword ptr [ebx + 0x1c] */
    xm4.u[0] = U32((ebx + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 252DA0: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 252DA4: movups xmmword ptr [ebp - 0x98], xmm4 */
    lf_store_ps((ebp + 0xFFFFFF68u), &xm4);
    /* 252DAB: movss xmm5, dword ptr [ebx + 0x20] */
    xm5.u[0] = U32((ebx + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 252DB0: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 252DB4: movups xmmword ptr [ebp - 0x64], xmm5 */
    lf_store_ps((ebp + 0xFFFFFF9Cu), &xm5);
    /* 252DB8: movss xmm6, dword ptr [ebx + 0x24] */
    xm6.u[0] = U32((ebx + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 252DBD: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 252DC1: movups xmmword ptr [ebp - 0xa8], xmm6 */
    lf_store_ps((ebp + 0xFFFFFF58u), &xm6);
    /* 252DC8: movss xmm7, dword ptr [ebx + 0x28] */
    xm7.u[0] = U32((ebx + 0x28u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 252DCD: shufps xmm7, xmm7, 0 */
    lf_shufps(&xm7, &xm7, 0x0);
    /* 252DD1: movups xmmword ptr [ebp - 0x34], xmm7 */
    lf_store_ps((ebp + 0xFFFFFFCCu), &xm7);
    /* 252DD5: movss xmm2, dword ptr [ebx + 0x2c] */
    xm2.u[0] = U32((ebx + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 252DDA: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 252DDE: movss xmm3, dword ptr [ebx + 0x30] */
    xm3.u[0] = U32((ebx + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 252DE3: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 252DE7: movss xmm4, dword ptr [ebx + 0x34] */
    xm4.u[0] = U32((ebx + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 252DEC: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 252DF0: movss xmm5, dword ptr [ebx + 0x38] */
    xm5.u[0] = U32((ebx + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 252DF5: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 252DF9: movss xmm6, dword ptr [ebx + 0x3c] */
    xm6.u[0] = U32((ebx + 0x3Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 252DFE: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 252E02: movsx ecx, word ptr [ebp + 0x18] */
    ecx = SX16(U16((ebp + 0x18u), 0));
    /* 252E06: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_252E09: ;
    /* 252E09: movups xmm7, xmmword ptr [esi] */
    lf_load_ps(&xm7, (esi));
    /* 252E0C: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 252E0F: movups xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 252E12: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 252E15: fld dword ptr [edi + 0x3c] */
    fp[3] = x87_ld(xb_u2f(U32((edi + 0x3Cu), 0)));
    /* 252E18: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 252E1A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 252E1D: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E20: movups xmm0, xmmword ptr [edi + 4] */
    lf_load_ps(&xm0, (edi + 0x4u));
    /* 252E24: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* 252E27: fld dword ptr [edi + 0x38] */
    fp[4] = x87_ld(xb_u2f(U32((edi + 0x38u), 0)));
    /* 252E2A: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 252E2C: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E2F: movups xmm0, xmmword ptr [edi + 8] */
    lf_load_ps(&xm0, (edi + 0x8u));
    /* 252E33: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 252E36: fld dword ptr [edi + 0x3c] */
    fp[5] = x87_ld(xb_u2f(U32((edi + 0x3Cu), 0)));
    /* 252E39: fmul st(4) */
    fp[5] = x87_mul(fp[5], fp[1]);
    /* 252E3B: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E3E: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 252E40: movups xmm0, xmmword ptr [edi + 0xc] */
    lf_load_ps(&xm0, (edi + 0xCu));
    /* 252E44: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 252E47: fld dword ptr [edi + 0x34] */
    fp[5] = x87_ld(xb_u2f(U32((edi + 0x34u), 0)));
    /* 252E4A: fmul st(3) */
    fp[5] = x87_mul(fp[5], fp[2]);
    /* 252E4C: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E4F: movups xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 252E53: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 252E56: fld dword ptr [edi + 0x38] */
    fp[6] = x87_ld(xb_u2f(U32((edi + 0x38u), 0)));
    /* 252E59: fmul st(5) */
    fp[6] = x87_mul(fp[6], fp[1]);
    /* 252E5B: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E5E: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 252E60: movups xmm0, xmmword ptr [edi + 0x14] */
    lf_load_ps(&xm0, (edi + 0x14u));
    /* 252E64: movups xmm1, xmmword ptr [ebp - 0x34] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFCCu));
    /* 252E68: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252E6B: fld dword ptr [edi + 0x3c] */
    fp[6] = x87_ld(xb_u2f(U32((edi + 0x3Cu), 0)));
    /* 252E6E: fmul st(6) */
    fp[6] = x87_mul(fp[6], fp[0]);
    /* 252E70: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E73: faddp st(1) */
    fp[5] = x87_add(fp[5], fp[6]);
    /* 252E75: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252E76: movups xmm0, xmmword ptr [edi + 0x18] */
    lf_load_ps(&xm0, (edi + 0x18u));
    /* 252E7A: movups xmm1, xmmword ptr [ebp - 0xa8] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF58u));
    /* 252E81: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252E84: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E87: movups xmm0, xmmword ptr [edi + 0x1c] */
    lf_load_ps(&xm0, (edi + 0x1Cu));
    /* 252E8B: movups xmm1, xmmword ptr [ebp - 0x64] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF9Cu));
    /* 252E8F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252E92: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252E95: movups xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 252E99: movups xmm1, xmmword ptr [ebp - 0x98] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF68u));
    /* 252EA0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252EA3: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252EA6: movups xmm0, xmmword ptr [edi + 0x24] */
    lf_load_ps(&xm0, (edi + 0x24u));
    /* 252EAA: movups xmm1, xmmword ptr [ebp - 0x44] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFBCu));
    /* 252EAE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252EB1: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252EB4: movups xmm0, xmmword ptr [edi + 0x28] */
    lf_load_ps(&xm0, (edi + 0x28u));
    /* 252EB8: movups xmm1, xmmword ptr [ebp - 0x54] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFACu));
    /* 252EBC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252EBF: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252EC2: movups xmm0, xmmword ptr [edi + 0x2c] */
    lf_load_ps(&xm0, (edi + 0x2Cu));
    /* 252EC6: movups xmm1, xmmword ptr [ebp - 0x88] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF78u));
    /* 252ECD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252ED0: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252ED3: movups xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 252ED7: movups xmm1, xmmword ptr [ebp - 0x74] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF8Cu));
    /* 252EDB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 252EDE: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 252EE1: movss dword ptr [ebp - 0x78], xmm7 */
    U32((ebp + 0xFFFFFF88u), 0) = xm7.u[0];
    /* 252EE6: shufps xmm7, xmm7, 0xe5 */
    lf_shufps(&xm7, &xm7, 0xE5);
    /* 252EEA: fld dword ptr [ebp - 0x78] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF88u), 0)));
    /* 252EED: fsubrp st(1) */
    fp[5] = x87_sub(fp[6], fp[5]);
    /* 252EEF: movss dword ptr [ebp - 0x78], xmm7 */
    U32((ebp + 0xFFFFFF88u), 0) = xm7.u[0];
    /* 252EF4: shufps xmm7, xmm7, 0xe6 */
    lf_shufps(&xm7, &xm7, 0xE6);
    /* 252EF8: fld dword ptr [ebp - 0x78] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF88u), 0)));
    /* 252EFB: fsubrp st(2) */
    fp[4] = x87_sub(fp[6], fp[4]);
    /* 252EFD: movss dword ptr [ebp - 0x78], xmm7 */
    U32((ebp + 0xFFFFFF88u), 0) = xm7.u[0];
    /* 252F02: shufps xmm7, xmm7, 0xe7 */
    lf_shufps(&xm7, &xm7, 0xE7);
    /* 252F06: fld dword ptr [ebp - 0x78] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF88u), 0)));
    /* 252F09: fsubrp st(3) */
    fp[3] = x87_sub(fp[6], fp[3]);
    /* 252F0B: movss dword ptr [ebp - 0x78], xmm7 */
    U32((ebp + 0xFFFFFF88u), 0) = xm7.u[0];
    /* 252F10: fst dword ptr [edi + 0x40] */
    U32((edi + 0x40u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 252F13: fmul st(5) */
    fp[5] = x87_mul(fp[5], fp[0]);
    /* 252F15: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 252F17: fst dword ptr [edi + 0x44] */
    U32((edi + 0x44u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 252F1A: fld dword ptr [edi + 0x40] */
    fp[5] = x87_ld(xb_u2f(U32((edi + 0x40u), 0)));
    /* 252F1D: fmul st(4) */
    fp[5] = x87_mul(fp[5], fp[1]);
    /* 252F1F: fsubp st(2) */
    fp[3] = x87_sub(fp[3], fp[5]);
    /* 252F21: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 252F23: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 252F25: fst dword ptr [edi + 0x48] */
    U32((edi + 0x48u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 252F28: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 252F2A: fld dword ptr [ebp - 0x78] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF88u), 0)));
    /* 252F2D: fsubrp st(1) */
    fp[3] = x87_sub(fp[4], fp[3]);
    /* 252F2F: fld dword ptr [edi + 0x44] */
    fp[4] = x87_ld(xb_u2f(U32((edi + 0x44u), 0)));
    /* 252F32: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 252F34: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 252F36: fld dword ptr [edi + 0x40] */
    fp[4] = x87_ld(xb_u2f(U32((edi + 0x40u), 0)));
    /* 252F39: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 252F3B: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 252F3D: fstp dword ptr [edi + 0x4c] */
    U32((edi + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 252F40: jne 0x252e09 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252E09; }
    /* 252F46: fstp st(0) */
    /* 252F48: fstp st(0) */
    /* 252F4A: fstp st(0) */
    /* 252F4C: jmp 0x252f80 */
    goto L_252F80;
L_252F4E: ;
    /* 252F4E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 252F51: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 252F54: movsx ecx, word ptr [ebp + 0x18] */
    ecx = SX16(U16((ebp + 0x18u), 0));
L_252F58: ;
    /* 252F58: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 252F5A: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 252F5D: mov esi, edi */
    esi = edi;
    /* 252F5F: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F62: movsx eax, word ptr [ebp + 0x1c] */
    eax = SX16(U16((ebp + 0x1Cu), 0));
L_252F66: ;
    /* 252F66: fld dword ptr [edx] */
    fp[1] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 252F68: fmul dword ptr [esi] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 252F6A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F6D: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F70: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252F71: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 252F73: jne 0x252f66 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252F66; }
    /* 252F75: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F78: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 252F7A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F7D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252F7E: jne 0x252f58 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252F58; }
L_252F80: ;
    /* 252F80: movsx eax, word ptr [ebp + 0x24] */
    eax = SX16(U16((ebp + 0x24u), 0));
    /* 252F84: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F87: je 0x252fa7 */
    if (CC_E(fl)) goto L_252FA7;
    /* 252F89: movsx ecx, word ptr [ebp + 0x1c] */
    ecx = SX16(U16((ebp + 0x1Cu), 0));
    /* 252F8D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 252F90: movsx eax, word ptr [ebp + 0x18] */
    eax = SX16(U16((ebp + 0x18u), 0));
    /* 252F94: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 252F97: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
L_252F9A: ;
    /* 252F9A: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F9D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 252F9F: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 252FA1: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252FA4: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252FA5: jne 0x252f9a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252F9A; }
L_252FA7: ;
    /* 252FA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 252FA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 252FA9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 252FAA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 252FAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

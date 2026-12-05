/* 0x0022D9B0 — elevado automáticamente de 402 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022D9B0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6178);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_22D9B0: ;
    /* 22D9B0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D9B4: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 22D9B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D9B9: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 22D9BD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9BF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D9C0: jle 0x22d9e4 */
    if (CC_LE(fl)) goto L_22D9E4;
    /* 22D9C2: lea edx, [esi*4] */
    edx = (esi * 4);
    /* 22D9C9: mov ecx, edx */
    ecx = edx;
    /* 22D9CB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9CE: mov eax, 0x7f7fffee */
    eax = 0x7F7FFFEEu;
    /* 22D9D3: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 22D9D7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 22D9D9: mov ecx, edx */
    ecx = edx;
    /* 22D9DB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9E0: mov edi, ebx */
    edi = ebx;
    /* 22D9E2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_22D9E4: ;
    /* 22D9E4: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22D9E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9EC: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 22D9F0: jle 0x22db3b */
    if (CC_LE(fl)) goto L_22DB3B;
L_22D9F6: ;
    /* 22D9F6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 22D9FA: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 22D9FC: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9FF: fsub dword ptr [ebp - 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 22DA02: fld st(0) */
    fp[1] = fp[0];
    /* 22DA04: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22DA06: fld dword ptr [eax + 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 22DA09: fsub dword ptr [ebp - 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 22DA0C: fld st(0) */
    fp[2] = fp[1];
    /* 22DA0E: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22DA10: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 22DA12: fstp st(0) */
    /* 22DA14: fcom dword ptr [esp + esi*4 + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0xCu), 0))));
    /* 22DA18: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DA1A: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22DA1D: jp 0x22db28 */
    if (CC_P(fl)) goto L_22DB28;
    /* 22DA23: lea edx, [esi - 1] */
    edx = (esi + 0xFFFFFFFFu);
    /* 22DA26: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DA29: jl 0x22dab1 */
    if (CC_L(fl)) goto L_22DAB1;
    /* 22DA2F: mov edi, ebx */
    edi = ebx;
    /* 22DA31: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 22DA35: lea esi, [ebx + edx*4 - 8] */
    esi = (ebx + edx * 4 + 0xFFFFFFF8u);
    /* 22DA39: lea ecx, [esp + edx*4 + 0xc] */
    ecx = (esp + edx * 4 + 0xCu);
    /* 22DA3D: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DA3F: nop  */
L_22DA40: ;
    /* 22DA40: fcom dword ptr [ecx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 22DA42: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DA44: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22DA47: jp 0x22db17 */
    if (CC_P(fl)) goto L_22DB17;
    /* 22DA4D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22DA4F: fcom dword ptr [ecx - 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 22DA52: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 22DA55: mov eax, dword ptr [ecx + edi] */
    eax = U32((ecx + edi), 0);
    /* 22DA58: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 22DA5B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DA5D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22DA60: jp 0x22daee */
    if (CC_P(fl)) goto L_22DAEE;
    /* 22DA66: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* 22DA69: fcom dword ptr [ecx - 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 22DA6C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 22DA6E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 22DA70: mov dword ptr [ecx + edi], eax */
    U32((ecx + edi), 0) = (uint32_t)(eax);
    /* 22DA73: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DA75: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22DA78: jp 0x22db00 */
    if (CC_P(fl)) goto L_22DB00;
    /* 22DA7E: mov eax, dword ptr [ecx - 8] */
    eax = U32((ecx + 0xFFFFFFF8u), 0);
    /* 22DA81: fcom dword ptr [ecx - 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0))));
    /* 22DA84: mov dword ptr [ecx - 4], eax */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 22DA87: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* 22DA8A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 22DA8C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DA8E: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22DA91: jp 0x22db14 */
    if (CC_P(fl)) goto L_22DB14;
    /* 22DA97: mov eax, dword ptr [ecx - 0xc] */
    eax = U32((ecx + 0xFFFFFFF4u), 0);
    /* 22DA9A: mov dword ptr [ecx - 8], eax */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 22DA9D: mov eax, dword ptr [esi - 8] */
    eax = U32((esi + 0xFFFFFFF8u), 0);
    /* 22DAA0: mov dword ptr [esi - 4], eax */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 22DAA3: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DAA6: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DAA9: sub esi, 0x10 */
    esi = lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DAAC: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DAAF: jg 0x22da40 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_22DA40; }
L_22DAB1: ;
    /* 22DAB1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DAB3: jle 0x22db17 */
    if (CC_LE(fl)) goto L_22DB17;
    /* 22DAB5: mov esi, ebx */
    esi = ebx;
    /* 22DAB7: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 22DABB: lea ecx, [esp + edx*4 + 0xc] */
    ecx = (esp + edx * 4 + 0xCu);
    /* 22DABF: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_22DAC1: ;
    /* 22DAC1: fcom dword ptr [ecx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 22DAC3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DAC5: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22DAC8: jp 0x22db17 */
    if (CC_P(fl)) goto L_22DB17;
    /* 22DACA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22DACC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 22DACF: mov eax, dword ptr [esi + ecx] */
    eax = U32((esi + ecx), 0);
    /* 22DAD2: mov dword ptr [ebx + edx*4], eax */
    U32((ebx + edx * 4), 0) = (uint32_t)(eax);
    /* 22DAD5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DAD6: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DAD9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DADB: jg 0x22dac1 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_22DAC1; }
    /* 22DADD: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22DAE1: fstp dword ptr [esp + edx*4 + 0x10] */
    U32((esp + edx * 4 + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DAE5: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 22DAE9: mov dword ptr [ebx + edx*4], ecx */
    U32((ebx + edx * 4), 0) = (uint32_t)(ecx);
    /* 22DAEC: jmp 0x22db2a */
    goto L_22DB2A;
L_22DAEE: ;
    /* 22DAEE: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22DAF2: fstp dword ptr [esp + edx*4 + 0xc] */
    U32((esp + edx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DAF6: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 22DAFA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DAFB: mov dword ptr [ebx + edx*4], ecx */
    U32((ebx + edx * 4), 0) = (uint32_t)(ecx);
    /* 22DAFE: jmp 0x22db2a */
    goto L_22DB2A;
L_22DB00: ;
    /* 22DB00: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22DB04: fstp dword ptr [esp + edx*4 + 8] */
    U32((esp + edx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DB08: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 22DB0C: sub edx, 2 */
    edx = lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DB0F: mov dword ptr [ebx + edx*4], ecx */
    U32((ebx + edx * 4), 0) = (uint32_t)(ecx);
    /* 22DB12: jmp 0x22db2a */
    goto L_22DB2A;
L_22DB14: ;
    /* 22DB14: sub edx, 3 */
    edx = lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_22DB17: ;
    /* 22DB17: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22DB1B: fstp dword ptr [esp + edx*4 + 0x10] */
    U32((esp + edx * 4 + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DB1F: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 22DB23: mov dword ptr [ebx + edx*4], ecx */
    U32((ebx + edx * 4), 0) = (uint32_t)(ecx);
    /* 22DB26: jmp 0x22db2a */
    goto L_22DB2A;
L_22DB28: ;
    /* 22DB28: fstp st(0) */
L_22DB2A: ;
    /* 22DB2A: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22DB2E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DB2F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DB31: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 22DB35: jl 0x22d9f6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D9F6; }
L_22DB3B: ;
    /* 22DB3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22DB3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DB3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22DB3E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22DB41: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

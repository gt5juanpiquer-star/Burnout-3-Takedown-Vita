/* 0x00231580 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00231580(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6195);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_231580: ;
    /* 231580: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231581: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 231585: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231587: fmul dword ptr [0x3734c0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003734C0u, 0))));
    /* 23158D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231590: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 231594: fmul dword ptr [0x36c698] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 23159A: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23159E: fld dword ptr [0x372ec8] */
    fp[0] = x87_ld(xb_u2f(U32(0x00372EC8u, 0)));
    /* 2315A4: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 2315A8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2315AA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2315AD: jp 0x2315c3 */
    if (CC_P(fl)) goto L_2315C3;
    /* 2315AF: nop  */
L_2315B0: ;
    /* 2315B0: fld dword ptr [ecx*4 + 0x372ecc] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x372ECCu), 0)));
    /* 2315B7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2315B8: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 2315BC: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2315BE: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2315C1: jnp 0x2315b0 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_2315B0; }
L_2315C3: ;
    /* 2315C3: fld dword ptr [esi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 4), 0)));
    /* 2315C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2315C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2315C8: lea edx, [esi + ecx*4] */
    edx = (esi + ecx * 4);
    /* 2315CB: mov edi, 0x372ec8 */
    edi = 0x372EC8u;
    /* 2315D0: mov ebx, ecx */
    ebx = ecx;
    /* 2315D2: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
L_2315D4: ;
    /* 2315D4: fcom dword ptr [edx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 2315D6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2315D8: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2315DB: jp 0x2315e3 */
    if (CC_P(fl)) goto L_2315E3;
    /* 2315DD: fstp st(0) */
    /* 2315DF: mov ebx, ecx */
    ebx = ecx;
    /* 2315E1: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
L_2315E3: ;
    /* 2315E3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2315E4: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2315E7: cmp ecx, 0x59 */
    (void)lf_sub(&fl, ecx, 0x59u, 0xFFFFFFFFu, 0x80000000u);
    /* 2315EA: jge 0x2315fa */
    if (CC_GE(fl)) goto L_2315FA;
    /* 2315EC: fld dword ptr [edi + edx] */
    fp[1] = x87_ld(xb_u2f(U32((edi + edx), 0)));
    /* 2315EF: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 2315F3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2315F5: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2315F8: jnp 0x2315d4 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_2315D4; }
L_2315FA: ;
    /* 2315FA: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 2315FE: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 231600: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231602: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 231605: jne 0x231611 */
    if (CC_NE(fl)) goto L_231611;
    /* 231607: fadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 23160B: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
L_231611: ;
    /* 231611: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 231615: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231617: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 231618: mov eax, ebx */
    eax = ebx;
    /* 23161A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23161B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 23161C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

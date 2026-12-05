/* 0x0020BCA0 — elevado automáticamente de 721 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0020BCA0(uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5489);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_20BCA0: ;
    /* 20BCA0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20BCA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20BCA5: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 20BCA9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20BCAA: mov ebp, dword ptr [eax + 0x90] */
    ebp = U32((eax + 0x90u), 0);
    /* 20BCB0: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 20BCB3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20BCB6: je 0x20bf46 */
    if (CC_E(fl)) goto L_20BF46;
    /* 20BCBC: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20BCBF: jle 0x20bf06 */
    if (CC_LE(fl)) goto L_20BF06;
    /* 20BCC5: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20BCC8: jg 0x20bf06 */
    if (CC_G(fl)) goto L_20BF06;
    /* 20BCCE: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 20BCD1: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BCD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BCD7: je 0x20bd50 */
    if (CC_E(fl)) goto L_20BD50;
    /* 20BCD9: fsub dword ptr [0x36ee5c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE5Cu, 0))));
    /* 20BCDF: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 20BCE1: fmul dword ptr [0x36ee40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE40u, 0))));
    /* 20BCE7: fadd dword ptr [0x36ee44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EE44u, 0))));
    /* 20BCED: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BCEF: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BCF3: fadd dword ptr [0x36ee1c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EE1Cu, 0))));
    /* 20BCF9: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 20BCFB: fmul dword ptr [0x36ee30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE30u, 0))));
    /* 20BD01: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BD03: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BD07: fsub dword ptr [0x36ee80] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE80u, 0))));
    /* 20BD0D: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 20BD0F: fmul dword ptr [0x36ee30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE30u, 0))));
    /* 20BD15: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BD17: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BD1B: fsub dword ptr [0x36ee7c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE7Cu, 0))));
    /* 20BD21: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 20BD23: fmul dword ptr [0x36ee48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE48u, 0))));
    /* 20BD29: fadd dword ptr [0x36ee44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EE44u, 0))));
    /* 20BD2F: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BD31: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BD35: fsub dword ptr [0x36ee78] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE78u, 0))));
    /* 20BD3B: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 20BD3D: fmul dword ptr [0x36ee48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE48u, 0))));
    /* 20BD43: fadd dword ptr [0x36ee44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EE44u, 0))));
    /* 20BD49: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BD4B: jmp 0x20bede */
    goto L_20BEDE;
L_20BD50: ;
    /* 20BD50: fcomp dword ptr [0x36ee08] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036EE08u, 0))));
    /* 20BD56: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BD58: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BD5B: jne 0x20bd94 */
    if (CC_NE(fl)) goto L_20BD94;
    /* 20BD5D: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BD61: fsub dword ptr [0x36ee08] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE08u, 0))));
    /* 20BD67: fmul dword ptr [0x36ee74] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE74u, 0))));
    /* 20BD6D: fmul dword ptr [0x36ee5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE5Cu, 0))));
    /* 20BD73: fld st(0) */
    fp[1] = fp[0];
    /* 20BD75: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 20BD77: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20BD79: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 20BD7B: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BD7D: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 20BD83: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 20BD89: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 20BD8F: jmp 0x20bede */
    goto L_20BEDE;
L_20BD94: ;
    /* 20BD94: fld dword ptr [0x36ee04] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036EE04u, 0)));
    /* 20BD9A: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 20BD9E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BDA0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20BDA3: jne 0x20bde7 */
    if (CC_NE(fl)) goto L_20BDE7;
    /* 20BDA5: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BDA9: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BDAF: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BDB1: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BDB4: jne 0x20bde7 */
    if (CC_NE(fl)) goto L_20BDE7;
    /* 20BDB6: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BDBA: fmul dword ptr [0x36ee70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE70u, 0))));
    /* 20BDC0: fmul dword ptr [0x36ee5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE5Cu, 0))));
    /* 20BDC6: fld st(0) */
    fp[1] = fp[0];
    /* 20BDC8: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 20BDCA: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20BDCC: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 20BDCE: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BDD0: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 20BDD6: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 20BDDC: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 20BDE2: jmp 0x20bede */
    goto L_20BEDE;
L_20BDE7: ;
    /* 20BDE7: fld dword ptr [0x36ee10] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036EE10u, 0)));
    /* 20BDED: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 20BDF1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BDF3: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20BDF6: jne 0x20be3a */
    if (CC_NE(fl)) goto L_20BE3A;
    /* 20BDF8: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BDFC: fcomp dword ptr [0x36ee04] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036EE04u, 0))));
    /* 20BE02: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BE04: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BE07: jne 0x20be3a */
    if (CC_NE(fl)) goto L_20BE3A;
    /* 20BE09: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BE0D: fsub dword ptr [0x36ee04] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE04u, 0))));
    /* 20BE13: fmul dword ptr [0x36ee6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE6Cu, 0))));
    /* 20BE19: fmul dword ptr [0x36ee5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE5Cu, 0))));
    /* 20BE1F: fld st(0) */
    fp[1] = fp[0];
    /* 20BE21: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 20BE23: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20BE25: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 20BE27: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BE29: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 20BE2F: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 20BE35: jmp 0x20bed8 */
    goto L_20BED8;
L_20BE3A: ;
    /* 20BE3A: fld dword ptr [0x36ee14] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036EE14u, 0)));
    /* 20BE40: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 20BE44: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BE46: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20BE49: jne 0x20be8a */
    if (CC_NE(fl)) goto L_20BE8A;
    /* 20BE4B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BE4F: fcomp dword ptr [0x36ee10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036EE10u, 0))));
    /* 20BE55: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BE57: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BE5A: jne 0x20be8a */
    if (CC_NE(fl)) goto L_20BE8A;
    /* 20BE5C: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BE60: fsub dword ptr [0x36ee10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE10u, 0))));
    /* 20BE66: fmul dword ptr [0x36ee68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE68u, 0))));
    /* 20BE6C: fmul dword ptr [0x36ee5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE5Cu, 0))));
    /* 20BE72: fld st(0) */
    fp[1] = fp[0];
    /* 20BE74: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 20BE76: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20BE78: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 20BE7A: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BE7C: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 20BE82: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 20BE88: jmp 0x20bed8 */
    goto L_20BED8;
L_20BE8A: ;
    /* 20BE8A: fld dword ptr [0x36ee08] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036EE08u, 0)));
    /* 20BE90: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 20BE94: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BE96: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20BE99: jne 0x20bede */
    if (CC_NE(fl)) goto L_20BEDE;
    /* 20BE9B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BE9F: fcomp dword ptr [0x36ee14] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036EE14u, 0))));
    /* 20BEA5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BEA7: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BEAA: jne 0x20bede */
    if (CC_NE(fl)) goto L_20BEDE;
    /* 20BEAC: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BEB0: fsub dword ptr [0x36ee14] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE14u, 0))));
    /* 20BEB6: fmul dword ptr [0x36ee64] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE64u, 0))));
    /* 20BEBC: fmul dword ptr [0x36ee5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EE5Cu, 0))));
    /* 20BEC2: fld st(0) */
    fp[1] = fp[0];
    /* 20BEC4: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 20BEC6: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20BEC8: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 20BECA: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BECC: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 20BED2: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
L_20BED8: ;
    /* 20BED8: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_20BEDE: ;
    /* 20BEDE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 20BEE2: mov eax, dword ptr [ecx + 0x8c] */
    eax = U32((ecx + 0x8Cu), 0);
    /* 20BEE8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BEEA: je 0x20bef9 */
    if (CC_E(fl)) goto L_20BEF9;
    /* 20BEEC: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 20BEF0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20BEF1: mov dword ptr [edx], 0x3f800000 */
    U32((edx), 0) = (uint32_t)(0x3F800000u);
    /* 20BEF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20BEF8: ret  */
    goto Lret;
L_20BEF9: ;
    /* 20BEF9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20BEFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20BEFE: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 20BF04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20BF05: ret  */
    goto Lret;
L_20BF06: ;
    /* 20BF06: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 20BF0A: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 20BF10: fld dword ptr [0x36ee60] */
    fp[1] = x87_ld(xb_u2f(U32(0x0036EE60u, 0)));
    /* 20BF16: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 20BF18: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 20BF1A: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BF20: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BF22: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BF25: je 0x20bf29 */
    if (CC_E(fl)) goto L_20BF29;
    /* 20BF27: fchs  */
    fp[1] = -fp[1];
L_20BF29: ;
    /* 20BF29: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20BF2B: fsub dword ptr [0x36ee60] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EE60u, 0))));
    /* 20BF31: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 20BF33: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BF39: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BF3B: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20BF3E: je 0x20bf42 */
    if (CC_E(fl)) goto L_20BF42;
    /* 20BF40: fchs  */
    fp[0] = -fp[0];
L_20BF42: ;
    /* 20BF42: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BF44: jmp 0x20bf52 */
    goto L_20BF52;
L_20BF46: ;
    /* 20BF46: mov dword ptr [ebx], 0x3f800000 */
    U32((ebx), 0) = (uint32_t)(0x3F800000u);
    /* 20BF4C: mov dword ptr [edi], 0x3f800000 */
    U32((edi), 0) = (uint32_t)(0x3F800000u);
L_20BF52: ;
    /* 20BF52: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20BF56: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 20BF5C: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 20BF62: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20BF63: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 20BF69: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 20BF6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20BF70: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

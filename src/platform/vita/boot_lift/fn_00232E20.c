/* 0x00232E20 — elevado automáticamente de 554 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00232E20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6214);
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
    esp = lf_base + 224 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_232E20: ;
    /* 232E20: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 232E24: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 232E26: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 232E29: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 232E2F: fld st(1) */
    fp[2] = fp[0];
    /* 232E31: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 232E33: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232E35: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 232E38: jp 0x232e42 */
    if (CC_P(fl)) goto L_232E42;
    /* 232E3A: fstp st(0) */
    /* 232E3C: fld dword ptr [0x3735ac] */
    fp[0] = x87_ld(xb_u2f(U32(0x003735ACu, 0)));
L_232E42: ;
    /* 232E42: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 232E46: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 232E48: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232E49: je 0x232e59 */
    if (CC_E(fl)) goto L_232E59;
    /* 232E4B: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 232E4F: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 232E53: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 232E57: jmp 0x232e65 */
    goto L_232E65;
L_232E59: ;
    /* 232E59: mov esi, dword ptr [esp + 0x78] */
    esi = P_U32((esp + 0x78u), 0);
    /* 232E5D: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 232E61: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
L_232E65: ;
    /* 232E65: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 232E69: mov dword ptr [ecx], 0x3f800000 */
    U32((ecx), 0) = (uint32_t)(0x3F800000u);
    /* 232E6F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232E71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232E73: mov dword ptr [esi], 0x3f800000 */
    U32((esi), 0) = (uint32_t)(0x3F800000u);
    /* 232E79: jle 0x23303c */
    if (CC_LE(fl)) goto L_23303C;
    /* 232E7F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232E80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232E81: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_232E82: ;
    /* 232E82: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 232E88: lea ebx, [ecx + 1] */
    ebx = (ecx + 0x1u);
    /* 232E8B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232E8D: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232E90: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 232E94: jl 0x232ed9 */
    if (CC_L(fl)) goto L_232ED9;
    /* 232E96: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 232E9A: mov ebp, ebx */
    ebp = ebx;
    /* 232E9C: shr ebp, 2 */
    ebp = lf_shr(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232E9F: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 232EA2: lea edx, [edx + ecx*4 - 4] */
    edx = (edx + ecx * 4 + 0xFFFFFFFCu);
    /* 232EA6: lea edi, [ebp*4] */
    edi = (ebp * 4);
    /* 232EAD: lea ecx, [ecx] */
    ecx = (ecx);
L_232EB0: ;
    /* 232EB0: fld dword ptr [edx + 8] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 232EB3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232EB6: fmul dword ptr [eax - 0x18] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 232EB9: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232EBC: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232EBD: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 232EBF: fld dword ptr [edx + 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0x14u), 0)));
    /* 232EC2: fmul dword ptr [eax - 0x14] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 232EC5: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 232EC7: fld dword ptr [edx + 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0x10u), 0)));
    /* 232ECA: fmul dword ptr [eax - 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 232ECD: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 232ECF: fld dword ptr [edx + 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 232ED2: fmul dword ptr [eax - 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 232ED5: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 232ED7: jne 0x232eb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232EB0; }
L_232ED9: ;
    /* 232ED9: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232EDB: jg 0x232eff */
    if (CC_G(fl)) goto L_232EFF;
    /* 232EDD: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 232EE1: mov eax, ecx */
    eax = ecx;
    /* 232EE3: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232EE5: lea eax, [edx + eax*4 + 4] */
    eax = (edx + eax * 4 + 0x4u);
    /* 232EE9: lea esp, [esp] */
    esp = (esp);
L_232EF0: ;
    /* 232EF0: fld dword ptr [esi + edi*4] */
    fp[2] = x87_ld(xb_u2f(U32((esi + edi * 4), 0)));
    /* 232EF3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232EF4: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 232EF6: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232EF9: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232EFB: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 232EFD: jle 0x232ef0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_232EF0; }
L_232EFF: ;
    /* 232EFF: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 232F01: fcom dword ptr [0x3735a4] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003735A4u, 0))));
    /* 232F07: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232F09: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232F0C: jne 0x232f18 */
    if (CC_NE(fl)) goto L_232F18;
    /* 232F0E: fstp st(0) */
    /* 232F10: fld dword ptr [0x3735a4] */
    fp[1] = x87_ld(xb_u2f(U32(0x003735A4u, 0)));
    /* 232F16: jmp 0x232f2d */
    goto L_232F2D;
L_232F18: ;
    /* 232F18: fcom dword ptr [0x3735a8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003735A8u, 0))));
    /* 232F1E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232F20: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 232F23: jp 0x232f2d */
    if (CC_P(fl)) goto L_232F2D;
    /* 232F25: fstp st(0) */
    /* 232F27: fld dword ptr [0x3735a8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003735A8u, 0)));
L_232F2D: ;
    /* 232F2D: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 232F34: fld st(0) */
    fp[2] = fp[1];
    /* 232F36: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232F38: mov edi, esi */
    edi = esi;
    /* 232F3A: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 232F3E: fld st(0) */
    fp[2] = fp[1];
    /* 232F40: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232F43: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232F46: fchs  */
    fp[2] = -fp[2];
    /* 232F48: fstp dword ptr [esi + ecx*4 + 4] */
    U32((esi + ecx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232F4C: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 232F53: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 232F57: mov ebp, 1 */
    ebp = 0x1u;
    /* 232F5C: mov edx, ecx */
    edx = ecx;
    /* 232F5E: jl 0x232fe8 */
    if (CC_L(fl)) goto L_232FE8;
    /* 232F64: mov ebx, edi */
    ebx = edi;
    /* 232F66: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232F68: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 232F6C: mov ebx, ecx */
    ebx = ecx;
    /* 232F6E: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232F71: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 232F75: shl ebx, 2 */
    ebx = lf_shl(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232F78: mov ebp, ecx */
    ebp = ecx;
    /* 232F7A: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 232F7C: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 232F7F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232F80: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 232F84: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 232F88: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 232F8C: lea edx, [edi + ecx*4 - 8] */
    edx = (edi + ecx * 4 + 0xFFFFFFF8u);
    /* 232F90: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 232F93: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
L_232F97: ;
    /* 232F97: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 232F9B: fld st(0) */
    fp[2] = fp[1];
    /* 232F9D: fmul dword ptr [edx + 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 232FA0: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232FA3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232FA6: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232FA9: fsubr dword ptr [ebx - 0x1c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebx + 0xFFFFFFE4u), 0))), fp[2]);
    /* 232FAC: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232FAF: fld st(0) */
    fp[2] = fp[1];
    /* 232FB1: fmul dword ptr [edx + 0x14] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x14u), 0))));
    /* 232FB4: fsubr dword ptr [eax + ebp - 0x10] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0))), fp[2]);
    /* 232FB8: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 232FBC: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232FBD: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 232FC1: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232FC4: fld st(0) */
    fp[2] = fp[1];
    /* 232FC6: fmul dword ptr [edx + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x10u), 0))));
    /* 232FC9: fsubr dword ptr [ebx - 0x14] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebx + 0xFFFFFFECu), 0))), fp[2]);
    /* 232FCC: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232FCF: fld st(0) */
    fp[2] = fp[1];
    /* 232FD1: fmul dword ptr [edx + 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 232FD4: fsubr dword ptr [ebx - 0x10] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebx + 0xFFFFFFF0u), 0))), fp[2]);
    /* 232FD7: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232FDA: jne 0x232f97 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232F97; }
    /* 232FDC: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 232FE0: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 232FE4: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
L_232FE8: ;
    /* 232FE8: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232FEA: jg 0x23300c */
    if (CC_G(fl)) goto L_23300C;
    /* 232FEC: lea edx, [edi + edx*4] */
    edx = (edi + edx * 4);
    /* 232FEF: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232FF1: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232FF3: lea eax, [esi + ebp*4] */
    eax = (esi + ebp * 4);
    /* 232FF6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_232FF7: ;
    /* 232FF7: fld st(0) */
    fp[2] = fp[1];
    /* 232FF9: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232FFC: fmul dword ptr [edx + 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 232FFF: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233002: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233003: fsubr dword ptr [eax + edi - 4] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((eax + edi + 0xFFFFFFFCu), 0))), fp[2]);
    /* 233007: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23300A: jne 0x232ff7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232FF7; }
L_23300C: ;
    /* 23300C: mov eax, dword ptr [esp + 0x80] */
    eax = P_U32((esp + 0x80u), 0);
    /* 233013: fld st(0) */
    fp[2] = fp[1];
    /* 233015: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 233017: mov ecx, ebx */
    ecx = ebx;
    /* 233019: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23301B: fsubr dword ptr [0x3b1a4c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[2]);
    /* 233021: fmulp st(2) */
    fp[0] = x87_mul(fp[0], fp[2]);
    /* 233023: fstp st(0) */
    /* 233025: jl 0x232e82 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232E82; }
    /* 23302B: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* 233032: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 233033: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233035: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 233036: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 233037: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 233038: add esp, 0x68 */
    esp = lf_add(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 23303B: ret  */
    goto Lret;
L_23303C: ;
    /* 23303C: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* 233043: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233045: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 233046: add esp, 0x68 */
    esp = lf_add(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 233049: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

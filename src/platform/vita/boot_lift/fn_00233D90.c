/* 0x00233D90 — elevado automáticamente de 290 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00233D90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6225);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_233D90: ;
    /* 233D90: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 233D94: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 233D97: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 233D99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233D9A: mov ebx, dword ptr [esp + 0x6c] */
    ebx = P_U32((esp + 0x6Cu), 0);
    /* 233D9E: mov dword ptr [ebx], 0x3f800000 */
    U32((ebx), 0) = (uint32_t)(0x3F800000u);
    /* 233DA4: je 0x233db0 */
    if (CC_E(fl)) goto L_233DB0;
    /* 233DA6: mov dword ptr [esp + 8], ebx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebx);
    /* 233DAA: lea ebx, [esp + 0x18] */
    ebx = (esp + 0x18u);
    /* 233DAE: jmp 0x233db8 */
    goto L_233DB8;
L_233DB0: ;
    /* 233DB0: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 233DB4: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
L_233DB8: ;
    /* 233DB8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 233DBA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 233DBC: jle 0x233ead */
    if (CC_LE(fl)) goto L_233EAD;
    /* 233DC2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233DC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233DC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_233DC5: ;
    /* 233DC5: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233DC8: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 233DCC: fld dword ptr [edx + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + ecx * 4), 0)));
    /* 233DCF: mov esi, ebx */
    esi = ebx;
    /* 233DD1: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 233DD5: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233DD9: fchs  */
    fp[0] = -fp[0];
    /* 233DDB: mov dword ptr [esp + 0x78], ebx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ebx);
    /* 233DDF: fstp dword ptr [ebx + ecx*4 + 4] */
    U32((ebx + ecx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233DE3: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 233DE7: mov edx, 1 */
    edx = 0x1u;
    /* 233DEC: mov ebp, ecx */
    ebp = ecx;
    /* 233DEE: jl 0x233e75 */
    if (CC_L(fl)) goto L_233E75;
    /* 233DF4: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 233DF7: mov ebp, esi */
    ebp = esi;
    /* 233DF9: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233DFB: mov ebx, ecx */
    ebx = ecx;
    /* 233DFD: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E00: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 233E04: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 233E08: shl ebx, 2 */
    ebx = lf_shl(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E0B: lea ebp, [ebx + 1] */
    ebp = (ebx + 0x1u);
    /* 233E0E: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 233E12: mov ebp, ecx */
    ebp = ecx;
    /* 233E14: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 233E17: lea edx, [esi + ecx*4 - 8] */
    edx = (esi + ecx * 4 + 0xFFFFFFF8u);
    /* 233E1B: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233E1D: lea ecx, [ecx] */
    ecx = (ecx);
L_233E20: ;
    /* 233E20: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 233E24: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 233E28: fmul dword ptr [edx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 233E2B: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E2E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E31: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E34: fsubr dword ptr [edi - 0x1c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((edi + 0xFFFFFFE4u), 0))), fp[0]);
    /* 233E37: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233E3A: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 233E3E: fmul dword ptr [edx + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x14u), 0))));
    /* 233E41: fsubr dword ptr [ebx + eax - 0x10] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ebx + eax + 0xFFFFFFF0u), 0))), fp[0]);
    /* 233E45: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 233E49: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233E4A: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 233E4E: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233E51: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 233E55: fmul dword ptr [edx + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x10u), 0))));
    /* 233E58: fsubr dword ptr [edi - 0x14] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((edi + 0xFFFFFFECu), 0))), fp[0]);
    /* 233E5B: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233E5E: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 233E62: fmul dword ptr [edx + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 233E65: fsubr dword ptr [edi - 0x10] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0))), fp[0]);
    /* 233E68: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233E6B: jne 0x233e20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_233E20; }
    /* 233E6D: mov ebx, dword ptr [esp + 0x78] */
    ebx = P_U32((esp + 0x78u), 0);
    /* 233E71: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
L_233E75: ;
    /* 233E75: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 233E77: jg 0x233e9d */
    if (CC_G(fl)) goto L_233E9D;
    /* 233E79: mov eax, ecx */
    eax = ecx;
    /* 233E7B: lea ebp, [esi + ebp*4] */
    ebp = (esi + ebp * 4);
    /* 233E7E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 233E80: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233E82: lea edi, [ebx + edx*4] */
    edi = (ebx + edx * 4);
    /* 233E85: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_233E86: ;
    /* 233E86: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 233E8A: sub ebp, 4 */
    ebp = lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E8D: fmul dword ptr [ebp + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x4u), 0))));
    /* 233E90: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233E93: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233E94: fsubr dword ptr [esi + edi - 4] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + edi + 0xFFFFFFFCu), 0))), fp[0]);
    /* 233E98: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233E9B: jne 0x233e86 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_233E86; }
L_233E9D: ;
    /* 233E9D: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* 233EA1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233EA2: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 233EA4: jl 0x233dc5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_233DC5; }
    /* 233EAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 233EAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 233EAC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_233EAD: ;
    /* 233EAD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 233EAE: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 233EB1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

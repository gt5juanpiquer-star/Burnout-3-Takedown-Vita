/* 0x0022CC30 — elevado automáticamente de 597 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022CC30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6165);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22CC30: ;
    /* 22CC30: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CC33: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22CC35: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 22CC39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22CC3B: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 22CC3F: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 22CC43: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 22CC47: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 22CC4B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 22CC4F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 22CC53: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 22CC57: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 22CC5B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 22CC5F: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 22CC63: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 22CC67: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 22CC6B: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 22CC6F: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* 22CC73: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22CC75: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 22CC79: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CC7A: mov ebp, dword ptr [esp + 0x60] */
    ebp = P_U32((esp + 0x60u), 0);
    /* 22CC7E: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 22CC82: jle 0x22ce30 */
    if (CC_LE(fl)) goto L_22CE30;
    /* 22CC88: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CC89: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 22CC8D: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 22CC90: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 22CC94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CC95: mov edx, ebp */
    edx = ebp;
    /* 22CC97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CC98: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 22CCA0: mov eax, ebx */
    eax = ebx;
    /* 22CCA2: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCA4: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 22CCA8: jmp 0x22ccb0 */
    goto L_22CCB0;
L_22CCB0: ;
    /* 22CCB0: cmp dword ptr [esp + 0x18], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCB5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 22CCB9: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 22CCBD: mov esi, 1 */
    esi = 0x1u;
    /* 22CCC2: jl 0x22cdb8 */
    if (CC_L(fl)) goto L_22CDB8;
    /* 22CCC8: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCCA: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 22CCCE: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 22CCD2: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 22CCD6: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCD8: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCDB: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCDE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CCDF: lea ebp, [ebp + ebx*4] */
    ebp = (ebp + ebx * 4);
    /* 22CCE3: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 22CCE7: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 22CCEB: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 22CCEE: lea ecx, [edx + eax + 8] */
    ecx = (edx + eax + 0x8u);
L_22CCF2: ;
    /* 22CCF2: fld dword ptr [edi - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF4u), 0)));
    /* 22CCF5: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCF8: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CCFA: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCFD: fld dword ptr [ecx - 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFECu), 0)));
    /* 22CD00: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CD03: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CD04: fmul dword ptr [edx + eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD07: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22CD09: fadd dword ptr [esp + esi*4 + 0x34] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x34u), 0))));
    /* 22CD0D: fstp dword ptr [esp + esi*4 + 0x34] */
    U32((esp + esi * 4 + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD11: fld dword ptr [edi - 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFE4u), 0)));
    /* 22CD14: fmul dword ptr [edx + eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD17: fld dword ptr [ecx - 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFECu), 0)));
    /* 22CD1A: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CD1C: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 22CD1E: fadd dword ptr [esp + esi*4 + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x14u), 0))));
    /* 22CD22: fstp dword ptr [esp + esi*4 + 0x14] */
    U32((esp + esi * 4 + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD26: fld dword ptr [ecx + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + ebp + 0xFFFFFFF0u), 0)));
    /* 22CD2A: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CD2C: fld dword ptr [ecx - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF0u), 0)));
    /* 22CD2F: fmul dword ptr [edx + eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD32: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22CD34: fadd dword ptr [esp + esi*4 + 0x38] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x38u), 0))));
    /* 22CD38: fstp dword ptr [esp + esi*4 + 0x38] */
    U32((esp + esi * 4 + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD3C: fld dword ptr [ecx + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + ebp + 0xFFFFFFF0u), 0)));
    /* 22CD40: fmul dword ptr [edx + eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD43: fld dword ptr [ecx - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF0u), 0)));
    /* 22CD46: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CD48: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 22CD4A: fadd dword ptr [esp + esi*4 + 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x18u), 0))));
    /* 22CD4E: fstp dword ptr [esp + esi*4 + 0x18] */
    U32((esp + esi * 4 + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD52: fld dword ptr [edi - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFECu), 0)));
    /* 22CD55: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CD57: fld dword ptr [ecx - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0)));
    /* 22CD5A: fmul dword ptr [edx + eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD5D: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22CD5F: fadd dword ptr [esp + esi*4 + 0x3c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x3Cu), 0))));
    /* 22CD63: fstp dword ptr [esp + esi*4 + 0x3c] */
    U32((esp + esi * 4 + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD67: fld dword ptr [edi - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFECu), 0)));
    /* 22CD6A: fmul dword ptr [edx + eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD6D: fld dword ptr [ecx - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0)));
    /* 22CD70: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CD72: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 22CD74: fadd dword ptr [esp + esi*4 + 0x1c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x1Cu), 0))));
    /* 22CD78: fstp dword ptr [esp + esi*4 + 0x1c] */
    U32((esp + esi * 4 + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD7C: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 22CD7E: fmul dword ptr [edi - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0))));
    /* 22CD81: fld dword ptr [ecx - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 22CD84: fmul dword ptr [edx + eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CD87: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22CD89: fadd dword ptr [esp + esi*4 + 0x40] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x40u), 0))));
    /* 22CD8D: fstp dword ptr [esp + esi*4 + 0x40] */
    U32((esp + esi * 4 + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CD91: fld dword ptr [edx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((edx + eax), 0)));
    /* 22CD94: fmul dword ptr [edi - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0))));
    /* 22CD97: fld dword ptr [ecx - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 22CD9A: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CD9C: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 22CD9E: fadd dword ptr [esp + esi*4 + 0x20] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi * 4 + 0x20u), 0))));
    /* 22CDA2: fstp dword ptr [esp + esi*4 + 0x20] */
    U32((esp + esi * 4 + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CDA6: jne 0x22ccf2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22CCF2; }
    /* 22CDAC: mov ebp, dword ptr [esp + 0x6c] */
    ebp = P_U32((esp + 0x6Cu), 0);
    /* 22CDB0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22CDB4: mov ebx, dword ptr [esp + 0x70] */
    ebx = P_U32((esp + 0x70u), 0);
L_22CDB8: ;
    /* 22CDB8: cmp ecx, dword ptr [esp + 0x68] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 22CDBC: jge 0x22ce09 */
    if (CC_GE(fl)) goto L_22CE09;
    /* 22CDBE: mov edi, ebx */
    edi = ebx;
    /* 22CDC0: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 22CDC4: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CDC7: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22CDC9: sub ebx, dword ptr [esp + 0x14] */
    ebx = lf_sub(&fl, ebx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 22CDCD: lea ecx, [ebp + ecx*4] */
    ecx = (ebp + ecx * 4);
L_22CDD1: ;
    /* 22CDD1: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22CDD3: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CDD6: fmul dword ptr [edx + eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + eax), 0))));
    /* 22CDD9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CDDC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CDDD: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 22CDDF: fmul dword ptr [edi + ecx - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edi + ecx + 0xFFFFFFFCu), 0))));
    /* 22CDE3: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22CDE5: fadd dword ptr [esp + esi + 0x40] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi + 0x40u), 0))));
    /* 22CDE9: fstp dword ptr [esp + esi + 0x40] */
    U32((esp + esi + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CDED: fld dword ptr [edx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((edx + eax), 0)));
    /* 22CDF0: fmul dword ptr [edi + ecx - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + ecx + 0xFFFFFFFCu), 0))));
    /* 22CDF4: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 22CDF6: fmul dword ptr [ecx - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 22CDF9: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 22CDFB: fadd dword ptr [esp + esi + 0x20] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + esi + 0x20u), 0))));
    /* 22CDFF: fstp dword ptr [esp + esi + 0x20] */
    U32((esp + esi + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CE03: jne 0x22cdd1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22CDD1; }
    /* 22CE05: mov ebx, dword ptr [esp + 0x70] */
    ebx = P_U32((esp + 0x70u), 0);
L_22CE09: ;
    /* 22CE09: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 22CE0D: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 22CE11: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CE12: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 22CE16: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 22CE1A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CE1B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CE1E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CE1F: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22CE23: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 22CE27: jne 0x22ccb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22CCB0; }
    /* 22CE2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22CE2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CE2F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_22CE30: ;
    /* 22CE30: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22CE34: fld dword ptr [esp + 0x3c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 22CE38: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 22CE3A: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CE3E: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22CE42: fld dword ptr [esp + 0x40] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 22CE46: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 22CE48: fstp dword ptr [esp + 0x5c] */
    P_U32((esp + 0x5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CE4C: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22CE50: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 22CE52: fsub dword ptr [esp + 0x5c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x5Cu), 0))));
    /* 22CE56: fmul dword ptr [0x3b1af4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF4u, 0))));
    /* 22CE5C: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CE60: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22CE64: fistp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22CE68: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 22CE6C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22CE6D: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 22CE73: fadd dword ptr [esp + 0x58] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x58u), 0))));
    /* 22CE77: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22CE7D: fadd dword ptr [esp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22CE81: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22CE87: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CE8A: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}

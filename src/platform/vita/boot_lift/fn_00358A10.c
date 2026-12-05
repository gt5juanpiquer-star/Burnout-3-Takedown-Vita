/* 0x00358A10 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00358A10(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8625);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_358A10: ;
    /* 358A10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358A11: mov ebx, dword ptr [0x36012c] */
    ebx = U32(0x0036012Cu, 0);
    /* 358A17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358A18: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 358A1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358A1D: add ebp, 0x4820 */
    ebp = lf_add(&fl, ebp, 0x4820u, 0xFFFFFFFFu, 0x80000000u);
    /* 358A23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358A24: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 358A2A: shl ebp, 7 */
    ebp = lf_shl(&fl, ebp, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 358A2D: lea esi, [edi + 0xf00] */
    esi = (edi + 0xF00u);
    /* 358A33: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
L_358A35: ;
    /* 358A35: test dl, 0xc */
    (void)lf_logic(&fl, LO8(edx) & 0xCu, 0xFFu, 0x80u);
    /* 358A38: jne 0x358a57 */
    if (CC_NE(fl)) goto L_358A57;
    /* 358A3A: fld dword ptr [esi + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x10u), 0)));
    /* 358A3D: fmul dword ptr [ecx + 0x24] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x24u), 0))));
    /* 358A40: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358A43: fld dword ptr [esi + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x14u), 0)));
    /* 358A46: fmul dword ptr [ecx + 0x28] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x28u), 0))));
    /* 358A49: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358A4C: fld dword ptr [esi + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x18u), 0)));
    /* 358A4F: fmul dword ptr [ecx + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x2Cu), 0))));
    /* 358A52: fstp dword ptr [eax + 0xc] */
    U32((eax + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358A55: jmp 0x358a69 */
    goto L_358A69;
L_358A57: ;
    /* 358A57: mov ebp, dword ptr [ecx + 0x24] */
    ebp = U32((ecx + 0x24u), 0);
    /* 358A5A: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 358A5D: mov ebp, dword ptr [ecx + 0x28] */
    ebp = U32((ecx + 0x28u), 0);
    /* 358A60: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 358A63: mov ebp, dword ptr [ecx + 0x2c] */
    ebp = U32((ecx + 0x2Cu), 0);
    /* 358A66: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
L_358A69: ;
    /* 358A69: test dl, 0x30 */
    (void)lf_logic(&fl, LO8(edx) & 0x30u, 0xFFu, 0x80u);
    /* 358A6C: jne 0x358a8a */
    if (CC_NE(fl)) goto L_358A8A;
    /* 358A6E: fld dword ptr [ecx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 358A71: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 358A73: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358A76: fld dword ptr [esi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 358A79: fmul dword ptr [ecx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 358A7C: fstp dword ptr [eax + 0x14] */
    U32((eax + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358A7F: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 358A82: fmul dword ptr [ecx + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0xCu), 0))));
    /* 358A85: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358A88: jmp 0x358a9c */
    goto L_358A9C;
L_358A8A: ;
    /* 358A8A: mov ebp, dword ptr [ecx + 4] */
    ebp = U32((ecx + 0x4u), 0);
    /* 358A8D: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 358A90: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 358A93: mov dword ptr [eax + 0x14], ebp */
    U32((eax + 0x14u), 0) = (uint32_t)(ebp);
    /* 358A96: mov ebp, dword ptr [ecx + 0xc] */
    ebp = U32((ecx + 0xCu), 0);
    /* 358A99: mov dword ptr [eax + 0x18], ebp */
    U32((eax + 0x18u), 0) = (uint32_t)(ebp);
L_358A9C: ;
    /* 358A9C: test dl, 0xc0 */
    (void)lf_logic(&fl, LO8(edx) & 0xC0u, 0xFFu, 0x80u);
    /* 358A9F: jne 0x358abe */
    if (CC_NE(fl)) goto L_358ABE;
    /* 358AA1: fld dword ptr [esi + 0x20] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x20u), 0)));
    /* 358AA4: fmul dword ptr [ecx + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x14u), 0))));
    /* 358AA7: fstp dword ptr [eax + 0x1c] */
    U32((eax + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358AAA: fld dword ptr [esi + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x24u), 0)));
    /* 358AAD: fmul dword ptr [ecx + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x18u), 0))));
    /* 358AB0: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358AB3: fld dword ptr [esi + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x28u), 0)));
    /* 358AB6: fmul dword ptr [ecx + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x1Cu), 0))));
    /* 358AB9: fstp dword ptr [eax + 0x24] */
    U32((eax + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358ABC: jmp 0x358ad0 */
    goto L_358AD0;
L_358ABE: ;
    /* 358ABE: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* 358AC1: mov dword ptr [eax + 0x1c], esi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(esi);
    /* 358AC4: mov esi, dword ptr [ecx + 0x18] */
    esi = U32((ecx + 0x18u), 0);
    /* 358AC7: mov dword ptr [eax + 0x20], esi */
    U32((eax + 0x20u), 0) = (uint32_t)(esi);
    /* 358ACA: mov esi, dword ptr [ecx + 0x1c] */
    esi = U32((ecx + 0x1Cu), 0);
    /* 358ACD: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
L_358AD0: ;
    /* 358AD0: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 358AD3: mov esi, ebx */
    esi = ebx;
    /* 358AD5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 358AD6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 358AD8: je 0x358af7 */
    if (CC_E(fl)) goto L_358AF7;
    /* 358ADA: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 358ADE: add esi, 0x9030 */
    esi = lf_add(&fl, esi, 0x9030u, 0xFFFFFFFFu, 0x80000000u);
    /* 358AE4: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 358AE7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 358AE9: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 358AEC: lea esi, [edi + 0xf44] */
    esi = (edi + 0xF44u);
    /* 358AF2: jmp 0x358a35 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_358A35; }
L_358AF7: ;
    /* 358AF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 358AF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358AF9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 358AFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 358AFB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

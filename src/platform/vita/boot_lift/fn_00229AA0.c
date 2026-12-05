/* 0x00229AA0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00229AA0(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6108);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_229AA0: ;
    /* 229AA0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229AA3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 229AA7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229AA9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229AAA: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 229AAE: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 229AB6: jle 0x229b72 */
    if (CC_LE(fl)) goto L_229B72;
    /* 229ABC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229ABD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229ABE: mov edi, eax */
    edi = eax;
    /* 229AC0: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 229AC2: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 229AC6: jmp 0x229ad0 */
    goto L_229AD0;
L_229AD0: ;
    /* 229AD0: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 229AD6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229AD8: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229ADB: jl 0x229b23 */
    if (CC_L(fl)) goto L_229B23;
    /* 229ADD: lea edx, [ebx - 4] */
    edx = (ebx + 0xFFFFFFFCu);
    /* 229AE0: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 229AE3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229AE4: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 229AE7: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 229AEA: lea esi, [edx*4] */
    esi = (edx * 4);
L_229AF1: ;
    /* 229AF1: fld dword ptr [eax - 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 229AF4: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 229AF8: fmul dword ptr [ecx - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0))));
    /* 229AFB: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229AFE: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229B01: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229B02: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 229B04: fld dword ptr [eax + ebp - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 229B08: fmul dword ptr [eax - 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 229B0B: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 229B0D: fld dword ptr [eax - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0)));
    /* 229B10: fmul dword ptr [ecx - 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFECu), 0))));
    /* 229B13: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 229B15: fld dword ptr [eax - 8] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 229B18: fmul dword ptr [ecx - 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF0u), 0))));
    /* 229B1B: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 229B1D: jne 0x229af1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_229AF1; }
    /* 229B1F: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
L_229B23: ;
    /* 229B23: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 229B25: jge 0x229b41 */
    if (CC_GE(fl)) goto L_229B41;
    /* 229B27: mov edx, edi */
    edx = edi;
    /* 229B29: mov ecx, ebx */
    ecx = ebx;
    /* 229B2B: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 229B2D: lea eax, [ebp + esi*4] */
    eax = (ebp + esi * 4);
    /* 229B31: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
L_229B33: ;
    /* 229B33: fld dword ptr [eax + edx] */
    fp[1] = x87_ld(xb_u2f(U32((eax + edx), 0)));
    /* 229B36: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229B39: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229B3A: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 229B3D: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 229B3F: jne 0x229b33 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_229B33; }
L_229B41: ;
    /* 229B41: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 229B45: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 229B49: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 229B4D: fstp dword ptr [eax + ecx*4] */
    U32((eax + ecx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229B50: lea eax, [ebx*4] */
    eax = (ebx * 4);
    /* 229B57: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229B59: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229B5B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 229B5F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229B60: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229B62: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 229B66: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 229B6A: jl 0x229ad0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229AD0; }
    /* 229B70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229B71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_229B72: ;
    /* 229B72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229B73: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229B76: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

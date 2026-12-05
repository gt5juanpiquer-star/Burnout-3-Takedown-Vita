/* 0x0030BFAB — elevado automáticamente de 255 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030BFAB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7571);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_30BFAB: ;
    /* 30BFAB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BFAC: mov ebp, esp */
    ebp = esp;
    /* 30BFAE: sub esp, 0x190 */
    esp = lf_sub(&fl, esp, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFB4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BFB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BFB6: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 30BFB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BFBA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFBC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFBE: jle 0x30c002 */
    if (CC_LE(fl)) goto L_30C002;
    /* 30BFC0: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 30BFC3: lea eax, [ebp - 0x190] */
    eax = (ebp + 0xFFFFFE70u);
    /* 30BFC9: mov edx, eax */
    edx = eax;
    /* 30BFCB: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFCD: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
L_30BFD0: ;
    /* 30BFD0: cmp edi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30BFD3: jge 0x30c002 */
    if (CC_GE(fl)) goto L_30C002;
    /* 30BFD5: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30BFD7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFD9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFDB: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BFDD: jl 0x30bffa */
    if (CC_L(fl)) goto L_30BFFA;
    /* 30BFDF: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30BFE1: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_30BFE3: ;
    /* 30BFE3: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 30BFE6: fld dword ptr [ebx + edx*4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + edx * 4), 0)));
    /* 30BFE9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BFEA: fmul dword ptr [ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 30BFEC: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFEF: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFF1: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30BFF3: jle 0x30bfe3 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30BFE3; }
    /* 30BFF5: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 30BFF8: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
L_30BFFA: ;
    /* 30BFFA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BFFB: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BFFE: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C000: jl 0x30bfd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BFD0; }
L_30C002: ;
    /* 30C002: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 30C005: lea ebx, [esi + eax] */
    ebx = (esi + eax);
    /* 30C008: mov eax, ebx */
    eax = ebx;
    /* 30C00A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30C00B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C00D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C00F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C011: jge 0x30c05a */
    if (CC_GE(fl)) goto L_30C05A;
    /* 30C013: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 30C016: lea edi, [ebp - 0x190] */
    edi = (ebp + 0xFFFFFE70u);
    /* 30C01C: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C01E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C020: lea ecx, [ebp + esi*4 - 0x190] */
    ecx = (ebp + esi * 4 + 0xFFFFFE70u);
    /* 30C027: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 30C02A: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_30C02D: ;
    /* 30C02D: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30C02F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C031: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C033: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C035: jle 0x30c052 */
    if (CC_LE(fl)) goto L_30C052;
    /* 30C037: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30C039: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_30C03B: ;
    /* 30C03B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30C03E: fld dword ptr [eax + edi*4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + edi * 4), 0)));
    /* 30C041: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C042: fmul dword ptr [edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
    /* 30C044: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C047: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C049: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30C04B: jl 0x30c03b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C03B; }
    /* 30C04D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 30C050: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
L_30C052: ;
    /* 30C052: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C055: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30C058: jne 0x30c02d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30C02D; }
L_30C05A: ;
    /* 30C05A: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 30C05D: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 30C060: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 30C062: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30C063: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C065: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C067: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C069: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C06B: jle 0x30c0a3 */
    if (CC_LE(fl)) goto L_30C0A3;
    /* 30C06D: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 30C070: mov edi, ebx */
    edi = ebx;
    /* 30C072: lea eax, [ebp - 0x190] */
    eax = (ebp + 0xFFFFFE70u);
    /* 30C078: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_30C07A: ;
    /* 30C07A: lea eax, [ebp + esi*4 - 0x190] */
    eax = (ebp + esi * 4 + 0xFFFFFE70u);
    /* 30C081: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30C083: lea edx, [edi + esi*4] */
    edx = (edi + esi * 4);
    /* 30C086: fstp dword ptr [ebp + edx - 0x190] */
    U32((ebp + edx + 0xFFFFFE70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C08D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 30C08F: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30C091: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C093: fstp dword ptr [ebx + edx*4 - 4] */
    U32((ebx + edx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C097: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 30C099: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30C09A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C09C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C09D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C09F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C0A1: jl 0x30c07a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C07A; }
L_30C0A3: ;
    /* 30C0A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30C0A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30C0A5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30C0A6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30C0A7: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

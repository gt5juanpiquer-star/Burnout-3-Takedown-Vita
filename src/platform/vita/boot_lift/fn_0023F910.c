/* 0x0023F910 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023F910(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6279);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23F910: ;
    /* 23F910: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 23F914: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F915: fadd dword ptr [esp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 23F919: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F91A: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23F91E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F91F: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23F923: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F925: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F928: jl 0x23f976 */
    if (CC_L(fl)) goto L_23F976;
    /* 23F92A: lea edx, [edi - 4] */
    edx = (edi + 0xFFFFFFFCu);
    /* 23F92D: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F930: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F931: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 23F934: lea ecx, [edx*4] */
    ecx = (edx * 4);
    /* 23F93B: jmp 0x23f940 */
    goto L_23F940;
L_23F940: ;
    /* 23F940: fld st(0) */
    fp[1] = fp[0];
    /* 23F942: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F945: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F946: fadd dword ptr [eax - 0x18] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 23F949: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23F94C: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 23F950: fld st(0) */
    fp[1] = fp[0];
    /* 23F952: fadd dword ptr [eax - 0x14] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 23F955: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23F958: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 23F95C: fld st(0) */
    fp[1] = fp[0];
    /* 23F95E: fadd dword ptr [eax - 0x10] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23F961: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23F964: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 23F968: fld st(0) */
    fp[1] = fp[0];
    /* 23F96A: fadd dword ptr [eax - 0xc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23F96D: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23F970: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 23F974: jne 0x23f940 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F940; }
L_23F976: ;
    /* 23F976: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F978: jge 0x23f993 */
    if (CC_GE(fl)) goto L_23F993;
    /* 23F97A: lea ebx, [ebx] */
    ebx = (ebx);
L_23F980: ;
    /* 23F980: fld st(0) */
    fp[1] = fp[0];
    /* 23F982: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F983: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F985: fadd dword ptr [esi + ecx*4 - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + ecx * 4 + 0xFFFFFFFCu), 0))));
    /* 23F989: fstp dword ptr [esi + ecx*4 - 4] */
    U32((esi + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23F98D: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 23F991: jl 0x23f980 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23F980; }
L_23F993: ;
    /* 23F993: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 23F997: fstp st(0) */
    /* 23F999: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 23F99D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F99F: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9A2: jl 0x23f9f3 */
    if (CC_L(fl)) goto L_23F9F3;
    /* 23F9A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F9A5: mov ebx, ecx */
    ebx = ecx;
    /* 23F9A7: lea edx, [ecx + 0xc] */
    edx = (ecx + 0xCu);
    /* 23F9AA: lea ecx, [edi - 4] */
    ecx = (edi + 0xFFFFFFFCu);
    /* 23F9AD: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9B0: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9B2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F9B3: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 23F9B6: lea ebp, [ecx*4] */
    ebp = (ecx * 4);
    /* 23F9BD: lea ecx, [ecx] */
    ecx = (ecx);
L_23F9C0: ;
    /* 23F9C0: fld dword ptr [edx - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xFFFFFFF4u), 0)));
    /* 23F9C3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9C6: fadd dword ptr [eax - 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 23F9C9: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9CC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F9CD: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F9D0: fld dword ptr [ebx + eax - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + eax + 0xFFFFFFF0u), 0)));
    /* 23F9D4: fadd dword ptr [eax - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23F9D7: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F9DA: fld dword ptr [edx - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xFFFFFFECu), 0)));
    /* 23F9DD: fadd dword ptr [eax - 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23F9E0: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F9E3: fld dword ptr [edx - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xFFFFFFF0u), 0)));
    /* 23F9E6: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23F9E9: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F9EC: jne 0x23f9c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F9C0; }
    /* 23F9EE: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 23F9F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_23F9F3: ;
    /* 23F9F3: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9F5: jge 0x23fa0f */
    if (CC_GE(fl)) goto L_23FA0F;
    /* 23F9F7: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9F9: lea eax, [esi + ebp*4] */
    eax = (esi + ebp * 4);
    /* 23F9FC: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F9FE: mov edi, edi */
    edi = edi;
L_23FA00: ;
    /* 23FA00: fld dword ptr [ecx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax), 0)));
    /* 23FA03: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA06: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FA07: fadd dword ptr [eax - 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FA0A: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FA0D: jne 0x23fa00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FA00; }
L_23FA0F: ;
    /* 23FA0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23FA10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23FA11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23FA12: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x0022C3A0 — elevado automáticamente de 350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00232DC0(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_0022C3A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6157);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1472), esp;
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
    esp = lf_base + 1472 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22C3A0: ;
    /* 22C3A0: sub esp, 0x538 */
    esp = lf_sub(&fl, esp, 0x538u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C3A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C3A7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C3A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C3A9: mov esi, dword ptr [esp + 0x550] */
    esi = P_U32((esp + 0x550u), 0);
    /* 22C3B0: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 22C3B3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 22C3B7: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 22C3BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C3BC: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C3C0: fdiv dword ptr [esp + 0x54c] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x54Cu), 0))));
    /* 22C3C7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 22C3CC: mov edi, eax */
    edi = eax;
    /* 22C3CE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C3CF: cmp edi, 0x50 */
    (void)lf_sub(&fl, edi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C3D2: jle 0x22c3d9 */
    if (CC_LE(fl)) goto L_22C3D9;
    /* 22C3D4: mov edi, 0x50 */
    edi = 0x50u;
L_22C3D9: ;
    /* 22C3D9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C3DB: lea ebx, [esp + edi*4 + 0x38] */
    ebx = (esp + edi * 4 + 0x38u);
    /* 22C3DF: lea ebp, [esp + edi*8 + 0x48] */
    ebp = (esp + edi * 8 + 0x48u);
    /* 22C3E3: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 22C3EB: jle 0x22c46b */
    if (CC_LE(fl)) goto L_22C46B;
    /* 22C3ED: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 22C3F1: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22C3F3: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 22C3F7: mov eax, ebx */
    eax = ebx;
    /* 22C3F9: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22C3FB: mov esi, ebp */
    esi = ebp;
    /* 22C3FD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 22C401: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 22C405: jmp 0x22c410 */
    goto L_22C410;
L_22C410: ;
    /* 22C410: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22C414: fistp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22C418: mov ecx, dword ptr [esp + 0x550] */
    ecx = P_U32((esp + 0x550u), 0);
    /* 22C41F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 22C423: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* 22C426: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C427: call 0x232dc0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00232DC0)(P_U32(esp, 0)));
    /* 22C42C: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 22C430: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 22C434: fstp dword ptr [ecx + esi] */
    U32((ecx + esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C437: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22C43B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 22C43F: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 22C441: fstp dword ptr [eax + esi] */
    U32((eax + esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C444: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22C448: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22C44C: fadd dword ptr [esp + 0x550] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x550u), 0))));
    /* 22C453: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C456: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C459: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C45A: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C45E: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 22C462: jne 0x22c410 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22C410; }
    /* 22C464: mov esi, dword ptr [esp + 0x554] */
    esi = P_U32((esp + 0x554u), 0);
L_22C46B: ;
    /* 22C46B: mov ecx, dword ptr [esp + 0x550] */
    ecx = P_U32((esp + 0x550u), 0);
    /* 22C472: mov edx, dword ptr [ecx + esi*4 - 4] */
    edx = U32((ecx + esi * 4 + 0xFFFFFFFCu), 0);
    /* 22C476: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C477: call 0x232dc0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00232DC0)(P_U32(esp, 0)));
    /* 22C47C: fstp dword ptr [esp + edi*4 + 0x2c] */
    U32((esp + edi * 4 + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C480: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22C484: mov dword ptr [ebp + edi*4], esi */
    U32((ebp + edi * 4), 0) = (uint32_t)(esi);
    /* 22C488: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C48B: fstp dword ptr [ebx + edi*4] */
    U32((ebx + edi * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C48E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C48F: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C492: jle 0x22c4fc */
    if (CC_LE(fl)) goto L_22C4FC;
    /* 22C494: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 22C498: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 22C49C: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C49E: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 22C4A1: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C4A3: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C4A5: mov eax, ebx */
    eax = ebx;
    /* 22C4A7: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 22C4AB: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C4AC: jmp 0x22c4b2 */
    goto L_22C4B2;
L_22C4AE: ;
    /* 22C4AE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_22C4B2: ;
    /* 22C4B2: fld dword ptr [ecx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax), 0)));
    /* 22C4B5: mov ecx, dword ptr [eax + ebp] */
    ecx = U32((eax + ebp), 0);
    /* 22C4B8: fsub dword ptr [esi + eax] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + eax), 0))));
    /* 22C4BB: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 22C4BD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C4BF: fld dword ptr [eax + 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 22C4C2: fsub dword ptr [eax] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22C4C4: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 22C4C8: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 22C4CA: jge 0x22c4f1 */
    if (CC_GE(fl)) goto L_22C4F1;
    /* 22C4CC: lea esp, [esp] */
    esp = (esp);
L_22C4D0: ;
    /* 22C4D0: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22C4D4: mov ebx, dword ptr [esp + 0x550] */
    ebx = P_U32((esp + 0x550u), 0);
    /* 22C4DB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C4DC: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 22C4E0: fsub dword ptr [eax] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22C4E2: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22C4E4: fadd dword ptr [esi + eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + eax), 0))));
    /* 22C4E7: fstp dword ptr [ebx + ecx*4 - 4] */
    U32((ebx + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22C4EB: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 22C4ED: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C4EF: jl 0x22c4d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22C4D0; }
L_22C4F1: ;
    /* 22C4F1: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C4F4: fstp st(0) */
    /* 22C4F6: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C4F9: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C4FA: jne 0x22c4ae */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22C4AE; }
L_22C4FC: ;
    /* 22C4FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22C4FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22C4FE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22C4FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22C500: add esp, 0x538 */
    esp = lf_add(&fl, esp, 0x538u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C506: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

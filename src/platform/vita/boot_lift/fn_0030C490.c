/* 0x0030C490 — elevado automáticamente de 1953 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0030C261(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0030C490(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7576);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_30C490: ;
    /* 30C490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C491: mov ebp, esp */
    ebp = esp;
    /* 30C493: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C499: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 30C49C: mov eax, dword ptr [eax + 0x68] */
    eax = U32((eax + 0x68u), 0);
    /* 30C49F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C4A0: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 30C4A3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30C4A6: cmp dword ptr [eax + 0x6c], 0 */
    (void)lf_sub(&fl, U32((eax + 0x6Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C4AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C4AC: je 0x30c4b3 */
    if (CC_E(fl)) goto L_30C4B3;
    /* 30C4AE: mov edi, dword ptr [eax + 0x60] */
    edi = U32((eax + 0x60u), 0);
    /* 30C4B1: jmp 0x30c4b9 */
    goto L_30C4B9;
L_30C4B3: ;
    /* 30C4B3: mov edi, dword ptr [eax + 0x31c] */
    edi = U32((eax + 0x31Cu), 0);
L_30C4B9: ;
    /* 30C4B9: mov eax, 0x800 */
    eax = 0x800u;
    /* 30C4BE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30C4BF: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30C4C1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4C3: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4C6: jbe 0x30c4d2 */
    if (CC_BE(fl)) goto L_30C4D2;
L_30C4C8: ;
    /* 30C4C8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C4C9: mov edx, eax */
    edx = eax;
    /* 30C4CB: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30C4CD: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4D0: ja 0x30c4c8 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_30C4C8; }
L_30C4D2: ;
    /* 30C4D2: mov esi, edi */
    esi = edi;
    /* 30C4D4: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4D6: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 30C4D9: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4DB: mov eax, esi */
    eax = esi;
    /* 30C4DD: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4DF: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 30C4E2: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4E4: mov dword ptr [ebp - 0x64], eax */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(eax);
    /* 30C4E7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30C4EA: lea edx, [ebp - 0x58] */
    edx = (ebp + 0xFFFFFFA8u);
    /* 30C4ED: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4EF: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 30C4F2: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_30C4F4: ;
    /* 30C4F4: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 30C4F7: fld dword ptr [ebp + edx - 0x58] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + edx + 0xFFFFFFA8u), 0)));
    /* 30C4FB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C4FC: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C4FF: fchs  */
    fp[0] = -fp[0];
    /* 30C501: fstp dword ptr [ebp + ecx*4 - 0x5c] */
    U32((ebp + ecx * 4 + 0xFFFFFFA4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C505: jl 0x30c4f4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C4F4; }
    /* 30C507: fld dword ptr [ebp - 0x3c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC4u), 0)));
    /* 30C50A: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 30C510: fst dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C513: fld dword ptr [ebp - 0x4c] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0)));
    /* 30C516: fmul dword ptr [0x36c728] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C728u, 0))));
    /* 30C51C: fld st(0) */
    fp[2] = fp[1];
    /* 30C51E: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 30C520: fstp dword ptr [ebp - 0xbc] */
    U32((ebp + 0xFFFFFF44u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C526: fld1  */
    fp[2] = x87_r24(1.0);
    /* 30C528: fsub dword ptr [ebp - 0x3c] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC4u), 0))));
    /* 30C52B: fld dword ptr [ebp - 0x4c] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0)));
    /* 30C52E: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 30C530: fstp dword ptr [ebp - 0x9c] */
    U32((ebp + 0xFFFFFF64u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C536: fst dword ptr [ebp - 0x7c] */
    U32((ebp + 0xFFFFFF84u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C539: fld st(2) */
    fp[3] = fp[0];
    /* 30C53B: fsub st(2) */
    fp[3] = x87_sub(fp[3], fp[1]);
    /* 30C53D: fstp dword ptr [ebp - 0x78] */
    U32((ebp + 0xFFFFFF88u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C540: fld dword ptr [ebp - 0x4c] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0)));
    /* 30C543: fsubr st(1) */
    fp[3] = x87_sub(fp[2], fp[3]);
    /* 30C545: fstp dword ptr [ebp - 0x98] */
    U32((ebp + 0xFFFFFF68u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C54B: fst dword ptr [ebp - 0xb8] */
    U32((ebp + 0xFFFFFF48u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C551: fstp st(0) */
    /* 30C553: fstp st(0) */
    /* 30C555: fstp st(0) */
    /* 30C557: fld dword ptr [ebp - 0x34] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFCCu), 0)));
    /* 30C55A: fadd dword ptr [ebp - 0x54] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0))));
    /* 30C55D: fld dword ptr [ebp - 0x44] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0)));
    /* 30C560: fmul dword ptr [0x36c728] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C728u, 0))));
    /* 30C566: fld st(1) */
    fp[2] = fp[0];
    /* 30C568: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 30C56A: fstp dword ptr [ebp - 0xd4] */
    U32((ebp + 0xFFFFFF2Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C570: fld dword ptr [ebp - 0x54] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0)));
    /* 30C573: fsub dword ptr [ebp - 0x34] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFCCu), 0))));
    /* 30C576: fld dword ptr [ebp - 0x44] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0)));
    /* 30C579: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 30C57B: fstp dword ptr [ebp - 0xb4] */
    U32((ebp + 0xFFFFFF4Cu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C581: fst dword ptr [ebp - 0x94] */
    U32((ebp + 0xFFFFFF6Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C587: fld st(2) */
    fp[3] = fp[0];
    /* 30C589: fsub st(2) */
    fp[3] = x87_sub(fp[3], fp[1]);
    /* 30C58B: fstp dword ptr [ebp - 0x90] */
    U32((ebp + 0xFFFFFF70u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C591: fld dword ptr [ebp - 0x44] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0)));
    /* 30C594: fsubr st(1) */
    fp[3] = x87_sub(fp[2], fp[3]);
    /* 30C596: fstp dword ptr [ebp - 0xb0] */
    U32((ebp + 0xFFFFFF50u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C59C: fst dword ptr [ebp - 0xd0] */
    U32((ebp + 0xFFFFFF30u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C5A2: fstp st(0) */
    /* 30C5A4: fstp st(0) */
    /* 30C5A6: fld dword ptr [ebp - 0x38] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC8u), 0)));
    /* 30C5A9: fadd dword ptr [ebp - 0x58] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0))));
    /* 30C5AC: fld dword ptr [ebp - 0x48] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0)));
    /* 30C5AF: fmul dword ptr [0x36c728] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C728u, 0))));
    /* 30C5B5: fld st(1) */
    fp[3] = fp[1];
    /* 30C5B7: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 30C5B9: fstp dword ptr [ebp - 0xcc] */
    U32((ebp + 0xFFFFFF34u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C5BF: fld dword ptr [ebp - 0x58] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0)));
    /* 30C5C2: fsub dword ptr [ebp - 0x38] */
    fp[3] = x87_sub(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC8u), 0))));
    /* 30C5C5: fld dword ptr [ebp - 0x48] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0)));
    /* 30C5C8: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 30C5CA: fstp dword ptr [ebp - 0xac] */
    U32((ebp + 0xFFFFFF54u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C5D0: fst dword ptr [ebp - 0x8c] */
    U32((ebp + 0xFFFFFF74u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C5D6: fld st(2) */
    fp[4] = fp[1];
    /* 30C5D8: fsub st(2) */
    fp[4] = x87_sub(fp[4], fp[2]);
    /* 30C5DA: fstp dword ptr [ebp - 0x88] */
    U32((ebp + 0xFFFFFF78u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C5E0: fld dword ptr [ebp - 0x48] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0)));
    /* 30C5E3: fsubr st(1) */
    fp[4] = x87_sub(fp[3], fp[4]);
    /* 30C5E5: fstp dword ptr [ebp - 0xa8] */
    U32((ebp + 0xFFFFFF58u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C5EB: fst dword ptr [ebp - 0xc8] */
    U32((ebp + 0xFFFFFF38u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C5F1: fstp st(0) */
    /* 30C5F3: fstp st(0) */
    /* 30C5F5: fld dword ptr [ebp - 0x40] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0)));
    /* 30C5F8: fmul dword ptr [0x36c728] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C728u, 0))));
    /* 30C5FE: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C601: fld dword ptr [ebp - 0x50] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB0u), 0)));
    /* 30C604: fld dword ptr [ebp + 0xc] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30C607: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 30C609: fstp dword ptr [ebp - 0xc4] */
    U32((ebp + 0xFFFFFF3Cu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C60F: fld dword ptr [ebp - 0x40] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0)));
    /* 30C612: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 30C614: fstp dword ptr [ebp - 0xa4] */
    U32((ebp + 0xFFFFFF5Cu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C61A: mov ecx, 0xfff */
    ecx = 0xFFFu;
    /* 30C61F: mov eax, 0xff */
    eax = 0xFFu;
    /* 30C624: fst dword ptr [ebp - 0x84] */
    U32((ebp + 0xFFFFFF7Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C62A: fld dword ptr [ebp + 0xc] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30C62D: fsubr st(1) */
    fp[3] = x87_sub(fp[2], fp[3]);
    /* 30C62F: fstp dword ptr [ebp - 0x80] */
    U32((ebp + 0xFFFFFF80u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C632: fld dword ptr [ebp - 0x40] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0)));
    /* 30C635: fsubr st(1) */
    fp[3] = x87_sub(fp[2], fp[3]);
    /* 30C637: fstp dword ptr [ebp - 0xa0] */
    U32((ebp + 0xFFFFFF60u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C63D: fst dword ptr [ebp - 0xc0] */
    U32((ebp + 0xFFFFFF40u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C643: fld dword ptr [ebp - 0x40] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0)));
    /* 30C646: fadd dword ptr [ebp - 0x48] */
    fp[3] = x87_add(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0))));
    /* 30C649: fld dword ptr [ebp - 0x48] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0)));
    /* 30C64C: fsub dword ptr [ebp - 0x40] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0))));
    /* 30C64F: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C652: fld dword ptr [ebp - 0x4c] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0)));
    /* 30C655: fadd dword ptr [ebp - 8] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30C658: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C65B: fld dword ptr [ebp - 8] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C65E: fsub dword ptr [ebp - 0x4c] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0))));
    /* 30C661: fld dword ptr [ebp - 0x44] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0)));
    /* 30C664: fadd st(5) */
    fp[5] = x87_add(fp[5], fp[0]);
    /* 30C666: fld st(2) */
    fp[6] = fp[3];
    /* 30C668: fadd st(4) */
    fp[6] = x87_add(fp[6], fp[2]);
    /* 30C66A: fadd st(5) */
    fp[6] = x87_add(fp[6], fp[1]);
    /* 30C66C: fadd st(1) */
    fp[6] = x87_add(fp[6], fp[5]);
    /* 30C66E: fadd dword ptr [ebp + 0xc] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C671: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C674: fld st(4) */
    fp[6] = fp[1];
    /* 30C676: fsub dword ptr [ebp - 0x18] */
    fp[6] = x87_sub(fp[6], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))));
    /* 30C679: fsub st(4) */
    fp[6] = x87_sub(fp[6], fp[2]);
    /* 30C67B: fmul dword ptr [0x36c680] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(U32(0x0036C680u, 0))));
    /* 30C681: fld st(2) */
    fp[7] = fp[4];
    /* 30C683: fadd st(1) */
    fp[7] = x87_add(fp[7], fp[6]);
    /* 30C685: fstp dword ptr [ebp - 0x28] */
    U32((ebp + 0xFFFFFFD8u), 0) = lf_f2u(x87_f32d(fp[7]));
    /* 30C688: fld dword ptr [ebp + 0xc] */
    fp[7] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30C68B: fsub st(2) */
    fp[7] = x87_sub(fp[7], fp[5]);
    /* 30C68D: fstp dword ptr [ebp - 0x2c] */
    U32((ebp + 0xFFFFFFD4u), 0) = lf_f2u(x87_f32d(fp[7]));
    /* 30C690: fld st(2) */
    fp[7] = fp[4];
    /* 30C692: fsub st(1) */
    fp[7] = x87_sub(fp[7], fp[6]);
    /* 30C694: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[7]));
    /* 30C697: fstp st(0) */
    /* 30C699: fstp st(0) */
    /* 30C69B: fstp st(0) */
    /* 30C69D: fld st(2) */
    fp[4] = fp[1];
    /* 30C69F: fsub st(1) */
    fp[4] = x87_sub(fp[4], fp[3]);
    /* 30C6A1: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C6A3: fmul dword ptr [0x36c680] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32(0x0036C680u, 0))));
    /* 30C6A9: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C6AC: fstp st(1) */
    fp[3] = fp[4];
    /* 30C6AE: fld dword ptr [ebp - 0x44] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0)));
    /* 30C6B1: fsub st(4) */
    fp[4] = x87_sub(fp[4], fp[0]);
    /* 30C6B3: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 30C6B5: fstp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C6B8: fstp st(0) */
    /* 30C6BA: fld dword ptr [ebp - 0x18] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 30C6BD: fadd st(2) */
    fp[3] = x87_add(fp[3], fp[1]);
    /* 30C6BF: fsub st(1) */
    fp[3] = x87_sub(fp[3], fp[2]);
    /* 30C6C1: fstp st(2) */
    fp[1] = fp[3];
    /* 30C6C3: fstp st(0) */
    /* 30C6C5: fld st(1) */
    fp[2] = fp[0];
    /* 30C6C7: fsub dword ptr [ebp - 0x44] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0))));
    /* 30C6CA: fadd dword ptr [ebp + 0xc] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C6CD: fld dword ptr [ebp - 8] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C6D0: fmul dword ptr [ebp - 8] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30C6D3: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C6D6: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 30C6D9: mov ebx, edx */
    ebx = edx;
    /* 30C6DB: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C6DE: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C6E0: fld dword ptr [ebx*4 + 0x755580] */
    fp[3] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C6E7: sar edx, 0x17 */
    edx = lf_sar(&fl, edx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C6EA: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C6EC: fmul dword ptr [edx*4 + 0x755180] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx * 4 + 0x755180u), 0))));
    /* 30C6F3: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 30C6F6: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C6F8: mov edx, esi */
    edx = esi;
    /* 30C6FA: fld st(0) */
    fp[3] = fp[2];
    /* 30C6FC: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C6FF: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 30C701: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C703: fld dword ptr [ebp - 0x28] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD8u), 0)));
    /* 30C706: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C707: fmul dword ptr [ebp - 0x28] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD8u), 0))));
    /* 30C70A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C70B: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 30C70D: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C710: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 30C713: fstp st(0) */
    /* 30C715: mov ebx, esi */
    ebx = esi;
    /* 30C717: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C71A: sar esi, 0x17 */
    esi = lf_sar(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C71D: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C71F: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C721: fld dword ptr [ebx*4 + 0x755580] */
    fp[2] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C728: fmul dword ptr [esi*4 + 0x755180] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((esi * 4 + 0x755180u), 0))));
    /* 30C72F: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 30C732: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C735: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C737: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C739: fld st(0) */
    fp[2] = fp[1];
    /* 30C73B: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 30C73D: fld dword ptr [ebp - 0x2c] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0)));
    /* 30C740: fmul dword ptr [ebp - 0x2c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0))));
    /* 30C743: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 30C745: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C748: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 30C74B: fstp st(0) */
    /* 30C74D: mov ebx, esi */
    ebx = esi;
    /* 30C74F: fstp st(0) */
    /* 30C751: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C754: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C756: fld dword ptr [ebx*4 + 0x755580] */
    fp[0] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C75D: sar esi, 0x17 */
    esi = lf_sar(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C760: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C762: fmul dword ptr [esi*4 + 0x755180] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi * 4 + 0x755180u), 0))));
    /* 30C769: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C76B: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 30C76E: fmul dword ptr [ebp - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 30C771: fld dword ptr [ebp - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 30C774: fmul dword ptr [ebp - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30C777: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30C779: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C77C: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 30C77F: mov ebx, esi */
    ebx = esi;
    /* 30C781: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C784: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C786: fld dword ptr [ebx*4 + 0x755580] */
    fp[0] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C78D: mov ebx, dword ptr [ebp - 0x64] */
    ebx = U32((ebp + 0xFFFFFF9Cu), 0);
    /* 30C790: sar esi, 0x17 */
    esi = lf_sar(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C793: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C795: fmul dword ptr [esi*4 + 0x755180] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi * 4 + 0x755180u), 0))));
    /* 30C79C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 30C79F: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C7A2: fstp dword ptr [eax + edx] */
    U32((eax + edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C7A5: fld dword ptr [0x36c724] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C724u, 0)));
    /* 30C7AB: lea eax, [ebp - 0xd4] */
    eax = (ebp + 0xFFFFFF2Cu);
    /* 30C7B1: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C7B5: fld dword ptr [0x36c720] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C720u, 0)));
    /* 30C7BB: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C7BE: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7C1: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7C6: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30C7CB: fld dword ptr [0x36c710] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C710u, 0)));
    /* 30C7D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7D2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7D3: mov esi, dword ptr [ebp - 0x60] */
    esi = U32((ebp + 0xFFFFFFA0u), 0);
    /* 30C7D6: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C7DA: fld dword ptr [0x36c714] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C714u, 0)));
    /* 30C7E0: lea eax, [ebp - 0xb4] */
    eax = (ebp + 0xFFFFFF4Cu);
    /* 30C7E6: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C7E9: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7EC: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7F1: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30C7F6: fld dword ptr [0x36c71c] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C71Cu, 0)));
    /* 30C7FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C7FE: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C802: lea eax, [ebp - 0x94] */
    eax = (ebp + 0xFFFFFF6Cu);
    /* 30C808: fld dword ptr [0x36c718] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C718u, 0)));
    /* 30C80E: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C811: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C814: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C817: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C818: lea eax, [ebx + esi] */
    eax = (ebx + esi);
    /* 30C81B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C81C: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30C821: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30C823: fstp dword ptr [ebp - 0x6c] */
    U32((ebp + 0xFFFFFF94u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C826: sar edi, 7 */
    edi = lf_sar(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C829: mov eax, dword ptr [edi*4 + 0x3159e8] */
    eax = U32((edi * 4 + 0x3159E8u), 0);
    /* 30C830: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C832: mov ecx, dword ptr [eax + 0x2c] */
    ecx = U32((eax + 0x2Cu), 0);
    /* 30C835: fstp dword ptr [ebp - 0x74] */
    U32((ebp + 0xFFFFFF8Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C838: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 30C83B: fld dword ptr [ebp - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 30C83E: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 30C841: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 30C843: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 30C846: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 30C849: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C84B: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 30C84E: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 30C851: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 30C854: fstp dword ptr [ebp - 0x68] */
    U32((ebp + 0xFFFFFF98u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C857: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30C859: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C85A: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C85C: fstp dword ptr [ebp - 0x64] */
    U32((ebp + 0xFFFFFF9Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C85F: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C861: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 30C864: fstp dword ptr [ebp - 0x60] */
    U32((ebp + 0xFFFFFFA0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C867: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
    /* 30C86A: jle 0x30cbde */
    if (CC_LE(fl)) goto L_30CBDE;
    /* 30C870: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 30C873: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 30C876: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 30C879: sub dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 30C87C: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
L_30C87F: ;
    /* 30C87F: fld dword ptr [ebp - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 30C882: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 30C885: fsub dword ptr [ebp - 0x30] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD0u), 0))));
    /* 30C888: fld dword ptr [ebp - 0x30] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD0u), 0)));
    /* 30C88B: fadd dword ptr [ebp - 0xc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30C88E: fld dword ptr [ebp - 0x30] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD0u), 0)));
    /* 30C891: fmul dword ptr [ebp - 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30C894: fadd st(0), st(0) */
    fp[2] = x87_add(fp[2], fp[2]);
    /* 30C896: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C899: fld dword ptr [0x3b1a4c] */
    fp[2] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 30C89F: fld dword ptr [ebp - 0xc] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 30C8A2: fld st(0) */
    fp[4] = fp[3];
    /* 30C8A4: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C8A6: fadd st(0), st(0) */
    fp[4] = x87_add(fp[4], fp[4]);
    /* 30C8A8: fsubr st(2) */
    fp[4] = x87_sub(fp[2], fp[4]);
    /* 30C8AA: fld dword ptr [ebp + 0xc] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30C8AD: fsub st(1) */
    fp[5] = x87_sub(fp[5], fp[4]);
    /* 30C8AF: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C8B2: fadd dword ptr [ebp + 0xc] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C8B5: fstp dword ptr [ebp - 0x28] */
    U32((ebp + 0xFFFFFFD8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C8B8: fld dword ptr [ebp - 0x68] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF98u), 0)));
    /* 30C8BB: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C8BD: fsubr dword ptr [ebp - 0x74] */
    fp[4] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFF8Cu), 0))), fp[4]);
    /* 30C8C0: fld dword ptr [ebp - 0x68] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF98u), 0)));
    /* 30C8C3: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* 30C8C6: fmul dword ptr [ebp - 0x30] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD0u), 0))));
    /* 30C8C9: fadd dword ptr [ebp - 0x6c] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFF94u), 0))));
    /* 30C8CC: fld st(1) */
    fp[6] = fp[4];
    /* 30C8CE: fstp dword ptr [ebp - 0x30] */
    U32((ebp + 0xFFFFFFD0u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C8D1: fld st(2) */
    fp[6] = fp[3];
    /* 30C8D3: fstp dword ptr [ebp - 0x6c] */
    U32((ebp + 0xFFFFFF94u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C8D6: fst dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C8D9: fstp st(0) */
    /* 30C8DB: fstp st(0) */
    /* 30C8DD: fstp st(0) */
    /* 30C8DF: fld dword ptr [ebp - 0x28] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD8u), 0)));
    /* 30C8E2: fmul dword ptr [ebp - 0x3c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC4u), 0))));
    /* 30C8E5: fstp dword ptr [ebp - 0x2c] */
    U32((ebp + 0xFFFFFFD4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C8E8: fld st(1) */
    fp[3] = fp[1];
    /* 30C8EA: fmul dword ptr [ebp - 0x4c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0))));
    /* 30C8ED: fld dword ptr [ebp - 0x2c] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0)));
    /* 30C8F0: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 30C8F2: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C8F4: fstp dword ptr [ebp - 0xdc] */
    U32((ebp + 0xFFFFFF24u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C8FA: fld dword ptr [ebp - 0x18] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 30C8FD: fmul dword ptr [ebp - 0x3c] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC4u), 0))));
    /* 30C900: fld st(0) */
    fp[5] = fp[4];
    /* 30C902: fadd st(2) */
    fp[5] = x87_add(fp[5], fp[3]);
    /* 30C904: fadd st(3) */
    fp[5] = x87_add(fp[5], fp[2]);
    /* 30C906: fstp dword ptr [ebp - 0xbc] */
    U32((ebp + 0xFFFFFF44u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C90C: fld st(4) */
    fp[5] = fp[0];
    /* 30C90E: fmul dword ptr [ebp - 0x4c] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB4u), 0))));
    /* 30C911: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C914: fld1  */
    fp[6] = x87_r24(1.0);
    /* 30C916: fsub dword ptr [ebp - 0x2c] */
    fp[6] = x87_sub(fp[6], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0))));
    /* 30C919: fst dword ptr [ebp - 0x5c] */
    U32((ebp + 0xFFFFFFA4u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C91C: fsub st(1) */
    fp[6] = x87_sub(fp[6], fp[5]);
    /* 30C91E: fstp dword ptr [ebp - 0x9c] */
    U32((ebp + 0xFFFFFF64u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C924: fld1  */
    fp[6] = x87_r24(1.0);
    /* 30C926: fsub st(2) */
    fp[6] = x87_sub(fp[6], fp[4]);
    /* 30C928: fst dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C92B: fadd st(1) */
    fp[6] = x87_add(fp[6], fp[5]);
    /* 30C92D: fstp dword ptr [ebp - 0x7c] */
    U32((ebp + 0xFFFFFF84u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C930: fstp st(0) */
    /* 30C932: fld dword ptr [ebp - 0x2c] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0)));
    /* 30C935: fadd st(3) */
    fp[5] = x87_add(fp[5], fp[2]);
    /* 30C937: fsub st(2) */
    fp[5] = x87_sub(fp[5], fp[3]);
    /* 30C939: fstp dword ptr [ebp - 0x78] */
    U32((ebp + 0xFFFFFF88u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C93C: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C93E: fsub st(1) */
    fp[4] = x87_sub(fp[4], fp[3]);
    /* 30C940: fstp dword ptr [ebp - 0x98] */
    U32((ebp + 0xFFFFFF68u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C946: fstp st(0) */
    /* 30C948: fstp st(0) */
    /* 30C94A: fld dword ptr [ebp - 0x5c] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA4u), 0)));
    /* 30C94D: fadd dword ptr [ebp + 0xc] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C950: fstp dword ptr [ebp - 0xb8] */
    U32((ebp + 0xFFFFFF48u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C956: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C959: fsub dword ptr [ebp + 0xc] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C95C: fstp dword ptr [ebp - 0xd8] */
    U32((ebp + 0xFFFFFF28u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C962: fld dword ptr [ebp - 0x28] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD8u), 0)));
    /* 30C965: fmul dword ptr [ebp - 0x34] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFCCu), 0))));
    /* 30C968: fld st(1) */
    fp[3] = fp[1];
    /* 30C96A: fmul dword ptr [ebp - 0x44] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0))));
    /* 30C96D: fld st(0) */
    fp[4] = fp[3];
    /* 30C96F: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C971: fadd dword ptr [ebp - 0x54] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0))));
    /* 30C974: fstp dword ptr [ebp - 0xf4] */
    U32((ebp + 0xFFFFFF0Cu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C97A: fld dword ptr [ebp - 0x18] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 30C97D: fmul dword ptr [ebp - 0x34] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFCCu), 0))));
    /* 30C980: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C983: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 30C985: fadd dword ptr [ebp - 0x54] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0))));
    /* 30C988: fstp dword ptr [ebp - 0xd4] */
    U32((ebp + 0xFFFFFF2Cu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C98E: fld st(3) */
    fp[4] = fp[0];
    /* 30C990: fmul dword ptr [ebp - 0x44] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFBCu), 0))));
    /* 30C993: fld dword ptr [ebp - 0x54] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0)));
    /* 30C996: fsub st(3) */
    fp[5] = x87_sub(fp[5], fp[2]);
    /* 30C998: fld st(0) */
    fp[6] = fp[5];
    /* 30C99A: fsub st(2) */
    fp[6] = x87_sub(fp[6], fp[4]);
    /* 30C99C: fstp dword ptr [ebp - 0xb4] */
    U32((ebp + 0xFFFFFF4Cu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C9A2: fld dword ptr [ebp - 0x54] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0)));
    /* 30C9A5: fsub dword ptr [ebp + 0xc] */
    fp[6] = x87_sub(fp[6], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C9A8: fst dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C9AB: fadd st(2) */
    fp[6] = x87_add(fp[6], fp[4]);
    /* 30C9AD: fstp dword ptr [ebp - 0x94] */
    U32((ebp + 0xFFFFFF6Cu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C9B3: fld st(3) */
    fp[6] = fp[2];
    /* 30C9B5: fadd dword ptr [ebp - 0x54] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0))));
    /* 30C9B8: fsub st(3) */
    fp[6] = x87_sub(fp[6], fp[3]);
    /* 30C9BA: fstp dword ptr [ebp - 0x90] */
    U32((ebp + 0xFFFFFF70u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C9C0: fld dword ptr [ebp + 0xc] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30C9C3: fadd dword ptr [ebp - 0x54] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFACu), 0))));
    /* 30C9C6: fsub st(3) */
    fp[6] = x87_sub(fp[6], fp[3]);
    /* 30C9C8: fstp dword ptr [ebp - 0xb0] */
    U32((ebp + 0xFFFFFF50u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C9CE: fadd st(1) */
    fp[5] = x87_add(fp[5], fp[4]);
    /* 30C9D0: fstp dword ptr [ebp - 0xd0] */
    U32((ebp + 0xFFFFFF30u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C9D6: fld dword ptr [ebp - 4] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C9D9: fsub st(1) */
    fp[5] = x87_sub(fp[5], fp[4]);
    /* 30C9DB: fstp dword ptr [ebp - 0xf0] */
    U32((ebp + 0xFFFFFF10u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C9E1: fstp st(0) */
    /* 30C9E3: fstp st(0) */
    /* 30C9E5: fstp st(0) */
    /* 30C9E7: fld dword ptr [ebp - 0x28] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD8u), 0)));
    /* 30C9EA: fmul dword ptr [ebp - 0x38] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC8u), 0))));
    /* 30C9ED: fld st(1) */
    fp[3] = fp[1];
    /* 30C9EF: fmul dword ptr [ebp - 0x48] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0))));
    /* 30C9F2: fld st(0) */
    fp[4] = fp[3];
    /* 30C9F4: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C9F6: fadd dword ptr [ebp - 0x58] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0))));
    /* 30C9F9: fstp dword ptr [ebp - 0xec] */
    U32((ebp + 0xFFFFFF14u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C9FF: fld dword ptr [ebp - 0x18] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 30CA02: fmul dword ptr [ebp - 0x38] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC8u), 0))));
    /* 30CA05: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30CA08: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 30CA0A: fadd dword ptr [ebp - 0x58] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0))));
    /* 30CA0D: fstp dword ptr [ebp - 0xcc] */
    U32((ebp + 0xFFFFFF34u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30CA13: fld st(3) */
    fp[4] = fp[0];
    /* 30CA15: fmul dword ptr [ebp - 0x48] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB8u), 0))));
    /* 30CA18: fld dword ptr [ebp - 0x58] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0)));
    /* 30CA1B: fsub st(3) */
    fp[5] = x87_sub(fp[5], fp[2]);
    /* 30CA1D: fld st(0) */
    fp[6] = fp[5];
    /* 30CA1F: fsub st(2) */
    fp[6] = x87_sub(fp[6], fp[4]);
    /* 30CA21: fstp dword ptr [ebp - 0xac] */
    U32((ebp + 0xFFFFFF54u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30CA27: fld dword ptr [ebp - 0x58] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0)));
    /* 30CA2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CA2B: fsub dword ptr [ebp + 0xc] */
    fp[6] = x87_sub(fp[6], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30CA2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CA2F: lea eax, [ebp - 0xf4] */
    eax = (ebp + 0xFFFFFF0Cu);
    /* 30CA35: fst dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30CA38: fld st(2) */
    fp[7] = fp[4];
    /* 30CA3A: fadd st(1) */
    fp[7] = x87_add(fp[7], fp[6]);
    /* 30CA3C: fstp dword ptr [ebp - 0x8c] */
    U32((ebp + 0xFFFFFF74u), 0) = lf_f2u(x87_f32d(fp[7]));
    /* 30CA42: fstp st(0) */
    /* 30CA44: fld st(3) */
    fp[6] = fp[2];
    /* 30CA46: fadd dword ptr [ebp - 0x58] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0))));
    /* 30CA49: fsub st(3) */
    fp[6] = x87_sub(fp[6], fp[3]);
    /* 30CA4B: fstp dword ptr [ebp - 0x88] */
    U32((ebp + 0xFFFFFF78u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30CA51: fld dword ptr [ebp + 0xc] */
    fp[6] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30CA54: fadd dword ptr [ebp - 0x58] */
    fp[6] = x87_add(fp[6], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA8u), 0))));
    /* 30CA57: fsub st(3) */
    fp[6] = x87_sub(fp[6], fp[3]);
    /* 30CA59: fstp dword ptr [ebp - 0xa8] */
    U32((ebp + 0xFFFFFF58u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30CA5F: fld st(1) */
    fp[6] = fp[4];
    /* 30CA61: fadd st(1) */
    fp[6] = x87_add(fp[6], fp[5]);
    /* 30CA63: fstp dword ptr [ebp - 0xc8] */
    U32((ebp + 0xFFFFFF38u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30CA69: fstp st(0) */
    /* 30CA6B: fld dword ptr [ebp - 4] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30CA6E: fsub st(1) */
    fp[5] = x87_sub(fp[5], fp[4]);
    /* 30CA70: fstp dword ptr [ebp - 0xe8] */
    U32((ebp + 0xFFFFFF18u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30CA76: fstp st(0) */
    /* 30CA78: fstp st(0) */
    /* 30CA7A: fstp st(0) */
    /* 30CA7C: fmul dword ptr [ebp - 0x40] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0))));
    /* 30CA7F: fst dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30CA82: fadd dword ptr [ebp - 0x50] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB0u), 0))));
    /* 30CA85: fst dword ptr [ebp - 0xc4] */
    U32((ebp + 0xFFFFFF3Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30CA8B: fstp dword ptr [ebp - 0xe4] */
    U32((ebp + 0xFFFFFF1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30CA91: fmul dword ptr [ebp - 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFC0u), 0))));
    /* 30CA94: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CA97: fsubr dword ptr [ebp - 0x50] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB0u), 0))), fp[0]);
    /* 30CA9A: fst dword ptr [ebp - 0xa4] */
    U32((ebp + 0xFFFFFF5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CAA0: fld dword ptr [ebp + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30CAA3: fadd dword ptr [ebp - 0x50] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB0u), 0))));
    /* 30CAA6: fst dword ptr [ebp - 0x84] */
    U32((ebp + 0xFFFFFF7Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30CAAC: fld dword ptr [ebp - 0x50] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFB0u), 0)));
    /* 30CAAF: fsub dword ptr [ebp - 4] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 30CAB2: fst dword ptr [ebp - 0x80] */
    U32((ebp + 0xFFFFFF80u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30CAB5: fstp dword ptr [ebp - 0xa0] */
    U32((ebp + 0xFFFFFF60u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30CABB: fstp dword ptr [ebp - 0xc0] */
    U32((ebp + 0xFFFFFF40u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30CAC1: fstp dword ptr [ebp - 0xe0] */
    U32((ebp + 0xFFFFFF20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CAC7: fld dword ptr [ebp - 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFDCu), 0)));
    /* 30CACA: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CACE: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 30CAD1: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CAD4: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CAD7: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CADA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CADB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CADC: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30CAE1: fld dword ptr [ebp - 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFDCu), 0)));
    /* 30CAE4: fmul dword ptr [0x36c714] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C714u, 0))));
    /* 30CAEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CAEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CAEC: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CAEF: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 30CAF2: fmul dword ptr [0x36c710] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C710u, 0))));
    /* 30CAF8: fstp dword ptr [ebp - 0x5c] */
    U32((ebp + 0xFFFFFFA4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CAFB: fld dword ptr [ebp - 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFDCu), 0)));
    /* 30CAFE: fmul dword ptr [0x36c710] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C710u, 0))));
    /* 30CB04: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CB07: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 30CB0A: fmul dword ptr [0x36c714] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C714u, 0))));
    /* 30CB10: fst dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CB13: fadd dword ptr [ebp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30CB16: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CB1A: fld dword ptr [ebp - 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 30CB1D: fsub dword ptr [ebp - 0x5c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA4u), 0))));
    /* 30CB20: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CB23: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB26: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB29: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 30CB2C: lea eax, [ebp - 0xd4] */
    eax = (ebp + 0xFFFFFF2Cu);
    /* 30CB32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB33: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 30CB36: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CB38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB39: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30CB3E: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30CB41: fsub dword ptr [ebp - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 30CB44: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB46: lea eax, [ebp - 0xb4] */
    eax = (ebp + 0xFFFFFF4Cu);
    /* 30CB4C: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CB50: fld dword ptr [ebp - 0x5c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA4u), 0)));
    /* 30CB53: fadd dword ptr [ebp - 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))));
    /* 30CB56: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CB59: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB5C: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB60: lea eax, [edi + esi] */
    eax = (edi + esi);
    /* 30CB63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB64: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30CB69: fld dword ptr [ebp - 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFDCu), 0)));
    /* 30CB6C: fmul dword ptr [0x36c680] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C680u, 0))));
    /* 30CB72: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB73: fld dword ptr [ebp - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 30CB76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB77: fmul dword ptr [0x36c680] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C680u, 0))));
    /* 30CB7D: lea eax, [ebp - 0x94] */
    eax = (ebp + 0xFFFFFF6Cu);
    /* 30CB83: fld st(0) */
    fp[2] = fp[1];
    /* 30CB85: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 30CB87: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30CB8B: fld st(1) */
    fp[2] = fp[0];
    /* 30CB8D: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 30CB8F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30CB92: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB95: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB98: fstp st(0) */
    /* 30CB9A: fstp st(0) */
    /* 30CB9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CB9D: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CBA0: call 0x30c261 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030C261)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 30CBA5: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 30CBA8: fld dword ptr [ebp - 0x70] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF90u), 0)));
    /* 30CBAB: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 30CBAE: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30CBB0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30CBB1: dec dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30CBB4: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CBB6: fsubr dword ptr [ebp - 0x60] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA0u), 0))), fp[1]);
    /* 30CBB9: fld dword ptr [ebp - 0x70] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF90u), 0)));
    /* 30CBBC: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 30CBBF: fmul dword ptr [ebp - 0x24] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFDCu), 0))));
    /* 30CBC2: fadd dword ptr [ebp - 0x64] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFF9Cu), 0))));
    /* 30CBC5: fld st(1) */
    fp[3] = fp[1];
    /* 30CBC7: fstp dword ptr [ebp - 0x24] */
    U32((ebp + 0xFFFFFFDCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30CBCA: fld st(2) */
    fp[3] = fp[0];
    /* 30CBCC: fstp dword ptr [ebp - 0x64] */
    U32((ebp + 0xFFFFFF9Cu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30CBCF: fst dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30CBD2: fstp st(0) */
    /* 30CBD4: fstp st(0) */
    /* 30CBD6: fstp st(0) */
    /* 30CBD8: jl 0x30c87f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C87F; }
L_30CBDE: ;
    /* 30CBDE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30CBE1: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30CBE3: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 30CBE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30CBE7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CBE9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CBEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30CBEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30CBED: jle 0x30cc1c */
    if (CC_LE(fl)) goto L_30CC1C;
L_30CBEF: ;
    /* 30CBEF: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 30CBF2: fld dword ptr [eax + edx*4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + edx * 4), 0)));
    /* 30CBF5: fst dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30CBF8: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 30CBFA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30CBFC: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 30CBFF: jne 0x30cc06 */
    if (CC_NE(fl)) goto L_30CC06;
    /* 30CC01: fstp st(0) */
    /* 30CC03: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
L_30CC06: ;
    /* 30CC06: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30CC07: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC09: jl 0x30cbef */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30CBEF; }
    /* 30CC0B: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 30CC11: fld st(1) */
    fp[2] = fp[0];
    /* 30CC13: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 30CC15: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 30CC17: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 30CC1A: jp 0x30cc25 */
    if (CC_P(fl)) goto L_30CC25;
L_30CC1C: ;
    /* 30CC1C: fstp st(0) */
    /* 30CC1E: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 30CC23: jmp 0x30cc2d */
    goto L_30CC2D;
L_30CC25: ;
    /* 30CC25: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 30CC28: fstp dword ptr [eax + 0x6c] */
    U32((eax + 0x6Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30CC2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_30CC2D: ;
    /* 30CC2D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30CC2E: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

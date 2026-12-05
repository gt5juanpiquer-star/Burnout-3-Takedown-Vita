/* 0x001CF611 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CF4A3(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CF611(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4206);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CF611: ;
    /* 1CF611: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF612: mov ebp, esp */
    ebp = esp;
    /* 1CF614: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF617: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1CF61A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF61B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1CF61E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF61F: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1CF622: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF623: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1CF626: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1CF629: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1CF62C: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1CF62F: fsincos  */
    { x87_t lf_sc = fp[0]; fp[0] = sin(lf_sc); fp[1] = cos(lf_sc); }
    /* 1CF631: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF633: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF635: fld1  */
    fp[0] = x87_r24(1.0);
    /* 1CF637: fsub dword ptr [ebp - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 1CF63A: mov esi, ecx */
    esi = ecx;
    /* 1CF63C: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 1CF63F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF640: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF641: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF644: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1CF647: mov ebx, eax */
    ebx = eax;
    /* 1CF649: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF64A: call 0x1cf4a3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CF4A3)(eax, ebx);
    /* 1CF64F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1CF652: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1CF655: fld dword ptr [ebp - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 1CF658: fmul dword ptr [ebp - 0x1c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))));
    /* 1CF65B: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1CF65D: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF660: fld dword ptr [ebp - 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 1CF663: fld dword ptr [ebp - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 1CF666: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 1CF668: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 1CF66A: fld st(1) */
    fp[3] = fp[1];
    /* 1CF66C: fmul dword ptr [ebp - 0x1c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))));
    /* 1CF66F: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 1CF671: fld dword ptr [ebp - 0x1c] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0)));
    /* 1CF674: fmul dword ptr [ebp - 0x1c] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))));
    /* 1CF677: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1CF679: fadd dword ptr [ebp - 4] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 1CF67C: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF67E: fld st(2) */
    fp[4] = fp[1];
    /* 1CF680: fmul dword ptr [ebp - 8] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 1CF683: fld dword ptr [ebp + 0xc] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1CF686: fadd st(1) */
    fp[5] = x87_add(fp[5], fp[4]);
    /* 1CF688: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF68B: fld dword ptr [ebp - 0x18] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 1CF68E: fmul dword ptr [ebp - 8] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 1CF691: fst dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF694: fld st(2) */
    fp[6] = fp[3];
    /* 1CF696: fsub st(1) */
    fp[6] = x87_sub(fp[6], fp[5]);
    /* 1CF698: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 1CF69B: fstp st(0) */
    /* 1CF69D: fldz  */
    fp[5] = x87_r24(0.0);
    /* 1CF69F: fstp dword ptr [eax + 0xc] */
    U32((eax + 0xCu), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF6A2: fld dword ptr [ebp + 0xc] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1CF6A5: fsub st(1) */
    fp[5] = x87_sub(fp[5], fp[4]);
    /* 1CF6A7: fstp dword ptr [eax + 0x10] */
    U32((eax + 0x10u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF6AA: fstp st(0) */
    /* 1CF6AC: fld dword ptr [ebp - 0x18] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0)));
    /* 1CF6AF: fmul dword ptr [ebp - 0x18] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))));
    /* 1CF6B2: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1CF6B4: fadd dword ptr [ebp - 4] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 1CF6B7: fstp dword ptr [eax + 0x14] */
    U32((eax + 0x14u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF6BA: fld dword ptr [ebp - 0x1c] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0)));
    /* 1CF6BD: fmul dword ptr [ebp - 8] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 1CF6C0: fld st(0) */
    fp[5] = fp[4];
    /* 1CF6C2: fadd st(3) */
    fp[5] = x87_add(fp[5], fp[2]);
    /* 1CF6C4: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF6C7: fldz  */
    fp[5] = x87_r24(0.0);
    /* 1CF6C9: fstp dword ptr [eax + 0x1c] */
    U32((eax + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF6CC: fld dword ptr [ebp + 8] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1CF6CF: fadd st(2) */
    fp[5] = x87_add(fp[5], fp[3]);
    /* 1CF6D1: fstp dword ptr [eax + 0x20] */
    U32((eax + 0x20u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF6D4: fld st(2) */
    fp[5] = fp[2];
    /* 1CF6D6: fsub st(1) */
    fp[5] = x87_sub(fp[5], fp[4]);
    /* 1CF6D8: fstp dword ptr [eax + 0x24] */
    U32((eax + 0x24u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 1CF6DB: fstp st(0) */
    /* 1CF6DD: fstp st(0) */
    /* 1CF6DF: fstp st(0) */
    /* 1CF6E1: fld st(0) */
    fp[2] = fp[1];
    /* 1CF6E3: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 1CF6E5: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 1CF6E7: fadd dword ptr [ebp - 4] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 1CF6EA: fstp dword ptr [eax + 0x28] */
    U32((eax + 0x28u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1CF6ED: fstp st(0) */
    /* 1CF6EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CF6F0: fstp st(0) */
    /* 1CF6F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CF6F3: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF6F5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CF6F6: fstp dword ptr [eax + 0x2c] */
    U32((eax + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF6F9: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF6FB: fstp dword ptr [eax + 0x30] */
    U32((eax + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF6FE: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF700: fstp dword ptr [eax + 0x34] */
    U32((eax + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF703: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF705: fstp dword ptr [eax + 0x38] */
    U32((eax + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF708: fld1  */
    fp[0] = x87_r24(1.0);
    /* 1CF70A: fstp dword ptr [eax + 0x3c] */
    U32((eax + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF70D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1CF70E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

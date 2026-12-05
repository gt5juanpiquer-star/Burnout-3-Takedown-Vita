/* 0x001CF7A4 — elevado automáticamente de 184 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CF85C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CF7A4(uint32_t eax, uint32_t edx)
{
    /* EDX is the matrix destination and survives the normalization call. */
    XB_COV(4208);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1CF7A4: ;
    /* 1CF7A4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF7A5: mov ebp, esp */
    ebp = esp;
    /* 1CF7A7: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF7AA: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 1CF7AD: call 0x1cf85c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CF85C)(eax, ecx);
    /* 1CF7B2: fld dword ptr [ebp - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 1CF7B5: fmul dword ptr [0x3b1bb8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BB8u, 0))));
    /* 1CF7BB: mov eax, edx */
    eax = edx;
    /* 1CF7BD: fld dword ptr [ebp - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 1CF7C0: fmul dword ptr [0x3b1bb8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BB8u, 0))));
    /* 1CF7C6: fld dword ptr [ebp - 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 1CF7C9: fmul dword ptr [0x3b1bb8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1BB8u, 0))));
    /* 1CF7CF: fst dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1CF7D2: fld dword ptr [0x3b1a4c] */
    fp[3] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 1CF7D8: fld dword ptr [ebp - 0x14] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 1CF7DB: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1CF7DD: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 1CF7DF: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF7E1: fld st(2) */
    fp[4] = fp[1];
    /* 1CF7E3: fmul dword ptr [ebp - 0x14] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0))));
    /* 1CF7E6: fstp dword ptr [edx + 4] */
    U32((edx + 0x4u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF7E9: fld st(1) */
    fp[4] = fp[2];
    /* 1CF7EB: fmul dword ptr [ebp - 0x14] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0))));
    /* 1CF7EE: fstp dword ptr [edx + 8] */
    U32((edx + 0x8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF7F1: fldz  */
    fp[4] = x87_r24(0.0);
    /* 1CF7F3: fstp dword ptr [edx + 0xc] */
    U32((edx + 0xCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF7F6: fld dword ptr [ebp - 0x10] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 1CF7F9: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1CF7FB: fstp dword ptr [edx + 0x10] */
    U32((edx + 0x10u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF7FE: fld dword ptr [ebp - 0x10] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 1CF801: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 1CF803: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 1CF805: fstp dword ptr [edx + 0x14] */
    U32((edx + 0x14u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF808: fld st(1) */
    fp[4] = fp[2];
    /* 1CF80A: fmul dword ptr [ebp - 0x10] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 1CF80D: fstp dword ptr [edx + 0x18] */
    U32((edx + 0x18u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF810: fldz  */
    fp[4] = x87_r24(0.0);
    /* 1CF812: fstp dword ptr [edx + 0x1c] */
    U32((edx + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF815: fld dword ptr [ebp - 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 1CF818: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1CF81A: fstp dword ptr [edx + 0x20] */
    U32((edx + 0x20u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF81D: fld dword ptr [ebp - 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 1CF820: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 1CF822: fstp dword ptr [edx + 0x24] */
    U32((edx + 0x24u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF825: fld dword ptr [ebp - 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 1CF828: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1CF82A: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 1CF82C: fstp dword ptr [edx + 0x28] */
    U32((edx + 0x28u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 1CF82F: fstp st(0) */
    /* 1CF831: fstp st(0) */
    /* 1CF833: fldz  */
    fp[2] = x87_r24(0.0);
    /* 1CF835: fstp dword ptr [edx + 0x2c] */
    U32((edx + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1CF838: fld dword ptr [ebp - 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 1CF83B: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 1CF83D: fstp dword ptr [edx + 0x30] */
    U32((edx + 0x30u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1CF840: fld dword ptr [ebp - 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 1CF843: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 1CF845: fstp dword ptr [edx + 0x34] */
    U32((edx + 0x34u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1CF848: fstp st(0) */
    /* 1CF84A: fstp st(0) */
    /* 1CF84C: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 1CF84F: fmul dword ptr [ebp - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 1CF852: fstp dword ptr [edx + 0x38] */
    U32((edx + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF855: fld1  */
    fp[0] = x87_r24(1.0);
    /* 1CF857: fstp dword ptr [edx + 0x3c] */
    U32((edx + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF85A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1CF85B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

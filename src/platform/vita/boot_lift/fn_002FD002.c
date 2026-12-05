/* 0x002FD002 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD33(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FD002(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7349);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2FD002: ;
    /* 2FD002: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD003: mov ebp, esp */
    ebp = esp;
    /* 2FD005: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD008: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD00B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FD00E: cmp eax, 0xffffd8f0 */
    (void)lf_sub(&fl, eax, 0xFFFFD8F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD013: fdiv dword ptr [ebp + 0x14] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0x14u), 0))));
    /* 2FD016: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 2FD01C: fstp qword ptr [ebp - 8] */
    lf_std((ebp + 0xFFFFFFF8u), fp[0]);
    /* 2FD01F: jg 0x2fd034 */
    if (CC_G(fl)) goto L_2FD034;
    /* 2FD021: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2FD024: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2FD026: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD028: fldz  */
    fp[0] = x87_r24(0.0);
L_2FD02A: ;
    /* 2FD02A: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2FD02D: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD02F: jmp 0x2fd0bb */
    goto L_2FD0BB;
L_2FD034: ;
    /* 2FD034: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD036: jne 0x2fd048 */
    if (CC_NE(fl)) goto L_2FD048;
    /* 2FD038: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD03B: jne 0x2fd05d */
    if (CC_NE(fl)) goto L_2FD05D;
    /* 2FD03D: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2FD040: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2FD042: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD044: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2FD046: jmp 0x2fd02a */
    XB_PUNTO();
    goto L_2FD02A;
L_2FD048: ;
    /* 2FD048: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD04C: jne 0x2fd05d */
    if (CC_NE(fl)) goto L_2FD05D;
    /* 2FD04E: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2FD051: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2FD053: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD054: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD056: call 0x2fcd33 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_002FCD33)(P_U32(esp, 0));      /* EAXT: fn_002FCD33 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* 2FD05B: jmp 0x2fd02a */
    XB_PUNTO();
    goto L_2FD02A;
L_2FD05D: ;
    /* 2FD05D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD05E: call 0x2fcd33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_002FCD33)(P_U32(esp, 0)));
    esp += 4;
    /* 2FD063: fstp qword ptr [ebp - 0x10] */
    lf_std((ebp + 0xFFFFFFF0u), fp[0]);
    /* 2FD066: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FD069: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD06B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD06C: call 0x2fcd33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_002FCD33)(P_U32(esp, 0)));
    esp += 4;
    /* 2FD071: fld qword ptr [ebp - 8] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 2FD074: fcos  */
    fp[1] = x87_r24(cos(fp[1]));
    /* 2FD076: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2FD079: fld st(0) */
    fp[2] = fp[1];
    /* 2FD07B: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 2FD07D: fsubr qword ptr [0x36c488] */
    fp[2] = x87_sub(lf_ldd(0x0036C488u), fp[2]);
    /* 2FD083: fld1  */
    fp[3] = x87_r24(1.0);
    /* 2FD085: fsub st(2) */
    fp[3] = x87_sub(fp[3], fp[1]);
    /* 2FD087: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 2FD089: fadd st(0), st(0) */
    fp[3] = x87_add(fp[3], fp[3]);
    /* 2FD08B: fld st(2) */
    fp[4] = fp[1];
    /* 2FD08D: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 2FD08F: fsubr qword ptr [0x36c488] */
    fp[4] = x87_sub(lf_ldd(0x0036C488u), fp[4]);
    /* 2FD095: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 2FD097: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 2FD099: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 2FD09B: fsqrt  */
    fp[3] = x87_r24(sqrt(fp[3]));
    /* 2FD09D: fsubp st(1) */
    fp[2] = x87_sub(fp[2], fp[3]);
    /* 2FD09F: fld1  */
    fp[3] = x87_r24(1.0);
    /* 2FD0A1: fsub st(3) */
    fp[3] = x87_sub(fp[3], fp[0]);
    /* 2FD0A3: fdivp st(1) */
    fp[2] = x87_div(fp[2], fp[3]);
    /* 2FD0A5: fstp st(2) */
    fp[0] = fp[2];
    /* 2FD0A7: fstp st(0) */
    /* 2FD0A9: fld st(0) */
    fp[1] = fp[0];
    /* 2FD0AB: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FD0AD: fld1  */
    fp[1] = x87_r24(1.0);
    /* 2FD0AF: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2FD0B2: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 2FD0B4: fmul qword ptr [ebp - 0x10] */
    fp[1] = x87_mul(fp[1], lf_ldd((ebp + 0xFFFFFFF0u)));
    /* 2FD0B7: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FD0B9: fstp st(0) */
L_2FD0BB: ;
    /* 2FD0BB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FD0BC: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

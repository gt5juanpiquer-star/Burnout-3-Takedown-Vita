/* 0x002FD0BF — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
extern void fn_002FCD33(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FD0BF(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7350);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2FD0BF: ;
    /* 2FD0BF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD0C0: mov ebp, esp */
    ebp = esp;
    /* 2FD0C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD0C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD0C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD0C6: cmp dword ptr [ebp + 8], 0xffffd8f0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFFFFD8F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD0CD: jle 0x2fd147 */
    if (CC_LE(fl)) goto L_2FD147;
    /* 2FD0CF: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD0D2: je 0x2fd147 */
    if (CC_E(fl)) goto L_2FD147;
    /* 2FD0D4: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD0D7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FD0DA: fdiv dword ptr [ebp + 0x14] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0x14u), 0))));
    /* 2FD0DD: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD0DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD0E0: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 2FD0E6: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 2FD0E8: fstp qword ptr [ebp - 8] */
    lf_std((ebp + 0xFFFFFFF8u), fp[0]);
    /* 2FD0EB: call 0x2fcd33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_002FCD33)(P_U32(esp, 0)));
    esp += 4;
    /* 2FD0F0: fld qword ptr [ebp - 8] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 2FD0F3: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 2FD0F5: fsubr qword ptr [0x36c488] */
    fp[1] = x87_sub(lf_ldd(0x0036C488u), fp[1]);
    /* 2FD0FB: fld1  */
    fp[2] = x87_r24(1.0);
    /* 2FD0FD: fsub qword ptr [ebp - 8] */
    fp[2] = x87_sub(fp[2], lf_ldd((ebp + 0xFFFFFFF8u)));
    /* 2FD100: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 2FD102: fadd st(0), st(0) */
    fp[2] = x87_add(fp[2], fp[2]);
    /* 2FD104: fld qword ptr [ebp - 8] */
    fp[3] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 2FD107: fmul qword ptr [ebp - 8] */
    fp[3] = x87_mul(fp[3], lf_ldd((ebp + 0xFFFFFFF8u)));
    /* 2FD10A: fsubr qword ptr [0x36c488] */
    fp[3] = x87_sub(lf_ldd(0x0036C488u), fp[3]);
    /* 2FD110: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 2FD112: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 2FD114: fsubp st(1) */
    fp[2] = x87_sub(fp[2], fp[3]);
    /* 2FD116: fsqrt  */
    fp[2] = x87_r24(sqrt(fp[2]));
    /* 2FD118: fsubp st(1) */
    fp[1] = x87_sub(fp[1], fp[2]);
    /* 2FD11A: fld1  */
    fp[2] = x87_r24(1.0);
    /* 2FD11C: fsub st(2) */
    fp[2] = x87_sub(fp[2], fp[0]);
    /* 2FD11E: fdivp st(1) */
    fp[1] = x87_div(fp[1], fp[2]);
    /* 2FD120: fstp st(1) */
    fp[0] = fp[1];
    /* 2FD122: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2FD128: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FD12A: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2FD12D: jne 0x2fd138 */
    if (CC_NE(fl)) goto L_2FD138;
    /* 2FD12F: fstp st(0) */
    /* 2FD131: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 2FD136: jmp 0x2fd147 */
    goto L_2FD147;
L_2FD138: ;
    /* 2FD138: fmul dword ptr [0x300714] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00300714u, 0))));
    /* 2FD13E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD13F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD142: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
L_2FD147: ;
    /* 2FD147: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FD148: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

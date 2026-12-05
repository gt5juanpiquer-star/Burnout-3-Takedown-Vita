/* 0x002FCD81 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCD81(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7342);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCD81: ;
    /* 2FCD81: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCD82: mov ebp, esp */
    ebp = esp;
    /* 2FCD84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCD85: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FCD88: fcomp dword ptr [0x36c654] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C654u, 0))));
    /* 2FCD8E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FCD90: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2FCD93: jp 0x2fcda6 */
    if (CC_P(fl)) goto L_2FCDA6;
    /* 2FCD95: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FCD98: fsub dword ptr [0x36c650] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036C650u, 0))));
    /* 2FCD9E: fmul dword ptr [0x36c64c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C64Cu, 0))));
    /* 2FCDA4: jmp 0x2fcda8 */
    goto L_2FCDA8;
L_2FCDA6: ;
    /* 2FCDA6: fld1  */
    fp[0] = x87_r24(1.0);
L_2FCDA8: ;
    /* 2FCDA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCDA9: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCDAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCDAD: mov dword ptr [ebp + 8], 0x300798 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x300798u);
    /* 2FCDB4: mov edx, 0x130 */
    edx = 0x130u;
    /* 2FCDB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2FCDBA: ;
    /* 2FCDBA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2FCDBD: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FCDBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FCDC0: ;
    /* 2FCDC0: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 2FCDC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCDC4: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 2FCDC6: fmul dword ptr [0x36c648] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C648u, 0))));
    /* 2FCDCC: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCDCF: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCDD4: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 2FCDD6: mov dword ptr [edx + ebx], eax */
    U32((edx + ebx), 0) = (uint32_t)(eax);
    /* 2FCDD9: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCDDC: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCDDF: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCDE0: jne 0x2fcdc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FCDC0; }
    /* 2FCDE2: add dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FCDE6: cmp edx, 0x150 */
    (void)lf_sub(&fl, edx, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCDEC: jl 0x2fcdba */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FCDBA; }
    /* 2FCDEE: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 2FCDF1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCDF2: fmul dword ptr [0x36c648] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C648u, 0))));
    /* 2FCDF8: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCDFB: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCE00: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2FCE02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCE03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCE04: mov dword ptr [ecx + 0x160], eax */
    U32((ecx + 0x160u), 0) = (uint32_t)(eax);
    /* 2FCE0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FCE0B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FCE0C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

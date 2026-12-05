/* 0x002FCE0F — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCE0F(uint32_t a_s0)
{
    XB_COV(7343);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCE0F: ;
    /* 2FCE0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCE10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCE11: mov edx, 0x18c */
    edx = 0x18Cu;
    /* 2FCE16: mov esi, 0x300718 */
    esi = 0x300718u;
L_2FCE1B: ;
    /* 2FCE1B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 2FCE1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCE20: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 2FCE22: fmul dword ptr [0x300714] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00300714u, 0))));
    /* 2FCE28: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCE2B: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCE30: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 2FCE32: mov dword ptr [edx + edi], eax */
    U32((edx + edi), 0) = (uint32_t)(eax);
    /* 2FCE35: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCE38: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCE3B: cmp edx, 0x19c */
    (void)lf_sub(&fl, edx, 0x19Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCE41: jl 0x2fce1b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FCE1B; }
    /* 2FCE43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCE44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCE45: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

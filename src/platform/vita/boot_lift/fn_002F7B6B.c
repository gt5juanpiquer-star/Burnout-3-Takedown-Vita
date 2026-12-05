/* 0x002F7B6B — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F7B6B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7166);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2F7B6B: ;
    /* 2F7B6B: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2F7B6F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F7B73: fld dword ptr [ecx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 2F7B76: fmul dword ptr [eax + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 2F7B79: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2F7B7D: fld dword ptr [ecx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2F7B80: fmul dword ptr [eax + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 2F7B83: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2F7B85: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7B87: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7B89: fmul dword ptr [ecx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 2F7B8C: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2F7B8E: fmul dword ptr [eax + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 2F7B91: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2F7B93: fstp dword ptr [edx + 4] */
    U32((edx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7B96: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2F7B98: fmul dword ptr [eax + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 2F7B9B: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7B9D: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 2F7BA0: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2F7BA2: fstp dword ptr [edx + 8] */
    U32((edx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BA5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

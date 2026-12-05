/* 0x00231550 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00231550(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6194);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_231550: ;
    /* 231550: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231551: fld dword ptr [0x3b24a8] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B24A8u, 0)));
    /* 231557: fdiv dword ptr [esp + 0xc] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 23155B: fmul dword ptr [0x3734bc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003734BCu, 0))));
    /* 231561: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231565: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 231569: fistp dword ptr [esp] */
    U32((esp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 23156C: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 23156F: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 231573: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231575: jle 0x231579 */
    if (CC_LE(fl)) goto L_231579;
    /* 231577: mov eax, ecx */
    eax = ecx;
L_231579: ;
    /* 231579: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 23157A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

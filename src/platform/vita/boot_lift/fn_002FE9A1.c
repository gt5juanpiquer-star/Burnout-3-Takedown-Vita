/* 0x002FE9A1 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FE9A1(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7395);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
L_2FE9A1: ;
    /* 2FE9A1: movzx eax, byte ptr [ecx + 0x25] */
    eax = U8((ecx + 0x25u), 0);
    /* 2FE9A5: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 2FE9A8: mov ax, word ptr [edx + eax*8 + 4] */
    SET_LO16(eax, U16((edx + eax * 8 + 0x4u), 0));
    /* 2FE9AD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FE9AF: mov edx, dword ptr [edx*4 + 0x3007e8] */
    edx = U32((edx * 4 + 0x3007E8u), 0);
    /* 2FE9B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE9B7: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2FE9BB: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE9BD: sub ax, si */
    SET_LO16(eax, lf_sub(&fl, LO16(eax), LO16(esi), 0xFFFFu, 0x8000u));
    /* 2FE9C0: mov word ptr [edx - 0x13ffef8], ax */
    U16((edx + 0xFEC00108u), 0) = (uint16_t)(LO16(eax));
    /* 2FE9C7: and dword ptr [ecx + 0x2c], 0 */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x2Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FE9CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE9CC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

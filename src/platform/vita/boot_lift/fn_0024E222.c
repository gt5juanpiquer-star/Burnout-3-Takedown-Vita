/* 0x0024E222 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024E222(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6646);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24E222: ;
    /* 24E222: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24E226: imul eax, eax, 0x2710 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2710u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24E22C: add dword ptr [ecx + 0x68], eax */
    U32((ecx + 0x68u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x68u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 24E22F: push 0x420a18 */
    esp -= 4;
    P_U32(esp, 0) = 0x420A18u;
    /* 24E234: adc dword ptr [ecx + 0x6c], 0 */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(lf_adc(&fl, U32((ecx + 0x6Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24E238: push dword ptr [ecx + 0x6c] */
    { uint32_t lf_v = U32((ecx + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E23B: push dword ptr [ecx + 0x68] */
    { uint32_t lf_v = U32((ecx + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E23E: push 0x4209f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4209F0u;
    /* 24E243: call dword ptr [0x36bc80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BC80u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24E249: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

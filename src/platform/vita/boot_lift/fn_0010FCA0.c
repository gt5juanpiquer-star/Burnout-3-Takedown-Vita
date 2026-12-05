/* 0x0010FCA0 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010FCA0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3058);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_10FCA0: ;
    /* 10FCA0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10FCA2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10FCA5: movaps xmmword ptr [ecx + 0xf0], xmm0 */
    lf_store_ps((ecx + 0xF0u), &xm0);
    /* 10FCAC: movaps xmmword ptr [ecx + 0x100], xmm0 */
    lf_store_ps((ecx + 0x100u), &xm0);
    /* 10FCB3: movaps xmmword ptr [ecx + 0x110], xmm0 */
    lf_store_ps((ecx + 0x110u), &xm0);
    /* 10FCBA: movaps xmmword ptr [ecx + 0x120], xmm0 */
    lf_store_ps((ecx + 0x120u), &xm0);
    /* 10FCC1: movaps xmmword ptr [ecx + 0x130], xmm0 */
    lf_store_ps((ecx + 0x130u), &xm0);
    /* 10FCC8: jmp dword ptr [eax + 0x1c] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv7, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

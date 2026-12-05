/* 0x0021C5F0 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: lista_get_indice [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_0021C5F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5847);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21C5F0: ;
    /* 21C5F0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21C5F4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C5F6: je 0x21c60e */
    if (CC_E(fl)) goto L_21C60E;
    /* 21C5F8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21C5FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C5FE: jl 0x21c60e */
    if (CC_L(fl)) goto L_21C60E;
    /* 21C600: cmp eax, dword ptr [ecx + 0x18] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21C603: jge 0x21c60e */
    if (CC_GE(fl)) goto L_21C60E;
    /* 21C605: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 21C608: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 21C60B: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 21C60D: ret  */
    goto Lret;
L_21C60E: ;
    /* 21C60E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21C610: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}

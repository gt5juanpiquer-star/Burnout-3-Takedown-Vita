/* 0x002500CE — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002500CE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6774);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2500CE: ;
    /* 2500CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2500D0: cmp dword ptr [0x420a58], eax */
    (void)lf_sub(&fl, U32(0x00420A58u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2500D6: jne 0x250103 */
    if (CC_NE(fl)) goto L_250103;
    /* 2500D8: cmp dword ptr [0x420a5c], eax */
    (void)lf_sub(&fl, U32(0x00420A5Cu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2500DE: jne 0x250103 */
    if (CC_NE(fl)) goto L_250103;
    /* 2500E0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2500E4: mov dword ptr [0x420a58], ecx */
    U32(0x00420A58u, 0) = (uint32_t)(ecx);
    /* 2500EA: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2500EE: mov dword ptr [0x420a5c], ecx */
    U32(0x00420A5Cu, 0) = (uint32_t)(ecx);
    /* 2500F4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2500F8: mov dword ptr [0x420a60], ecx */
    U32(0x00420A60u, 0) = (uint32_t)(ecx);
    /* 2500FE: mov dword ptr [0x420a64], eax */
    U32(0x00420A64u, 0) = (uint32_t)(eax);
L_250103: ;
    /* 250103: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

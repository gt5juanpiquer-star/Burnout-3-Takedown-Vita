/* 0x002F83D7 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F83D7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7180);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F83D7: ;
    /* 2F83D7: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* 2F83DA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2F83DC: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2F83E0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F83E1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F83E3: jbe 0x2f83ec */
    if (CC_BE(fl)) goto L_2F83EC;
    /* 2F83E5: mov eax, 0x88780032 */
    eax = 0x88780032u;
    /* 2F83EA: jmp 0x2f83fb */
    goto L_2F83FB;
L_2F83EC: ;
    /* 2F83EC: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F83EF: lea eax, [ecx + eax + 8] */
    eax = (ecx + eax + 0x8u);
    /* 2F83F3: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2F83F7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F83F9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F83FB: ;
    /* 2F83FB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

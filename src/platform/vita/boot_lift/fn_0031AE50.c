/* 0x0031AE50 — elevado automáticamente de 4617 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0031AE50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7582);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(11664), esp;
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
    esp = lf_base + 11664 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_31AE50: ;
    /* 31AE50: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31AE56: jmp 0x31c044 */
    goto L_31C044;
L_31C044: ;
    /* 31C044: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C046: jne 0x31c04f */
    if (CC_NE(fl)) goto L_31C04F;
    /* 31C048: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31C04D: jmp 0x31c056 */
    goto L_31C056;
L_31C04F: ;
    /* 31C04F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 31C053: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
L_31C056: ;
    /* 31C056: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

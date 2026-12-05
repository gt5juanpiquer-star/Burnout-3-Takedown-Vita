/* 0x00157FD0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00157FD0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3287);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_157FD0: ;
    /* 157FD0: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 157FD3: ja 0x158001 */
    if (CC_A(fl)) goto L_158001;
    /* 157FD5: movzx eax, byte ptr [eax + 0x158020] */
    eax = U8((eax + 0x158020u), 0);
    /* 157FDC: jmp dword ptr [eax*4 + 0x158008] */
    switch (eax) {
    case 0: goto L_157FE3;
    case 1: goto L_157FE9;
    case 2: goto L_157FEF;
    case 3: goto L_157FF5;
    case 4: goto L_157FFB;
    case 5: goto L_158001;
    default: goto Lret;
    }
L_157FE3: ;
    /* 157FE3: mov eax, 0xa79 */
    eax = 0xA79u;
    /* 157FE8: ret  */
    goto Lret;
L_157FE9: ;
    /* 157FE9: mov eax, 0xa7b */
    eax = 0xA7Bu;
    /* 157FEE: ret  */
    goto Lret;
L_157FEF: ;
    /* 157FEF: mov eax, 0xa7c */
    eax = 0xA7Cu;
    /* 157FF4: ret  */
    goto Lret;
L_157FF5: ;
    /* 157FF5: mov eax, 0xa7d */
    eax = 0xA7Du;
    /* 157FFA: ret  */
    goto Lret;
L_157FFB: ;
    /* 157FFB: mov eax, 0xa7e */
    eax = 0xA7Eu;
    /* 158000: ret  */
    goto Lret;
L_158001: ;
    /* 158001: mov eax, 0xa7a */
    eax = 0xA7Au;
    /* 158006: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

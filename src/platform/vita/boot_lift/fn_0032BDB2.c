/* 0x0032BDB2 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032A76B(void);
extern void fn_0032A847(void);
extern void fn_0032A8A1(void);
extern void fn_0032A8F1(void);
extern void fn_0032B628(void);
extern void fn_0032BA70(void);
extern void fn_0032BB0D(void);
extern void fn_0032BCA5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032BDB2(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7843);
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_32BDB2: ;
    /* 32BDB2: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 32BDB6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 32BDB9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32BDBB: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BDBE: ja 0x32be04 */
    if (CC_A(fl)) goto L_32BE04;
    /* 32BDC0: jmp dword ptr [edx*4 + 0x32be07] */
    switch (edx) {
    case 0: goto L_32BDC7;
    case 1: goto L_32BDCE;
    case 2: goto L_32BDD5;
    case 3: goto L_32BDDC;
    case 4: goto L_32BDE3;
    case 5: goto L_32BDEA;
    case 6: goto L_32BDF1;
    case 7: goto L_32BDF8;
    case 8: goto L_32BDFF;
    default: goto Lret;
    }
L_32BDC7: ;
    /* 32BDC7: call 0x32ba70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032BA70)(ecx);
    /* 32BDCC: jmp 0x32be04 */
    goto L_32BE04;
L_32BDCE: ;
    /* 32BDCE: call 0x32bb0d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032BB0D)(ecx);
    /* 32BDD3: jmp 0x32be04 */
    goto L_32BE04;
L_32BDD5: ;
    /* 32BDD5: call 0x32a76b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A76B)(ecx);
    /* 32BDDA: jmp 0x32be04 */
    goto L_32BE04;
L_32BDDC: ;
    /* 32BDDC: call 0x32b628 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032B628)(ecx);
    /* 32BDE1: jmp 0x32be04 */
    goto L_32BE04;
L_32BDE3: ;
    /* 32BDE3: call 0x32a76b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A76B)(ecx);
    /* 32BDE8: jmp 0x32be04 */
    goto L_32BE04;
L_32BDEA: ;
    /* 32BDEA: call 0x32a847 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032A847)(ecx);
    /* 32BDEF: jmp 0x32be04 */
    goto L_32BE04;
L_32BDF1: ;
    /* 32BDF1: call 0x32bca5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032BCA5)(ecx);
    /* 32BDF6: jmp 0x32be04 */
    goto L_32BE04;
L_32BDF8: ;
    /* 32BDF8: call 0x32a8f1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032A8F1)(ecx);
    /* 32BDFD: jmp 0x32be04 */
    goto L_32BE04;
L_32BDFF: ;
    /* 32BDFF: call 0x32a8a1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032A8A1)(ecx);
L_32BE04: ;
    /* 32BE04: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

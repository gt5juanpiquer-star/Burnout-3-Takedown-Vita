/* 0x00220B90 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339C64(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00220B90(uint32_t eax)
{
    XB_COV(5928);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_220B90: ;
    /* 220B90: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220B92: jge 0x220bda */
    if (CC_GE(fl)) goto L_220BDA;
    /* 220B94: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 220B99: cmp eax, 0x2733 */
    (void)lf_sub(&fl, eax, 0x2733u, 0xFFFFFFFFu, 0x80000000u);
    /* 220B9E: je 0x220bd8 */
    if (CC_E(fl)) goto L_220BD8;
    /* 220BA0: cmp eax, 0x2746 */
    (void)lf_sub(&fl, eax, 0x2746u, 0xFFFFFFFFu, 0x80000000u);
    /* 220BA5: je 0x220bd8 */
    if (CC_E(fl)) goto L_220BD8;
    /* 220BA7: cmp eax, 0x2743 */
    (void)lf_sub(&fl, eax, 0x2743u, 0xFFFFFFFFu, 0x80000000u);
    /* 220BAC: je 0x220bd2 */
    if (CC_E(fl)) goto L_220BD2;
    /* 220BAE: cmp eax, 0x2751 */
    (void)lf_sub(&fl, eax, 0x2751u, 0xFFFFFFFFu, 0x80000000u);
    /* 220BB3: je 0x220bd2 */
    if (CC_E(fl)) goto L_220BD2;
    /* 220BB5: cmp eax, 0x2749 */
    (void)lf_sub(&fl, eax, 0x2749u, 0xFFFFFFFFu, 0x80000000u);
    /* 220BBA: jne 0x220bc2 */
    if (CC_NE(fl)) goto L_220BC2;
    /* 220BBC: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 220BC1: ret  */
    goto Lret;
L_220BC2: ;
    /* 220BC2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 220BC4: cmp eax, 0x274d */
    (void)lf_sub(&fl, eax, 0x274Du, 0xFFFFFFFFu, 0x80000000u);
    /* 220BC9: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 220BCC: add ecx, -7 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 220BCF: mov eax, ecx */
    eax = ecx;
    /* 220BD1: ret  */
    goto Lret;
L_220BD2: ;
    /* 220BD2: mov eax, 0xfffffffb */
    eax = 0xFFFFFFFBu;
    /* 220BD7: ret  */
    goto Lret;
L_220BD8: ;
    /* 220BD8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_220BDA: ;
    /* 220BDA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

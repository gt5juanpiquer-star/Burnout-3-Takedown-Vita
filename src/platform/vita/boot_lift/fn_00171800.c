/* 0x00171800 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_00171800(uint32_t ecx)
{
    XB_COV(3485);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_171800: ;
    /* 171800: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 171806: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 171808: jne 0x17182b */
    if (CC_NE(fl)) goto L_17182B;
    /* 17180A: cmp dword ptr [ecx + 0x1920], 1 */
    (void)lf_sub(&fl, U32((ecx + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 171811: jne 0x17182b */
    if (CC_NE(fl)) goto L_17182B;
    /* 171813: mov al, byte ptr [ecx + 0x19a8] */
    SET_LO8(eax, U8((ecx + 0x19A8u), 0));
    /* 171819: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17181B: je 0x17182b */
    if (CC_E(fl)) goto L_17182B;
    /* 17181D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 17181F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 171821: mov byte ptr [ecx + 0x19a8], 0 */
    U8((ecx + 0x19A8u), 0) = (uint8_t)(0x0u);
    /* 171828: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_17182B: ;
    /* 17182B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

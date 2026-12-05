/* 0x00027E00 — elevado automáticamente de 21 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00027E00(uint32_t eax)
{
    XB_COV(1367);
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
L_27E00: ;
    /* 27E00: mov ecx, dword ptr [eax + 0x1f0] */
    ecx = U32((eax + 0x1F0u), 0);
    /* 27E06: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 27E08: je 0x27e12 */
    if (CC_E(fl)) goto L_27E12;
    /* 27E0A: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 27E0F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 27E11: ret  */
    goto Lret;
L_27E12: ;
    /* 27E12: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 27E14: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

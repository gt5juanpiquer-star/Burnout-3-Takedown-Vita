/* 0x00062B20 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062B20(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(1721);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_62B20: ;
    /* 62B20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62B22: je 0x62b30 */
    if (CC_E(fl)) goto L_62B30;
    /* 62B24: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 62B27: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 62B2A: jl 0x62b2f */
    if (CC_L(fl)) goto L_62B2F;
L_62B2C: ;
    /* 62B2C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62B2F: ;
    /* 62B2F: ret  */
    goto Lret;
L_62B30: ;
    /* 62B30: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62B33: jne 0x62b3c */
    if (CC_NE(fl)) goto L_62B3C;
    /* 62B35: mov eax, dword ptr [esi + 0x1cc] */
    eax = U32((esi + 0x1CCu), 0);
    /* 62B3B: ret  */
    goto Lret;
L_62B3C: ;
    /* 62B3C: movsx edx, byte ptr [esi + 0x360] */
    edx = SX8(U8((esi + 0x360u), 0));
    /* 62B43: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62B45: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62B47: jle 0x62b2c */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62B2C; }
    /* 62B49: lea ecx, [esi + 0x1cc] */
    ecx = (esi + 0x1CCu);
    /* 62B4F: nop  */
L_62B50: ;
    /* 62B50: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62B52: je 0x62b60 */
    if (CC_E(fl)) goto L_62B60;
    /* 62B54: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62B55: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62B58: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62B5A: jl 0x62b50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62B50; }
    /* 62B5C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62B5F: ret  */
    goto Lret;
L_62B60: ;
    /* 62B60: mov eax, dword ptr [esi + eax*4 + 0x1d0] */
    eax = U32((esi + eax * 4 + 0x1D0u), 0);
    /* 62B67: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

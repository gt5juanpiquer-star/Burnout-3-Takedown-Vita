/* 0x00062C10 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062C10(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(1723);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_62C10: ;
    /* 62C10: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62C12: je 0x62c20 */
    if (CC_E(fl)) goto L_62C20;
    /* 62C14: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 62C17: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 62C1A: jl 0x62c1f */
    if (CC_L(fl)) goto L_62C1F;
L_62C1C: ;
    /* 62C1C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62C1F: ;
    /* 62C1F: ret  */
    goto Lret;
L_62C20: ;
    /* 62C20: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62C23: jne 0x62c2c */
    if (CC_NE(fl)) goto L_62C2C;
    /* 62C25: mov eax, dword ptr [esi + 0x334] */
    eax = U32((esi + 0x334u), 0);
    /* 62C2B: ret  */
    goto Lret;
L_62C2C: ;
    /* 62C2C: movsx edx, byte ptr [esi + 0x362] */
    edx = SX8(U8((esi + 0x362u), 0));
    /* 62C33: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62C35: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62C37: jle 0x62c1c */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62C1C; }
    /* 62C39: lea ecx, [esi + 0x334] */
    ecx = (esi + 0x334u);
    /* 62C3F: nop  */
L_62C40: ;
    /* 62C40: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62C42: je 0x62c50 */
    if (CC_E(fl)) goto L_62C50;
    /* 62C44: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62C45: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62C48: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62C4A: jl 0x62c40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62C40; }
    /* 62C4C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62C4F: ret  */
    goto Lret;
L_62C50: ;
    /* 62C50: mov eax, dword ptr [esi + eax*4 + 0x338] */
    eax = U32((esi + eax * 4 + 0x338u), 0);
    /* 62C57: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

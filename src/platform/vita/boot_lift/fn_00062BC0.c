/* 0x00062BC0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062BC0(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(1722);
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
L_62BC0: ;
    /* 62BC0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62BC2: je 0x62bd0 */
    if (CC_E(fl)) goto L_62BD0;
    /* 62BC4: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 62BC7: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 62BCA: jl 0x62bcf */
    if (CC_L(fl)) goto L_62BCF;
L_62BCC: ;
    /* 62BCC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62BCF: ;
    /* 62BCF: ret  */
    goto Lret;
L_62BD0: ;
    /* 62BD0: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62BD3: jne 0x62bdc */
    if (CC_NE(fl)) goto L_62BDC;
    /* 62BD5: mov eax, dword ptr [esi + 0x308] */
    eax = U32((esi + 0x308u), 0);
    /* 62BDB: ret  */
    goto Lret;
L_62BDC: ;
    /* 62BDC: movsx edx, byte ptr [esi + 0x361] */
    edx = SX8(U8((esi + 0x361u), 0));
    /* 62BE3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62BE5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62BE7: jle 0x62bcc */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62BCC; }
    /* 62BE9: lea ecx, [esi + 0x308] */
    ecx = (esi + 0x308u);
    /* 62BEF: nop  */
L_62BF0: ;
    /* 62BF0: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62BF2: je 0x62c00 */
    if (CC_E(fl)) goto L_62C00;
    /* 62BF4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62BF5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62BF8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62BFA: jl 0x62bf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62BF0; }
    /* 62BFC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62BFF: ret  */
    goto Lret;
L_62C00: ;
    /* 62C00: mov eax, dword ptr [esi + eax*4 + 0x30c] */
    eax = U32((esi + eax * 4 + 0x30Cu), 0);
    /* 62C07: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

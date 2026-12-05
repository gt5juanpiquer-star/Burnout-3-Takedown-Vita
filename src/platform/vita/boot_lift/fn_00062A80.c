/* 0x00062A80 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062A80(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(1719);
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
L_62A80: ;
    /* 62A80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62A82: je 0x62a90 */
    if (CC_E(fl)) goto L_62A90;
    /* 62A84: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 62A87: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 62A8A: jl 0x62a8f */
    if (CC_L(fl)) goto L_62A8F;
L_62A8C: ;
    /* 62A8C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62A8F: ;
    /* 62A8F: ret  */
    goto Lret;
L_62A90: ;
    /* 62A90: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62A93: jne 0x62a9c */
    if (CC_NE(fl)) goto L_62A9C;
    /* 62A95: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 62A9B: ret  */
    goto Lret;
L_62A9C: ;
    /* 62A9C: movsx edx, byte ptr [esi + 0x35e] */
    edx = SX8(U8((esi + 0x35Eu), 0));
    /* 62AA3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62AA5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62AA7: jle 0x62a8c */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62A8C; }
    /* 62AA9: lea ecx, [esi + 0x14c] */
    ecx = (esi + 0x14Cu);
    /* 62AAF: nop  */
L_62AB0: ;
    /* 62AB0: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62AB2: je 0x62ac0 */
    if (CC_E(fl)) goto L_62AC0;
    /* 62AB4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62AB5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62AB8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62ABA: jl 0x62ab0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62AB0; }
    /* 62ABC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62ABF: ret  */
    goto Lret;
L_62AC0: ;
    /* 62AC0: mov eax, dword ptr [esi + eax*4 + 0x150] */
    eax = U32((esi + eax * 4 + 0x150u), 0);
    /* 62AC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00062AD0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062AD0(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(1720);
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
L_62AD0: ;
    /* 62AD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62AD2: je 0x62ae0 */
    if (CC_E(fl)) goto L_62AE0;
    /* 62AD4: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 62AD7: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 62ADA: jl 0x62adf */
    if (CC_L(fl)) goto L_62ADF;
L_62ADC: ;
    /* 62ADC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62ADF: ;
    /* 62ADF: ret  */
    goto Lret;
L_62AE0: ;
    /* 62AE0: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62AE3: jne 0x62aec */
    if (CC_NE(fl)) goto L_62AEC;
    /* 62AE5: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 62AEB: ret  */
    goto Lret;
L_62AEC: ;
    /* 62AEC: movsx edx, byte ptr [esi + 0x360] */
    edx = SX8(U8((esi + 0x360u), 0));
    /* 62AF3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62AF5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62AF7: jle 0x62adc */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62ADC; }
    /* 62AF9: lea ecx, [esi + 0x1a0] */
    ecx = (esi + 0x1A0u);
    /* 62AFF: nop  */
L_62B00: ;
    /* 62B00: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62B02: je 0x62b10 */
    if (CC_E(fl)) goto L_62B10;
    /* 62B04: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62B05: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62B08: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62B0A: jl 0x62b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62B00; }
    /* 62B0C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62B0F: ret  */
    goto Lret;
L_62B10: ;
    /* 62B10: mov eax, dword ptr [esi + eax*4 + 0x1a4] */
    eax = U32((esi + eax * 4 + 0x1A4u), 0);
    /* 62B17: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

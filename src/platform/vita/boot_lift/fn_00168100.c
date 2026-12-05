/* 0x00168100 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00168100(void)
{
    XB_COV(3420);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_168100: ;
    /* 168100: mov eax, dword ptr [0x4d0b00] */
    eax = U32(0x004D0B00u, 0);
    /* 168105: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16810A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16810C: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16810E: je 0x168116 */
    if (CC_E(fl)) goto L_168116;
    /* 168110: mov al, byte ptr [0x4d0af8] */
    SET_LO8(eax, U8(0x004D0AF8u, 0));
    /* 168115: ret  */
    goto Lret;
L_168116: ;
    /* 168116: mov eax, dword ptr [0x4d1750] */
    eax = U32(0x004D1750u, 0);
    /* 16811B: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 168120: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 168122: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 168124: mov al, byte ptr [0x4d1748] */
    SET_LO8(eax, U8(0x004D1748u, 0));
    /* 168129: jne 0x16812d */
    if (CC_NE(fl)) goto L_16812D;
    /* 16812B: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_16812D: ;
    /* 16812D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

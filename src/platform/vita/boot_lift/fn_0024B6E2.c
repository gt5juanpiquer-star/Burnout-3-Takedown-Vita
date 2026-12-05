/* 0x0024B6E2 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024B6E2(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6556);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24B6E2: ;
    /* 24B6E2: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24B6E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6E8: je 0x24b703 */
    if (CC_E(fl)) goto L_24B703;
    /* 24B6EA: cmp dword ptr [esp + 0xc], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6EF: je 0x24b703 */
    if (CC_E(fl)) goto L_24B703;
    /* 24B6F1: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 24B6F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24B6F5: jne 0x24b706 */
    if (CC_NE(fl)) goto L_24B706;
    /* 24B6F7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24B6FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B6FD: je 0x24b703 */
    if (CC_E(fl)) goto L_24B703;
    /* 24B6FF: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_24B703: ;
    /* 24B703: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B705: ret  */
    goto Lret;
L_24B706: ;
    /* 24B706: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24B70A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B70C: je 0x24b715 */
    if (CC_E(fl)) goto L_24B715;
    /* 24B70E: movzx ax, al */
    SET_LO16(eax, LO8(eax));
    /* 24B712: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
L_24B715: ;
    /* 24B715: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B717: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B718: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

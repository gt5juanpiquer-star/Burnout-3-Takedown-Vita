/* 0x001B9D80 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_001B9D80(uint32_t ecx)
{
    XB_COV(3897);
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
L_1B9D80: ;
    /* 1B9D80: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 1B9D83: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9D85: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9D87: je 0x1b9d8a */
    if (CC_E(fl)) goto L_1B9D8A;
    /* 1B9D89: ret  */
    goto Lret;
L_1B9D8A: ;
    /* 1B9D8A: cmp byte ptr [ecx + 0x15], al */
    (void)lf_sub(&fl, U8((ecx + 0x15u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1B9D8D: je 0x1b9d9b */
    if (CC_E(fl)) goto L_1B9D9B;
    /* 1B9D8F: mov byte ptr [ecx + 0x14], al */
    U8((ecx + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 1B9D92: mov byte ptr [ecx + 0x15], al */
    U8((ecx + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 1B9D95: mov eax, 2 */
    eax = 0x2u;
    /* 1B9D9A: ret  */
    goto Lret;
L_1B9D9B: ;
    /* 1B9D9B: cmp byte ptr [ecx + 0x16], al */
    (void)lf_sub(&fl, U8((ecx + 0x16u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 1B9D9E: je 0x1b9da6 */
    if (CC_E(fl)) goto L_1B9DA6;
    /* 1B9DA0: mov eax, 1 */
    eax = 0x1u;
    /* 1B9DA5: ret  */
    goto Lret;
L_1B9DA6: ;
    /* 1B9DA6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9DA7: mov bl, byte ptr [ecx + 0x14] */
    SET_LO8(ebx, U8((ecx + 0x14u), 0));
    /* 1B9DAA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9DAC: cmp bl, al */
    (void)lf_sub(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u);
    /* 1B9DAE: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1B9DB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9DB2: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B9DB3: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9DB6: mov eax, edx */
    eax = edx;
    /* 1B9DB8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}

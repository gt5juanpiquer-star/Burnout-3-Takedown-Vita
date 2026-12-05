/* 0x001B3E90 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B3E90(uint32_t eax)
{
    XB_COV(3820);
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
L_1B3E90: ;
    /* 1B3E90: mov edx, dword ptr [eax + 0x140] */
    edx = U32((eax + 0x140u), 0);
    /* 1B3E96: mov ecx, 1 */
    ecx = 0x1u;
    /* 1B3E9B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3E9D: je 0x1b3ec3 */
    if (CC_E(fl)) goto L_1B3EC3;
    /* 1B3E9F: cmp dword ptr [eax + 0x140], 4 */
    (void)lf_sub(&fl, U32((eax + 0x140u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3EA6: je 0x1b3ec3 */
    if (CC_E(fl)) goto L_1B3EC3;
    /* 1B3EA8: cmp dword ptr [eax + 0x140], 5 */
    (void)lf_sub(&fl, U32((eax + 0x140u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3EAF: je 0x1b3ec3 */
    if (CC_E(fl)) goto L_1B3EC3;
    /* 1B3EB1: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1B3EB4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3EB6: mov dword ptr [eax + 0x140], ecx */
    U32((eax + 0x140u), 0) = (uint32_t)(ecx);
    /* 1B3EBC: mov byte ptr [eax + 0x144], cl */
    U8((eax + 0x144u), 0) = (uint8_t)(LO8(ecx));
    /* 1B3EC2: ret  */
    goto Lret;
L_1B3EC3: ;
    /* 1B3EC3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3EC5: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1B3EC8: mov dword ptr [eax + 0x140], ecx */
    U32((eax + 0x140u), 0) = (uint32_t)(ecx);
    /* 1B3ECE: mov byte ptr [eax + 0x144], cl */
    U8((eax + 0x144u), 0) = (uint8_t)(LO8(ecx));
    /* 1B3ED4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

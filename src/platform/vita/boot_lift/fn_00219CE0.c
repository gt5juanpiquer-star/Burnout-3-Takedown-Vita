/* 0x00219CE0 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00219CE0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5793);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_219CE0: ;
    /* 219CE0: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 219CE4: cmp ecx, 0x646f6e65 */
    (void)lf_sub(&fl, ecx, 0x646F6E65u, 0xFFFFFFFFu, 0x80000000u);
    /* 219CEA: jne 0x219d06 */
    if (CC_NE(fl)) goto L_219D06;
    /* 219CEC: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 219CF0: mov eax, dword ptr [eax + 0x108] */
    eax = U32((eax + 0x108u), 0);
    /* 219CF6: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 219CF9: je 0x219d4f */
    if (CC_E(fl)) goto L_219D4F;
    /* 219CFB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 219CFD: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D00: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 219D03: mov eax, ecx */
    eax = ecx;
    /* 219D05: ret  */
    goto Lret;
L_219D06: ;
    /* 219D06: cmp ecx, 0x64617461 */
    (void)lf_sub(&fl, ecx, 0x64617461u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D0C: jne 0x219d2d */
    if (CC_NE(fl)) goto L_219D2D;
    /* 219D0E: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 219D12: mov eax, dword ptr [edx + 0x108] */
    eax = U32((edx + 0x108u), 0);
    /* 219D18: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D1B: je 0x219d4f */
    if (CC_E(fl)) goto L_219D4F;
    /* 219D1D: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D20: je 0x219d27 */
    if (CC_E(fl)) goto L_219D27;
    /* 219D22: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D25: jne 0x219d9f */
    if (CC_NE(fl)) goto L_219D9F;
L_219D27: ;
    /* 219D27: mov eax, 1 */
    eax = 0x1u;
    /* 219D2C: ret  */
    goto Lret;
L_219D2D: ;
    /* 219D2D: cmp ecx, 0x6d6f6465 */
    (void)lf_sub(&fl, ecx, 0x6D6F6465u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D33: jne 0x219d40 */
    if (CC_NE(fl)) goto L_219D40;
    /* 219D35: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 219D39: mov eax, dword ptr [eax + 0x10c] */
    eax = U32((eax + 0x10Cu), 0);
    /* 219D3F: ret  */
    goto Lret;
L_219D40: ;
    /* 219D40: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 219D44: mov eax, dword ptr [edx + 0x108] */
    eax = U32((edx + 0x108u), 0);
    /* 219D4A: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D4D: jne 0x219d53 */
    if (CC_NE(fl)) goto L_219D53;
L_219D4F: ;
    /* 219D4F: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 219D52: ret  */
    goto Lret;
L_219D53: ;
    /* 219D53: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D56: je 0x219d63 */
    if (CC_E(fl)) goto L_219D63;
    /* 219D58: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D5B: je 0x219d63 */
    if (CC_E(fl)) goto L_219D63;
    /* 219D5D: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 219D62: ret  */
    goto Lret;
L_219D63: ;
    /* 219D63: cmp ecx, 0x68656164 */
    (void)lf_sub(&fl, ecx, 0x68656164u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D69: jne 0x219d72 */
    if (CC_NE(fl)) goto L_219D72;
    /* 219D6B: mov eax, dword ptr [edx + 0x11c] */
    eax = U32((edx + 0x11Cu), 0);
    /* 219D71: ret  */
    goto Lret;
L_219D72: ;
    /* 219D72: cmp ecx, 0x626f6479 */
    (void)lf_sub(&fl, ecx, 0x626F6479u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D78: jne 0x219d81 */
    if (CC_NE(fl)) goto L_219D81;
    /* 219D7A: mov eax, dword ptr [edx + 0x120] */
    eax = U32((edx + 0x120u), 0);
    /* 219D80: ret  */
    goto Lret;
L_219D81: ;
    /* 219D81: cmp ecx, 0x64617465 */
    (void)lf_sub(&fl, ecx, 0x64617465u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D87: jne 0x219d90 */
    if (CC_NE(fl)) goto L_219D90;
    /* 219D89: mov eax, dword ptr [edx + 0x114] */
    eax = U32((edx + 0x114u), 0);
    /* 219D8F: ret  */
    goto Lret;
L_219D90: ;
    /* 219D90: cmp ecx, 0x636f6465 */
    (void)lf_sub(&fl, ecx, 0x636F6465u, 0xFFFFFFFFu, 0x80000000u);
    /* 219D96: jne 0x219d9f */
    if (CC_NE(fl)) goto L_219D9F;
    /* 219D98: mov eax, dword ptr [edx + 0x110] */
    eax = U32((edx + 0x110u), 0);
    /* 219D9E: ret  */
    goto Lret;
L_219D9F: ;
    /* 219D9F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219DA1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

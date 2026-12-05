/* 0x001B5A40 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B5A40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3850);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B5A40: ;
    /* 1B5A40: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1B5A44: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5A45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5A46: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1B5A4A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5A4C: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1B5A4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5A51: jl 0x1b5a5c */
    if (CC_L(fl)) goto L_1B5A5C;
    /* 1B5A53: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5A56: jge 0x1b5a5c */
    if (CC_GE(fl)) goto L_1B5A5C;
    /* 1B5A58: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1B5A5A: jmp 0x1b5a5e */
    goto L_1B5A5E;
L_1B5A5C: ;
    /* 1B5A5C: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_1B5A5E: ;
    /* 1B5A5E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1B5A60: je 0x1b5a79 */
    if (CC_E(fl)) goto L_1B5A79;
    /* 1B5A62: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B5A64: je 0x1b5a79 */
    if (CC_E(fl)) goto L_1B5A79;
    /* 1B5A66: mov dword ptr [ecx + 0x118], esi */
    U32((ecx + 0x118u), 0) = (uint32_t)(esi);
    /* 1B5A6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5A6D: mov dword ptr [ecx + 0x11c], eax */
    U32((ecx + 0x11Cu), 0) = (uint32_t)(eax);
    /* 1B5A73: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B5A75: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B5A76: ret 8 */
    goto Lret;
L_1B5A79: ;
    /* 1B5A79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B5A7A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B5A7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B5A7D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

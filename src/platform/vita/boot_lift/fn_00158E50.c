/* 0x00158E50 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00158E50(uint32_t ebx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3307);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_158E50: ;
    /* 158E50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158E51: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 158E55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158E56: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 158E59: mov esi, 0x7fffffff */
    esi = 0x7FFFFFFFu;
    /* 158E5E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_158E60: ;
    /* 158E60: cmp dword ptr [edx + 0x3a0598], ebx */
    (void)lf_sub(&fl, U32((edx + 0x3A0598u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 158E66: jne 0x158e84 */
    if (CC_NE(fl)) goto L_158E84;
    /* 158E68: mov ecx, dword ptr [edx + 0x3a06a8] */
    ecx = U32((edx + 0x3A06A8u), 0);
    /* 158E6E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 158E70: jle 0x158e84 */
    if (CC_LE(fl)) goto L_158E84;
    /* 158E72: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 158E74: jg 0x158e7e */
    if (CC_G(fl)) goto L_158E7E;
    /* 158E76: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158E78: jle 0x158e84 */
    if (CC_LE(fl)) goto L_158E84;
    /* 158E7A: mov eax, ecx */
    eax = ecx;
    /* 158E7C: jmp 0x158e84 */
    goto L_158E84;
L_158E7E: ;
    /* 158E7E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 158E80: jge 0x158e84 */
    if (CC_GE(fl)) goto L_158E84;
    /* 158E82: mov esi, ecx */
    esi = ecx;
L_158E84: ;
    /* 158E84: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 158E87: cmp edx, 0x10c */
    (void)lf_sub(&fl, edx, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 158E8D: jl 0x158e60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158E60; }
    /* 158E8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158E91: jg 0x158ea3 */
    if (CC_G(fl)) goto L_158EA3;
    /* 158E93: cmp esi, 0x7fffffff */
    (void)lf_sub(&fl, esi, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 158E99: jge 0x158ea0 */
    if (CC_GE(fl)) goto L_158EA0;
    /* 158E9B: mov eax, esi */
    eax = esi;
    /* 158E9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 158E9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 158E9F: ret  */
    goto Lret;
L_158EA0: ;
    /* 158EA0: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_158EA3: ;
    /* 158EA3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 158EA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 158EA5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

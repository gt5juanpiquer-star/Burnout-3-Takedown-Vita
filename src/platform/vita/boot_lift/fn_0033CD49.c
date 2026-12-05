/* 0x0033CD49 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033CD49(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8152);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33CD49: ;
    /* 33CD49: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CD4A: mov esi, dword ptr [ecx + 0xacc] */
    esi = U32((ecx + 0xACCu), 0);
    /* 33CD50: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD52: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD54: je 0x33cd82 */
    if (CC_E(fl)) goto L_33CD82;
    /* 33CD56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CD57: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 33CD5B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD5D: je 0x33cd81 */
    if (CC_E(fl)) goto L_33CD81;
    /* 33CD5F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 33CD61: jne 0x33cd81 */
    if (CC_NE(fl)) goto L_33CD81;
    /* 33CD63: movzx ecx, byte ptr [ecx + 0xe] */
    ecx = U8((ecx + 0xEu), 0);
    /* 33CD67: mov edx, ebx */
    edx = ebx;
    /* 33CD69: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD6C: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD6E: jae 0x33cd81 */
    if (CC_AE(fl)) goto L_33CD81;
    /* 33CD70: imul edx, edx, 0x130 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x130u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33CD76: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD78: mov eax, edx */
    eax = edx;
    /* 33CD7A: cmp dword ptr [eax + 4], ebx */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD7D: je 0x33cd81 */
    if (CC_E(fl)) goto L_33CD81;
    /* 33CD7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33CD81: ;
    /* 33CD81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33CD82: ;
    /* 33CD82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CD83: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

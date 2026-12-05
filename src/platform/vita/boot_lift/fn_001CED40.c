/* 0x001CED40 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5AFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CED40(uint32_t esi, uint32_t a_s0)
{
    XB_COV(4188);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CED40: ;
    /* 1CED40: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1CED43: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED46: je 0x1ced57 */
    if (CC_E(fl)) goto L_1CED57;
    /* 1CED48: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED4B: je 0x1ced57 */
    if (CC_E(fl)) goto L_1CED57;
    /* 1CED4D: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED50: je 0x1ced57 */
    if (CC_E(fl)) goto L_1CED57;
    /* 1CED52: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED55: jne 0x1ceda4 */
    if (CC_NE(fl)) goto L_1CEDA4;
L_1CED57: ;
    /* 1CED57: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CED5A: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1CED5C: jne 0x1ceda4 */
    if (CC_NE(fl)) goto L_1CEDA4;
    /* 1CED5E: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1CED60: jne 0x1ceda0 */
    if (CC_NE(fl)) goto L_1CEDA0;
    /* 1CED62: mov al, byte ptr [esp + 4] */
    SET_LO8(eax, P_U8((esp + 0x4u), 0));
    /* 1CED66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CED68: je 0x1ced8b */
    if (CC_E(fl)) goto L_1CED8B;
    /* 1CED6A: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CED70: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CED72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CED73: call 0x2f5afb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AFB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CED78: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CED7B: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CED7E: mov dword ptr [esi + 0x24], 0xa */
    U32((esi + 0x24u), 0) = (uint32_t)(0xAu);
    /* 1CED85: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CED88: ret 4 */
    goto Lret;
L_1CED8B: ;
    /* 1CED8B: mov ecx, dword ptr [esi + 0x248] */
    ecx = U32((esi + 0x248u), 0);
    /* 1CED91: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CED93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CED94: call 0x2f5afb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AFB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CED99: mov dword ptr [esi + 0x24], 0xb */
    U32((esi + 0x24u), 0) = (uint32_t)(0xBu);
L_1CEDA0: ;
    /* 1CEDA0: and dword ptr [esi + 0x28], 0xfffffffd */
    U32((esi + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x28u), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
L_1CEDA4: ;
    /* 1CEDA4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

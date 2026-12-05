/* 0x000809C0 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000809C0(uint32_t a_s0)
{
    XB_COV(2041);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_809C0: ;
    /* 809C0: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 809C5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 809C7: je 0x809d3 */
    if (CC_E(fl)) goto L_809D3;
    /* 809C9: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 809CE: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_809D3: ;
    /* 809D3: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 809D7: movzx eax, word ptr [eax + 8] */
    eax = U16((eax + 0x8u), 0);
    /* 809DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 809DD: jl 0x80a15 */
    if (CC_L(fl)) goto L_80A15;
    /* 809DF: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 809E2: jle 0x809ff */
    if (CC_LE(fl)) goto L_809FF;
    /* 809E4: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 809E7: jne 0x80a15 */
    if (CC_NE(fl)) goto L_80A15;
    /* 809E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 809EB: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 809F0: mov edx, eax */
    edx = eax;
    /* 809F2: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 809F7: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 809FC: ret 4 */
    goto Lret;
L_809FF: ;
    /* 809FF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80A01: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 80A06: mov edx, 3 */
    edx = 0x3u;
    /* 80A0B: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 80A10: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_80A15: ;
    /* 80A15: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

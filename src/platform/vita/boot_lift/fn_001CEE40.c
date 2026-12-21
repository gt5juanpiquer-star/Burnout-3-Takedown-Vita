/* 0x001CEE40 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5B00(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CEE40(uint32_t esi)
{
    XB_COV(4190);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1CEE40: ;
    /* 1CEE40: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1CEE43: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE46: je 0x1cee4d */
    if (CC_E(fl)) goto L_1CEE4D;
    /* 1CEE48: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE4B: jne 0x1cee8d */
    if (CC_NE(fl)) goto L_1CEE8D;
L_1CEE4D: ;
    /* 1CEE4D: test byte ptr [esi + 0x28], 1 */
    (void)lf_logic(&fl, U8((esi + 0x28u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1CEE51: jne 0x1cee69 */
    if (CC_NE(fl)) goto L_1CEE69;
    /* 1CEE53: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CEE59: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CEE5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CEE5D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CEE5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEE60: call 0x2f5b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1CEE65: or dword ptr [esi + 0x28], 1 */
    U32((esi + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x28u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_1CEE69: ;
    /* 1CEE69: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CEE6C: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1CEE6F: and eax, 0xffffffed */
    eax = lf_logic(&fl, eax & 0xFFFFFFEDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE72: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE75: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEE78: jl 0x1cee86 */
    if (CC_L(fl)) goto L_1CEE86;
    /* 1CEE7A: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE7D: jg 0x1cee86 */
    if (CC_G(fl)) goto L_1CEE86;
    /* 1CEE7F: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE82: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEE85: ret  */
    goto Lret;
L_1CEE86: ;
    /* 1CEE86: mov dword ptr [esi + 0x24], 0xe */
    U32((esi + 0x24u), 0) = (uint32_t)(0xEu);
L_1CEE8D: ;
    /* 1CEE8D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}

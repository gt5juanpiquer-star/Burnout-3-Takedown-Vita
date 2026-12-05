/* 0x0034CD10 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034CD10_nat(uint32_t ecx);
uint32_t fn_0034CD10(uint32_t ecx)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034CD10U), 0)) return fn_0034CD10_nat(ecx);
    XB_COV(8425);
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
L_34CD10: ;
    /* 34CD10: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34CD12: mov edx, eax */
    edx = eax;
    /* 34CD14: and edx, 0x70000 */
    edx = lf_logic(&fl, edx & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD1A: cmp edx, 0x50000 */
    (void)lf_sub(&fl, edx, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CD21: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 34CD27: jne 0x34cd45 */
    if (CC_NE(fl)) goto L_34CD45;
    /* 34CD29: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 34CD2C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD2E: je 0x34cd45 */
    if (CC_E(fl)) goto L_34CD45;
    /* 34CD30: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD35: jne 0x34cd84 */
    if (CC_NE(fl)) goto L_34CD84;
    /* 34CD37: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD39: je 0x34cd43 */
    if (CC_E(fl)) goto L_34CD43;
    /* 34CD3B: test dword ptr [edx], 0x780000 */
    (void)lf_logic(&fl, U32((edx), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD41: jne 0x34cd84 */
    if (CC_NE(fl)) goto L_34CD84;
L_34CD43: ;
    /* 34CD43: mov ecx, edx */
    ecx = edx;
L_34CD45: ;
    /* 34CD45: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34CD47: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD4C: jne 0x34cd84 */
    if (CC_NE(fl)) goto L_34CD84;
    /* 34CD4E: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD53: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD58: jne 0x34cd69 */
    if (CC_NE(fl)) goto L_34CD69;
    /* 34CD5A: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 34CD5D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD5F: je 0x34cd69 */
    if (CC_E(fl)) goto L_34CD69;
    /* 34CD61: test dword ptr [eax], 0x780000 */
    (void)lf_logic(&fl, U32((eax), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD67: jne 0x34cd84 */
    if (CC_NE(fl)) goto L_34CD84;
L_34CD69: ;
    /* 34CD69: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 34CD6C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD6E: je 0x34cd8b */
    if (CC_E(fl)) goto L_34CD8B;
    /* 34CD70: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 34CD73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CD74: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 34CD76: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 34CD79: mov edi, eax */
    edi = eax;
    /* 34CD7B: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD7D: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD7F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34CD82: jae 0x34cd8b */
    if (CC_AE(fl)) goto L_34CD8B;
L_34CD84: ;
    /* 34CD84: mov eax, 1 */
    eax = 0x1u;
    /* 34CD89: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34CD8A: ret  */
    goto Lret;
L_34CD8B: ;
    /* 34CD8B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CD8D: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 34CD90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34CD91: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

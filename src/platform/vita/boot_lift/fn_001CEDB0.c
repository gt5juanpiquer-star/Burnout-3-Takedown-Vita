/* 0x001CEDB0 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5AFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

void fn_001CEDB0(uint32_t esi)
{
    XB_COV(4189);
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
L_1CEDB0: ;
    /* 1CEDB0: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CEDB3: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1CEDB5: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1CEDB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEDB9: mov edi, 0xb */
    edi = 0xBu;
    /* 1CEDBE: je 0x1cee04 */
    if (CC_E(fl)) goto L_1CEE04;
    /* 1CEDC0: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEDC3: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEDC5: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEDC8: je 0x1cedd9 */
    if (CC_E(fl)) goto L_1CEDD9;
    /* 1CEDCA: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEDCD: je 0x1cedd9 */
    if (CC_E(fl)) goto L_1CEDD9;
    /* 1CEDCF: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEDD2: je 0x1cedd9 */
    if (CC_E(fl)) goto L_1CEDD9;
    /* 1CEDD4: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEDD7: jne 0x1cee3a */
    if (CC_NE(fl)) goto L_1CEE3A;
L_1CEDD9: ;
    /* 1CEDD9: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1CEDDB: jne 0x1cee3a */
    if (CC_NE(fl)) goto L_1CEE3A;
    /* 1CEDDD: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1CEDDF: jne 0x1cee36 */
    if (CC_NE(fl)) goto L_1CEE36;
    /* 1CEDE1: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* 1CEDE7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CEDE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEDEA: call 0x2f5afb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AFB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEDEF: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CEDF2: mov dword ptr [esi + 0x24], 0xa */
    U32((esi + 0x24u), 0) = (uint32_t)(0xAu);
    /* 1CEDF9: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEDFC: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 1CEDFF: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEE02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CEE03: ret  */
    goto Lret;
L_1CEE04: ;
    /* 1CEE04: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE07: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE09: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CEE0C: je 0x1cee1d */
    if (CC_E(fl)) goto L_1CEE1D;
    /* 1CEE0E: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE11: je 0x1cee1d */
    if (CC_E(fl)) goto L_1CEE1D;
    /* 1CEE13: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE16: je 0x1cee1d */
    if (CC_E(fl)) goto L_1CEE1D;
    /* 1CEE18: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE1B: jne 0x1cee3a */
    if (CC_NE(fl)) goto L_1CEE3A;
L_1CEE1D: ;
    /* 1CEE1D: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1CEE1F: jne 0x1cee3a */
    if (CC_NE(fl)) goto L_1CEE3A;
    /* 1CEE21: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1CEE23: jne 0x1cee36 */
    if (CC_NE(fl)) goto L_1CEE36;
    /* 1CEE25: mov ecx, dword ptr [esi + 0x248] */
    ecx = U32((esi + 0x248u), 0);
    /* 1CEE2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CEE2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEE2E: call 0x2f5afb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AFB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEE33: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
L_1CEE36: ;
    /* 1CEE36: and dword ptr [esi + 0x28], 0xfffffffd */
    U32((esi + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x28u), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
L_1CEE3A: ;
    /* 1CEE3A: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 1CEE3D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CEE3E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* 0x001BE090 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211760(void);
extern void fn_00211930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BE090(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3988);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1BE090: ;
    /* 1BE090: mov edx, dword ptr [ecx + 0x118] */
    edx = U32((ecx + 0x118u), 0);
    /* 1BE096: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE097: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE098: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BE09D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0A2: je 0x1be0ef */
    if (CC_E(fl)) goto L_1BE0EF;
    /* 1BE0A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE0A5: call 0x211760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211760)(P_U32(esp, 0));
    /* 1BE0AA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0AD: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0B0: ja 0x1be0ef */
    if (CC_A(fl)) goto L_1BE0EF;
    /* 1BE0B2: jmp dword ptr [eax*4 + 0x1be0f8] */
    switch (eax) {
    case 0: goto L_1BE0B9;
    case 1: goto L_1BE0C2;
    case 2: goto L_1BE0CB;
    case 3: goto L_1BE0D4;
    case 4: goto L_1BE0DD;
    case 5: goto L_1BE0E6;
    default: goto Lret;
    }
L_1BE0B9: ;
    /* 1BE0B9: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 1BE0BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0C1: ret  */
    goto Lret;
L_1BE0C2: ;
    /* 1BE0C2: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
    /* 1BE0C8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0CA: ret  */
    goto Lret;
L_1BE0CB: ;
    /* 1BE0CB: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
    /* 1BE0D1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0D3: ret  */
    goto Lret;
L_1BE0D4: ;
    /* 1BE0D4: mov dword ptr [esi], 3 */
    U32((esi), 0) = (uint32_t)(0x3u);
    /* 1BE0DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0DC: ret  */
    goto Lret;
L_1BE0DD: ;
    /* 1BE0DD: mov dword ptr [esi], 4 */
    U32((esi), 0) = (uint32_t)(0x4u);
    /* 1BE0E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0E5: ret  */
    goto Lret;
L_1BE0E6: ;
    /* 1BE0E6: mov dword ptr [esi], 5 */
    U32((esi), 0) = (uint32_t)(0x5u);
    /* 1BE0EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE0EE: ret  */
    goto Lret;
L_1BE0EF: ;
    /* 1BE0EF: mov eax, 5 */
    eax = 0x5u;
    /* 1BE0F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

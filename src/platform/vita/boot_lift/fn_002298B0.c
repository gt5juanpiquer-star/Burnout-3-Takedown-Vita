/* 0x002298B0 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2CD9(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002298B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6103);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2298B0: ;
    /* 2298B0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2298B4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2298B6: je 0x2298d9 */
    if (CC_E(fl)) goto L_2298D9;
    /* 2298B8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2298BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2298BE: je 0x2298cd */
    if (CC_E(fl)) goto L_2298CD;
    /* 2298C0: or eax, 0x21890000 */
    eax = lf_logic(&fl, eax | 0x21890000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2298C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2298C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2298C7: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2298CC: ret  */
    goto Lret;
L_2298CD: ;
    /* 2298CD: mov eax, 0x21892000 */
    eax = 0x21892000u;
    /* 2298D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2298D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2298D4: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2298D9: ;
    /* 2298D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

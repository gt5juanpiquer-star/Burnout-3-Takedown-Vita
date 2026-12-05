/* 0x0032D016 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CEB(void);
extern void fn_001D1D58(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032D016(uint32_t a_s0)
{
    XB_COV(7871);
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
L_32D016: ;
    /* 32D016: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D017: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 32D01B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D01D: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 32D020: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D021: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 32D024: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D025: push dword ptr [esi + 0x1c] */
    { uint32_t lf_v = U32((esi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D028: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32D02D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D02F: jne 0x32d063 */
    if (CC_NE(fl)) goto L_32D063;
    /* 32D031: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 32D036: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D03B: je 0x32d05b */
    if (CC_E(fl)) goto L_32D05B;
    /* 32D03D: cmp eax, 0x3e4 */
    (void)lf_sub(&fl, eax, 0x3E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D042: je 0x32d05b */
    if (CC_E(fl)) goto L_32D05B;
    /* 32D044: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D046: jle 0x32d052 */
    if (CC_LE(fl)) goto L_32D052;
    /* 32D048: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D04D: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_32D052: ;
    /* 32D052: mov ecx, eax */
    ecx = eax;
    /* 32D054: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 32D057: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32D059: jmp 0x32d06c */
    goto L_32D06C;
L_32D05B: ;
    /* 32D05B: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 32D05E: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D061: jmp 0x32d06c */
    goto L_32D06C;
L_32D063: ;
    /* 32D063: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 32D066: mov dword ptr [eax], 0x1500f0 */
    U32((eax), 0) = (uint32_t)(0x1500F0u);
L_32D06C: ;
    /* 32D06C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 32D06E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D06F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

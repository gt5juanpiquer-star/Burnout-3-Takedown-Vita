/* 0x001F0D70 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E16E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F0D70(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4832);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F0D70: ;
    /* 1F0D70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0D71: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F0D75: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F0D77: push 0x41b6d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B6D0u;
    /* 1F0D7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0D7D: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F0D82: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0D85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0D87: je 0x1f0da4 */
    if (CC_E(fl)) goto L_1F0DA4;
    /* 1F0D89: cmp dword ptr [esp + 0xc], 8 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0D8E: jne 0x1f0da8 */
    if (CC_NE(fl)) goto L_1F0DA8;
    /* 1F0D90: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F0D92: push 0x41b6d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B6D8u;
    /* 1F0D97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F0D98: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F0D9D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0DA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0DA2: jne 0x1f0da8 */
    if (CC_NE(fl)) goto L_1F0DA8;
L_1F0DA4: ;
    /* 1F0DA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0DA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F0DA7: ret  */
    goto Lret;
L_1F0DA8: ;
    /* 1F0DA8: mov eax, esi */
    eax = esi;
    /* 1F0DAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F0DAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

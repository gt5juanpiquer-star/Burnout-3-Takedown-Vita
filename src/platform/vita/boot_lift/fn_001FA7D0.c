/* 0x001FA7D0 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA2D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FA7D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5079);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FA7D0: ;
    /* 1FA7D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA7D1: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 1FA7D5: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1FA7D8: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7DB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7DD: je 0x1fa7f5 */
    if (CC_E(fl)) goto L_1FA7F5;
    /* 1FA7DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1FA7E0: ;
    /* 1FA7E0: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1FA7E2: add eax, -0x50 */
    eax = lf_add(&fl, eax, 0xFFFFFFB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA7E6: call 0x1fa2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA2D0)(P_U32(esp, 0));
    /* 1FA7EB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7EE: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7F0: mov eax, esi */
    eax = esi;
    /* 1FA7F2: jne 0x1fa7e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FA7E0; }
    /* 1FA7F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1FA7F5: ;
    /* 1FA7F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FA7F8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001ED730 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E16E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ED730(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4767);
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
L_1ED730: ;
    /* 1ED730: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED731: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1ED735: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1ED737: push 0x41b600 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B600u;
    /* 1ED73C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED73D: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ED742: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED745: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED747: je 0x1ed764 */
    if (CC_E(fl)) goto L_1ED764;
    /* 1ED749: cmp dword ptr [esp + 0xc], 8 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED74E: jne 0x1ed768 */
    if (CC_NE(fl)) goto L_1ED768;
    /* 1ED750: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1ED752: push 0x41b654 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B654u;
    /* 1ED757: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED758: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ED75D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED760: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED762: jne 0x1ed768 */
    if (CC_NE(fl)) goto L_1ED768;
L_1ED764: ;
    /* 1ED764: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED766: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED767: ret  */
    goto Lret;
L_1ED768: ;
    /* 1ED768: mov eax, esi */
    eax = esi;
    /* 1ED76A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED76B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002117A0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00220990(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002117A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5659);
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
L_2117A0: ;
    /* 2117A0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2117A4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2117A6: je 0x2117d2 */
    if (CC_E(fl)) goto L_2117D2;
    /* 2117A8: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 2117AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2117AD: je 0x2117d2 */
    if (CC_E(fl)) goto L_2117D2;
    /* 2117AF: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2117B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2117B7: je 0x2117d2 */
    if (CC_E(fl)) goto L_2117D2;
    /* 2117B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2117BA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2117BC: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2117C0: push 0x2a */
    esp -= 4;
    P_U32(esp, 0) = 0x2Au;
    /* 2117C2: add eax, 0x35 */
    eax = lf_add(&fl, eax, 0x35u, 0xFFFFFFFFu, 0x80000000u);
    /* 2117C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2117C6: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 2117C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2117C9: call 0x220990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00220990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2117CE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2117D1: ret  */
    goto Lret;
L_2117D2: ;
    /* 2117D2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2117D4: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2117D8: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 2117DA: add edx, 0x35 */
    edx = lf_add(&fl, edx, 0x35u, 0xFFFFFFFFu, 0x80000000u);
    /* 2117DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2117DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2117DF: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2117E4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2117E7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

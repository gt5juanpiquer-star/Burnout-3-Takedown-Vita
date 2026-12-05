/* 0x00212780 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211E80(void);
extern void fn_002126D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00212780(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5695);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_212780: ;
    /* 212780: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 212784: cmp eax, 0x100000 */
    (void)lf_sub(&fl, eax, 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 212789: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21278A: jne 0x2127b5 */
    if (CC_NE(fl)) goto L_2127B5;
    /* 21278C: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 212790: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212791: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212792: call 0x211e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 212797: mov ecx, dword ptr [esi + 0x94] */
    ecx = U32((esi + 0x94u), 0);
    /* 21279D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2127A0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2127A2: jl 0x2127f5 */
    if (CC_L(fl)) goto L_2127F5;
    /* 2127A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2127A5: call 0x2126d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002126D0)(P_U32(esp, 0));
    /* 2127AA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2127AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2127AF: je 0x2127f5 */
    if (CC_E(fl)) goto L_2127F5;
L_2127B1: ;
    /* 2127B1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2127B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2127B4: ret  */
    goto Lret;
L_2127B5: ;
    /* 2127B5: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 2127BA: jne 0x2127d8 */
    if (CC_NE(fl)) goto L_2127D8;
    /* 2127BC: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2127C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2127C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2127C2: call 0x211e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2127C7: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 2127CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2127D0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2127D2: jl 0x2127f5 */
    if (CC_L(fl)) goto L_2127F5;
    /* 2127D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2127D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2127D7: ret  */
    goto Lret;
L_2127D8: ;
    /* 2127D8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2127DB: jne 0x2127f5 */
    if (CC_NE(fl)) goto L_2127F5;
    /* 2127DD: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2127E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2127E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2127E3: call 0x211e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2127E8: mov ecx, dword ptr [esi + 0x90] */
    ecx = U32((esi + 0x90u), 0);
    /* 2127EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2127F1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2127F3: jge 0x2127b1 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2127B1; }
L_2127F5: ;
    /* 2127F5: mov eax, 1 */
    eax = 0x1u;
    /* 2127FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2127FB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

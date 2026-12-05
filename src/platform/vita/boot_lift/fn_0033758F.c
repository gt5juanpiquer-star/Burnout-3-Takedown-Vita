/* 0x0033758F — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003369FB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033758F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7994);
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
L_33758F: ;
    /* 33758F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 337593: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 337597: mov edx, eax */
    edx = eax;
    /* 337599: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33759C: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33759F: add dword ptr [ecx + 0x50], eax */
    U32((ecx + 0x50u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x50u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3375A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3375A3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3375A5: cmp dword ptr [ecx + 0x3c], esi */
    (void)lf_sub(&fl, U32((ecx + 0x3Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3375A8: je 0x3375c3 */
    if (CC_E(fl)) goto L_3375C3;
    /* 3375AA: mov edx, dword ptr [ecx + 0x4c] */
    edx = U32((ecx + 0x4Cu), 0);
    /* 3375AD: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3375AF: jb 0x3375e9 */
    if (CC_B(fl)) goto L_3375E9;
    /* 3375B1: mov esi, dword ptr [ecx + 0x48] */
    esi = U32((ecx + 0x48u), 0);
    /* 3375B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3375B5: lea edi, [esi + eax] */
    edi = (esi + eax);
    /* 3375B8: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3375BA: mov dword ptr [ecx + 0x48], edi */
    U32((ecx + 0x48u), 0) = (uint32_t)(edi);
    /* 3375BD: mov dword ptr [ecx + 0x4c], edx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(edx);
    /* 3375C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3375C1: jmp 0x3375e5 */
    goto L_3375E5;
L_3375C3: ;
    /* 3375C3: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3375C5: jbe 0x3375cb */
    if (CC_BE(fl)) goto L_3375CB;
    /* 3375C7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3375C9: jmp 0x3375e9 */
    goto L_3375E9;
L_3375CB: ;
    /* 3375CB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 3375CD: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 3375D0: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3375D3: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3375D6: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3375D8: cmp eax, dword ptr [edx + 4] */
    (void)lf_sub(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3375DB: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 3375DE: jbe 0x3375e5 */
    if (CC_BE(fl)) goto L_3375E5;
    /* 3375E0: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 3375E3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3375E5: ;
    /* 3375E5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3375E7: jne 0x3375f4 */
    if (CC_NE(fl)) goto L_3375F4;
L_3375E9: ;
    /* 3375E9: push 0xfffffc12 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC12u;
    /* 3375EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3375EF: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3375F4: ;
    /* 3375F4: mov eax, esi */
    eax = esi;
    /* 3375F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3375F7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

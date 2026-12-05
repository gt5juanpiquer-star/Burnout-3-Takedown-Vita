/* 0x00243460 — elevado automáticamente de 149 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001B93F0(void);
extern void fn_001B9430(void);
extern void fn_003396D9(void);
extern void fn_003396FA(void);
extern void fn_0033972A(void);
extern void fn_0033A611(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00243460(uint32_t ebx)
{
    XB_COV(6328);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_243460: ;
    /* 243460: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243461: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243462: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 243464: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 24346C: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 243471: mov esi, eax */
    esi = eax;
    /* 243473: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 243476: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243478: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24347A: je 0x2434f2 */
    if (CC_E(fl)) goto L_2434F2;
    /* 24347C: mov ecx, esi */
    ecx = esi;
    /* 24347E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 243480: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 243483: push 0xfe */
    esp -= 4;
    P_U32(esp, 0) = 0xFEu;
    /* 243488: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 24348B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24348D: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 243490: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 243492: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 243495: call 0x3396d9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396D9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24349A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24349D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 24349F: je 0x2434d0 */
    if (CC_E(fl)) goto L_2434D0;
    /* 2434A1: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2434A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434A6: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 2434A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434AA: mov word ptr [edi], 2 */
    U16((edi), 0) = (uint16_t)(0x2u);
    /* 2434AF: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 2434B6: call 0x33a611 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A611)(P_U32(esp, 0));
    esp += 4;
    /* 2434BB: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2434BD: mov word ptr [esi + 6], ax */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 2434C1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2434C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434C5: call 0x33972a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033972A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2434CA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2434CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2434CE: jne 0x2434de */
    if (CC_NE(fl)) goto L_2434DE;
L_2434D0: ;
    /* 2434D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434D1: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 2434D6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2434D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2434DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2434DC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2434DD: ret  */
    goto Lret;
L_2434DE: ;
    /* 2434DE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2434E0: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 2434E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434E5: push 0x8004667e */
    esp -= 4;
    P_U32(esp, 0) = 0x8004667Eu;
    /* 2434EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2434EB: call 0x3396fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396FA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2434F0: mov eax, esi */
    eax = esi;
L_2434F2: ;
    /* 2434F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2434F3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2434F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

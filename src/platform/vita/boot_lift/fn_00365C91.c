/* 0x00365C91 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003653F7(void);
extern void fn_00365470(void);
extern void fn_0036586E(void);
extern void fn_00365B90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00365C91(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8732);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
L_365C91: ;
    /* 365C91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365C92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365C93: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365C97: mov edi, ecx */
    edi = ecx;
    /* 365C99: call 0x3653f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003653F7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 365C9E: mov esi, eax */
    esi = eax;
    /* 365CA0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365CA2: je 0x365d03 */
    if (CC_E(fl)) goto L_365D03;
    /* 365CA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365CA5: mov ecx, edi */
    ecx = edi;
    /* 365CA7: call 0x365470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365470)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 365CAC: cmp byte ptr [esi], 0xfe */
    (void)lf_sub(&fl, U8((esi), 0), 0xFEu, 0xFFu, 0x80u);
    /* 365CAF: jne 0x365ce3 */
    if (CC_NE(fl)) goto L_365CE3;
    /* 365CB1: mov eax, dword ptr [0x41acbc] */
    eax = U32(0x0041ACBCu, 0);
    /* 365CB6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365CB8: jne 0x365cc7 */
    if (CC_NE(fl)) goto L_365CC7;
    /* 365CBA: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 365CBD: mov dword ptr [0x41acbc], eax */
    U32(0x0041ACBCu, 0) = (uint32_t)(eax);
    /* 365CC2: jmp 0x365cd2 */
    goto L_365CD2;
L_365CC4: ;
    /* 365CC4: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
L_365CC7: ;
    /* 365CC7: cmp esi, dword ptr [eax + 0x10] */
    (void)lf_sub(&fl, esi, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 365CCA: jne 0x365cc4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_365CC4; }
    /* 365CCC: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 365CCF: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
L_365CD2: ;
    /* 365CD2: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365CD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365CD7: mov ecx, 0x41ac40 */
    ecx = 0x41AC40u;
    /* 365CDC: call 0x36586e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036586E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 365CE1: jmp 0x365d03 */
    goto L_365D03;
L_365CE3: ;
    /* 365CE3: cmp byte ptr [0x41ac40], 0 */
    (void)lf_sub(&fl, U8(0x0041AC40u, 0), 0x0u, 0xFFu, 0x80u);
    /* 365CEA: je 0x365cfd */
    if (CC_E(fl)) goto L_365CFD;
    /* 365CEC: cmp dword ptr [0x41acc0], esi */
    (void)lf_sub(&fl, U32(0x0041ACC0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365CF2: jne 0x365cfd */
    if (CC_NE(fl)) goto L_365CFD;
    /* 365CF4: mov byte ptr [0x41ac41], 1 */
    U8(0x0041AC41u, 0) = (uint8_t)(0x1u);
    /* 365CFB: jmp 0x365d03 */
    goto L_365D03;
L_365CFD: ;
    /* 365CFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365CFE: call 0x365b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B90)(P_U32(esp, 0));
    esp += 4;
L_365D03: ;
    /* 365D03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 365D04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365D05: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x0032A847 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329DFB(void);
extern void fn_00329E29(void);
extern void fn_00329E82(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032A847(uint32_t ecx)
{
    XB_COV(7805);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_32A847: ;
    /* 32A847: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A848: mov esi, ecx */
    esi = ecx;
    /* 32A84A: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A84E: je 0x32a89c */
    if (CC_E(fl)) goto L_32A89C;
    /* 32A850: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A853: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32A856: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A85B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A85D: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32A860: je 0x32a883 */
    if (CC_E(fl)) goto L_32A883;
    /* 32A862: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 32A869: jl 0x32a883 */
    if (CC_L(fl)) goto L_32A883;
    /* 32A86B: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32A86E: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 32A871: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A874: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A875: mov ecx, esi */
    ecx = esi;
    /* 32A877: call 0x329dfb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329DFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A87C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A87E: jge 0x32a883 */
    if (CC_GE(fl)) goto L_32A883;
    /* 32A880: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_32A883: ;
    /* 32A883: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A887: jne 0x32a89c */
    if (CC_NE(fl)) goto L_32A89C;
    /* 32A889: mov ecx, esi */
    ecx = esi;
    /* 32A88B: call 0x329e29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E29)(ecx);
    /* 32A890: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32A893: call 0x329e82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E82)(ecx);
    /* 32A898: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_32A89C: ;
    /* 32A89C: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32A89F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A8A0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002112B0 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C470(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002112B0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5639);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_2112B0: ;
    /* 2112B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2112B1: mov edi, eax */
    edi = eax;
    /* 2112B3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2112B5: je 0x2112f4 */
    if (CC_E(fl)) goto L_2112F4;
    /* 2112B7: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 2112BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2112BF: je 0x2112f4 */
    if (CC_E(fl)) goto L_2112F4;
    /* 2112C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2112C2: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2112C4: call dword ptr [edi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edi), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2112C6: mov esi, eax */
    esi = eax;
    /* 2112C8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2112CC: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 2112CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2112CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2112D0: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2112D5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 2112D9: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 2112DC: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 2112E2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2112E5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2112E7: je 0x2112f3 */
    if (CC_E(fl)) goto L_2112F3;
    /* 2112E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2112EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2112EB: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2112F0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2112F3: ;
    /* 2112F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2112F4: ;
    /* 2112F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2112F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x0021D5E0 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021D5E0(uint32_t eax, uint32_t edx)
{
    XB_COV(5877);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_21D5E0: ;
    /* 21D5E0: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 21D5E3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D5E6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D5E8: je 0x21d62a */
    if (CC_E(fl)) goto L_21D62A;
    /* 21D5EA: mov ecx, dword ptr [eax + 0x8e4] */
    ecx = U32((eax + 0x8E4u), 0);
    /* 21D5F0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D5F2: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 21D5F5: je 0x21d62a */
    if (CC_E(fl)) goto L_21D62A;
    /* 21D5F7: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D5FA: je 0x21d62a */
    if (CC_E(fl)) goto L_21D62A;
    /* 21D5FC: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 21D600: mov edx, dword ptr [eax + 0x8e0] */
    edx = U32((eax + 0x8E0u), 0);
    /* 21D606: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D607: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 21D60B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D60C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D60D: mov dword ptr [esp + 0xc], 0x636f6e6e */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x636F6E6Eu);
    /* 21D615: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 21D61D: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 21D625: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ecx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D627: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21D62A: ;
    /* 21D62A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D62D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

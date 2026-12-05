/* 0x001E1AD0 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwErrorSet [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E1AD0(uint32_t a_s0)
{
    XB_COV(4599);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E1AD0: ;
    /* 1E1AD0: mov ecx, dword ptr [0x41b024] */
    ecx = U32(0x0041B024u, 0);
    /* 1E1AD6: mov eax, dword ptr [ecx + 0x759660] */
    eax = U32((ecx + 0x759660u), 0);
    /* 1E1ADC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1ADE: jne 0x1e1b1e */
    if (CC_NE(fl)) goto L_1E1B1E;
    /* 1E1AE0: mov eax, dword ptr [ecx + 0x759664] */
    eax = U32((ecx + 0x759664u), 0);
    /* 1E1AE6: mov edx, 0x80000000 */
    edx = 0x80000000u;
    /* 1E1AEB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1AED: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E1AF1: jne 0x1e1b22 */
    if (CC_NE(fl)) goto L_1E1B22;
    /* 1E1AF3: test dword ptr [eax + 4], edx */
    (void)lf_logic(&fl, U32((eax + 0x4u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1AF6: je 0x1e1b0c */
    if (CC_E(fl)) goto L_1E1B0C;
    /* 1E1AF8: mov dword ptr [ecx + 0x759660], 0 */
    U32((ecx + 0x759660u), 0) = (uint32_t)(0x0u);
    /* 1E1B02: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E1B05: mov dword ptr [ecx + 0x759664], edx */
    U32((ecx + 0x759664u), 0) = (uint32_t)(edx);
    /* 1E1B0B: ret  */
    goto Lret;
L_1E1B0C: ;
    /* 1E1B0C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1E1B0E: mov dword ptr [ecx + 0x759660], edx */
    U32((ecx + 0x759660u), 0) = (uint32_t)(edx);
    /* 1E1B14: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E1B17: mov dword ptr [ecx + 0x759664], edx */
    U32((ecx + 0x759664u), 0) = (uint32_t)(edx);
    /* 1E1B1D: ret  */
    goto Lret;
L_1E1B1E: ;
    /* 1E1B1E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
L_1E1B22: ;
    /* 1E1B22: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

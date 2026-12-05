/* 0x0024FE5F — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0024FE5F(void)
{
    XB_COV(6758);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24FE5F: ;
    /* 24FE5F: cmp dword ptr [0x420a50], 0 */
    (void)lf_sub(&fl, U32(0x00420A50u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE66: je 0x24fe8b */
    if (CC_E(fl)) goto L_24FE8B;
    /* 24FE68: mov edx, 0 */
    edx = 0x0u;
    /* 24FE6D: mov ecx, 0x420a50 */
    ecx = 0x420A50u;
    /* 24FE72: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_24FE74: ;
    /* 24FE74: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 24FE77: jne 0x24fe74 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24FE74; }
    /* 24FE79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE7B: je 0x24fe8b */
    if (CC_E(fl)) goto L_24FE8B;
    /* 24FE7D: lea ecx, [eax - 0x6000] */
    ecx = (eax + 0xFFFFA000u);
    /* 24FE83: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FE84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FE85: call dword ptr [0x36bd78] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BD78u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24FE8B: ;
    /* 24FE8B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

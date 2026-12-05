/* 0x00075BC0 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00075BC0(uint32_t eax, uint32_t ecx)
{
    XB_COV(1931);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_75BC0: ;
    /* 75BC0: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 75BC3: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 75BC6: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 75BC9: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 75BCC: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 75BCF: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 75BD2: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 75BD5: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 75BD8: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 75BDB: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 75BDE: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 75BE2: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 75BE6: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 75BE9: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 75BEC: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* 75BEF: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* 75BF2: mov edx, dword ptr [ecx + 0x38] */
    edx = U32((ecx + 0x38u), 0);
    /* 75BF5: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* 75BF8: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 75BFB: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 75BFE: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 75C01: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 75C04: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* 75C07: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 75C0A: mov edx, dword ptr [ecx + 0x48] */
    edx = U32((ecx + 0x48u), 0);
    /* 75C0D: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* 75C10: mov ecx, dword ptr [ecx + 0x4c] */
    ecx = U32((ecx + 0x4Cu), 0);
    /* 75C13: mov dword ptr [eax + 0x4c], ecx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 75C16: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

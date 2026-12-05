/* 0x00250BD1 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00250BD1(uint32_t ecx)
{
    XB_COV(6793);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_250BD1: ;
    /* 250BD1: mov eax, ecx */
    eax = ecx;
    /* 250BD3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250BD5: lea edx, [eax + 0x9c] */
    edx = (eax + 0x9Cu);
    /* 250BDB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 250BDD: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 250BE0: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 250BE3: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 250BE6: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 250BE9: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 250BEC: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 250BEF: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 250BF2: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 250BF5: mov dword ptr [eax + 0x30], 0xffff */
    U32((eax + 0x30u), 0) = (uint32_t)(0xFFFFu);
    /* 250BFC: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 250BFF: mov dword ptr [eax + 0x58], ecx */
    U32((eax + 0x58u), 0) = (uint32_t)(ecx);
    /* 250C02: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 250C05: mov dword ptr [eax + 0x98], 1 */
    U32((eax + 0x98u), 0) = (uint32_t)(0x1u);
    /* 250C0F: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 250C11: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 250C14: mov dword ptr [eax + 0xa4], ecx */
    U32((eax + 0xA4u), 0) = (uint32_t)(ecx);
    /* 250C1A: mov dword ptr [eax + 0xa8], ecx */
    U32((eax + 0xA8u), 0) = (uint32_t)(ecx);
    /* 250C20: mov dword ptr [eax + 0x90], ecx */
    U32((eax + 0x90u), 0) = (uint32_t)(ecx);
    /* 250C26: mov dword ptr [eax + 0x94], ecx */
    U32((eax + 0x94u), 0) = (uint32_t)(ecx);
    /* 250C2C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

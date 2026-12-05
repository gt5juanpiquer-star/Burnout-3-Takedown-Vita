/* 0x001B9440 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B9440(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3890);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B9440: ;
    /* 1B9440: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9442: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9445: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1B9448: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 1B944B: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 1B944E: mov dword ptr [ecx + 0x3e4], eax */
    U32((ecx + 0x3E4u), 0) = (uint32_t)(eax);
    /* 1B9454: mov dword ptr [ecx + 0x3e8], eax */
    U32((ecx + 0x3E8u), 0) = (uint32_t)(eax);
    /* 1B945A: mov dword ptr [ecx + 0x3ec], eax */
    U32((ecx + 0x3ECu), 0) = (uint32_t)(eax);
    /* 1B9460: mov dword ptr [ecx + 0x3f0], eax */
    U32((ecx + 0x3F0u), 0) = (uint32_t)(eax);
    /* 1B9466: mov dword ptr [ecx + 0x490], edx */
    U32((ecx + 0x490u), 0) = (uint32_t)(edx);
    /* 1B946C: mov dword ptr [ecx + 0x494], edx */
    U32((ecx + 0x494u), 0) = (uint32_t)(edx);
    /* 1B9472: mov dword ptr [ecx + 0x498], edx */
    U32((ecx + 0x498u), 0) = (uint32_t)(edx);
    /* 1B9478: mov dword ptr [ecx + 0x49c], edx */
    U32((ecx + 0x49Cu), 0) = (uint32_t)(edx);
    /* 1B947E: mov dword ptr [ecx + 0x4b8], 0x3ac5f4 */
    U32((ecx + 0x4B8u), 0) = (uint32_t)(0x3AC5F4u);
    /* 1B9488: mov byte ptr [ecx + 0x168], al */
    U8((ecx + 0x168u), 0) = (uint8_t)(LO8(eax));
    /* 1B948E: mov dword ptr [ecx + 0x4bc], eax */
    U32((ecx + 0x4BCu), 0) = (uint32_t)(eax);
    /* 1B9494: mov dword ptr [0x49f908], eax */
    U32(0x0049F908u, 0) = (uint32_t)(eax);
    /* 1B9499: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

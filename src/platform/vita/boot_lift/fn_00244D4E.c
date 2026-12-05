/* 0x00244D4E — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00244D4E(uint32_t eax, uint32_t ebp, uint32_t a_s0)
{
    XB_COV(6384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_244D4E: ;
    /* 244D4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244D4F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244D50: mov ebx, 0x3c64c0 */
    ebx = 0x3C64C0u;
    /* 244D55: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 244D58: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 244D5B: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 244D5E: mov dword ptr [ebx + 0xc], ebp */
    U32((ebx + 0xCu), 0) = (uint32_t)(ebp);
    /* 244D61: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244D62: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244D63: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001FF660 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FF660(uint32_t a_s0)
{
    XB_COV(5256);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FF660: ;
    /* 1FF660: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FF664: mov edx, dword ptr [0x41c984] */
    edx = U32(0x0041C984u, 0);
    /* 1FF66A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF66C: mov dword ptr [eax + 0x78], ecx */
    U32((eax + 0x78u), 0) = (uint32_t)(ecx);
    /* 1FF66F: mov dword ptr [eax + 0x88], ecx */
    U32((eax + 0x88u), 0) = (uint32_t)(ecx);
    /* 1FF675: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 1FF678: mov dword ptr [eax + 0x84], ecx */
    U32((eax + 0x84u), 0) = (uint32_t)(ecx);
    /* 1FF67E: mov ecx, dword ptr [eax + 0x8c] */
    ecx = U32((eax + 0x8Cu), 0);
    /* 1FF684: mov dword ptr [eax + 0x80], edx */
    U32((eax + 0x80u), 0) = (uint32_t)(edx);
    /* 1FF68A: mov edx, dword ptr [0x41c980] */
    edx = U32(0x0041C980u, 0);
    /* 1FF690: or ecx, 0x20 */
    ecx = lf_logic(&fl, ecx | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF693: mov dword ptr [eax + 0x7c], edx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(edx);
    /* 1FF696: mov dword ptr [eax + 0x8c], ecx */
    U32((eax + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 1FF69C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

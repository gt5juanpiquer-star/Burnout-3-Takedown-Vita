/* 0x00251D6D — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00251D6D(uint32_t a_s0)
{
    XB_COV(6831);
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
L_251D6D: ;
    /* 251D6D: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 251D71: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251D73: cmp dword ptr [eax + 0xfa0], ecx */
    (void)lf_sub(&fl, U32((eax + 0xFA0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251D79: je 0x251d9f */
    if (CC_E(fl)) goto L_251D9F;
    /* 251D7B: mov edx, dword ptr [eax + 0xf88] */
    edx = U32((eax + 0xF88u), 0);
    /* 251D81: mov dword ptr [eax + 0xf80], edx */
    U32((eax + 0xF80u), 0) = (uint32_t)(edx);
    /* 251D87: mov edx, dword ptr [eax + 0xf8c] */
    edx = U32((eax + 0xF8Cu), 0);
    /* 251D8D: mov dword ptr [eax + 0xf84], edx */
    U32((eax + 0xF84u), 0) = (uint32_t)(edx);
    /* 251D93: mov dword ptr [eax + 0xf90], ecx */
    U32((eax + 0xF90u), 0) = (uint32_t)(ecx);
    /* 251D99: mov dword ptr [eax + 0xf94], ecx */
    U32((eax + 0xF94u), 0) = (uint32_t)(ecx);
L_251D9F: ;
    /* 251D9F: mov dword ptr [eax + 0xf9c], ecx */
    U32((eax + 0xF9Cu), 0) = (uint32_t)(ecx);
    /* 251DA5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

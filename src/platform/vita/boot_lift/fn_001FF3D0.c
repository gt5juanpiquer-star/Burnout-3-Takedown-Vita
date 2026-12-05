/* 0x001FF3D0 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_001FF3D0(uint32_t a_s0, uint32_t a_s1)
{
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
    esp = lf_base + 96 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1FF3D0: ;
    /* 1FF3D0: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 1FF3D4: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1FF3D7: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 1FF3DB: mov dword ptr [eax + 0xcc], edx */
    U32((eax + 0xCCu), 0) = (uint32_t)(edx);
    /* 1FF3E1: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1FF3E4: mov dword ptr [eax + 0xc8], edx */
    U32((eax + 0xC8u), 0) = (uint32_t)(edx);
    /* 1FF3EA: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1FF3EC: mov dword ptr [eax + 0xc4], ecx */
    U32((eax + 0xC4u), 0) = (uint32_t)(ecx);
    /* 1FF3F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

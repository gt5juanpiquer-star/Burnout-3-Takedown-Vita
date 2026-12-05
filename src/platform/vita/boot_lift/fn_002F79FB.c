/* 0x002F79FB — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F79FB(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7159);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F79FB: ;
    /* 2F79FB: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F79FF: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2F7A03: mov word ptr [eax], 0x69 */
    U16((eax), 0) = (uint16_t)(0x69u);
    /* 2F7A08: mov dl, byte ptr [ecx + 2] */
    SET_LO8(edx, U8((ecx + 0x2u), 0));
    /* 2F7A0B: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 2F7A0E: mov byte ptr [eax + 3], 4 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x4u);
    /* 2F7A12: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2F7A15: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2F7A18: movzx ecx, byte ptr [ecx + 0xc] */
    ecx = U8((ecx + 0xCu), 0);
    /* 2F7A1C: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2F7A1F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002F79D2 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F79D2(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7158);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F79D2: ;
    /* 2F79D2: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F79D6: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2F79DA: mov word ptr [eax], 1 */
    U16((eax), 0) = (uint16_t)(0x1u);
    /* 2F79DF: mov dl, byte ptr [ecx + 2] */
    SET_LO8(edx, U8((ecx + 0x2u), 0));
    /* 2F79E2: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 2F79E5: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 2F79E8: mov byte ptr [eax + 3], dl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 2F79EB: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2F79EE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2F79F1: movzx ecx, byte ptr [ecx + 0xc] */
    ecx = U8((ecx + 0xCu), 0);
    /* 2F79F5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2F79F8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

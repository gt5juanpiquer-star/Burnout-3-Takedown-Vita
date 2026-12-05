/* 0x00102F80 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00102F80(uint32_t eax, uint32_t ecx)
{
    XB_COV(2990);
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
L_102F80: ;
    /* 102F80: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 102F83: mov dl, byte ptr [ecx + 0xa0] */
    SET_LO8(edx, U8((ecx + 0xA0u), 0));
    /* 102F89: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 102F8C: mov dl, byte ptr [ecx + 0xa1] */
    SET_LO8(edx, U8((ecx + 0xA1u), 0));
    /* 102F92: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 102F95: mov dl, byte ptr [ecx + 0xa2] */
    SET_LO8(edx, U8((ecx + 0xA2u), 0));
    /* 102F9B: mov byte ptr [eax + 3], dl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 102F9E: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 102FA1: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 102FA4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 102FA7: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 102FAA: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 102FAD: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 102FB0: mov edx, dword ptr [ecx + 0x68] */
    edx = U32((ecx + 0x68u), 0);
    /* 102FB3: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 102FB6: mov edx, dword ptr [ecx + 0x88] */
    edx = U32((ecx + 0x88u), 0);
    /* 102FBC: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 102FBF: mov edx, dword ptr [ecx + 0x84] */
    edx = U32((ecx + 0x84u), 0);
    /* 102FC5: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 102FC8: mov edx, dword ptr [ecx + 0x8c] */
    edx = U32((ecx + 0x8Cu), 0);
    /* 102FCE: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 102FD1: mov edx, dword ptr [ecx + 0x90] */
    edx = U32((ecx + 0x90u), 0);
    /* 102FD7: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 102FDA: mov dl, byte ptr [ecx + 0x94] */
    SET_LO8(edx, U8((ecx + 0x94u), 0));
    /* 102FE0: mov byte ptr [eax + 0x28], dl */
    U8((eax + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* 102FE3: mov dl, byte ptr [ecx + 0x95] */
    SET_LO8(edx, U8((ecx + 0x95u), 0));
    /* 102FE9: mov byte ptr [eax + 0x29], dl */
    U8((eax + 0x29u), 0) = (uint8_t)(LO8(edx));
    /* 102FEC: mov ecx, dword ptr [ecx + 0x98] */
    ecx = U32((ecx + 0x98u), 0);
    /* 102FF2: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 102FF5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

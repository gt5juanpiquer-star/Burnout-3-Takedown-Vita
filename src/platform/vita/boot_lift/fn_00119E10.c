/* 0x00119E10 — elevado automáticamente de 491 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00119E10(uint32_t eax, uint32_t ecx)
{
    XB_COV(3084);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_119E10: ;
    /* 119E10: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 119E12: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 119E14: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 119E17: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 119E1A: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 119E1D: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 119E20: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 119E23: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 119E26: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 119E29: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 119E2C: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 119E2F: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 119E32: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 119E35: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 119E38: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 119E3B: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 119E3E: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 119E41: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 119E44: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 119E47: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 119E4A: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 119E4D: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 119E50: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 119E53: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 119E56: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 119E59: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 119E5C: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* 119E5F: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* 119E62: mov edx, dword ptr [ecx + 0x38] */
    edx = U32((ecx + 0x38u), 0);
    /* 119E65: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* 119E68: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 119E6B: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 119E6E: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 119E71: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 119E74: mov dl, byte ptr [ecx + 0x44] */
    SET_LO8(edx, U8((ecx + 0x44u), 0));
    /* 119E77: mov byte ptr [eax + 0x44], dl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(edx));
    /* 119E7A: mov dl, byte ptr [ecx + 0x45] */
    SET_LO8(edx, U8((ecx + 0x45u), 0));
    /* 119E7D: mov byte ptr [eax + 0x45], dl */
    U8((eax + 0x45u), 0) = (uint8_t)(LO8(edx));
    /* 119E80: mov dl, byte ptr [ecx + 0x46] */
    SET_LO8(edx, U8((ecx + 0x46u), 0));
    /* 119E83: mov byte ptr [eax + 0x46], dl */
    U8((eax + 0x46u), 0) = (uint8_t)(LO8(edx));
    /* 119E86: mov dl, byte ptr [ecx + 0x47] */
    SET_LO8(edx, U8((ecx + 0x47u), 0));
    /* 119E89: mov byte ptr [eax + 0x47], dl */
    U8((eax + 0x47u), 0) = (uint8_t)(LO8(edx));
    /* 119E8C: movaps xmm0, xmmword ptr [ecx + 0x50] */
    lf_load_ps(&xm0, (ecx + 0x50u));
    /* 119E90: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 119E94: movaps xmm0, xmmword ptr [ecx + 0x60] */
    lf_load_ps(&xm0, (ecx + 0x60u));
    /* 119E98: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 119E9C: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 119E9F: mov dword ptr [eax + 0x70], edx */
    U32((eax + 0x70u), 0) = (uint32_t)(edx);
    /* 119EA2: movaps xmm0, xmmword ptr [ecx + 0x80] */
    lf_load_ps(&xm0, (ecx + 0x80u));
    /* 119EA9: movaps xmmword ptr [eax + 0x80], xmm0 */
    lf_store_ps((eax + 0x80u), &xm0);
    /* 119EB0: movaps xmm0, xmmword ptr [ecx + 0x90] */
    lf_load_ps(&xm0, (ecx + 0x90u));
    /* 119EB7: movaps xmmword ptr [eax + 0x90], xmm0 */
    lf_store_ps((eax + 0x90u), &xm0);
    /* 119EBE: mov dl, byte ptr [ecx + 0xa0] */
    SET_LO8(edx, U8((ecx + 0xA0u), 0));
    /* 119EC4: mov byte ptr [eax + 0xa0], dl */
    U8((eax + 0xA0u), 0) = (uint8_t)(LO8(edx));
    /* 119ECA: movaps xmm0, xmmword ptr [ecx + 0xb0] */
    lf_load_ps(&xm0, (ecx + 0xB0u));
    /* 119ED1: movaps xmmword ptr [eax + 0xb0], xmm0 */
    lf_store_ps((eax + 0xB0u), &xm0);
    /* 119ED8: movaps xmm0, xmmword ptr [ecx + 0xc0] */
    lf_load_ps(&xm0, (ecx + 0xC0u));
    /* 119EDF: movaps xmmword ptr [eax + 0xc0], xmm0 */
    lf_store_ps((eax + 0xC0u), &xm0);
    /* 119EE6: mov dl, byte ptr [ecx + 0xd0] */
    SET_LO8(edx, U8((ecx + 0xD0u), 0));
    /* 119EEC: mov byte ptr [eax + 0xd0], dl */
    U8((eax + 0xD0u), 0) = (uint8_t)(LO8(edx));
    /* 119EF2: movaps xmm0, xmmword ptr [ecx + 0xe0] */
    lf_load_ps(&xm0, (ecx + 0xE0u));
    /* 119EF9: movaps xmmword ptr [eax + 0xe0], xmm0 */
    lf_store_ps((eax + 0xE0u), &xm0);
    /* 119F00: movaps xmm0, xmmword ptr [ecx + 0xf0] */
    lf_load_ps(&xm0, (ecx + 0xF0u));
    /* 119F07: movaps xmmword ptr [eax + 0xf0], xmm0 */
    lf_store_ps((eax + 0xF0u), &xm0);
    /* 119F0E: mov dl, byte ptr [ecx + 0x100] */
    SET_LO8(edx, U8((ecx + 0x100u), 0));
    /* 119F14: mov byte ptr [eax + 0x100], dl */
    U8((eax + 0x100u), 0) = (uint8_t)(LO8(edx));
    /* 119F1A: movaps xmm0, xmmword ptr [ecx + 0x110] */
    lf_load_ps(&xm0, (ecx + 0x110u));
    /* 119F21: movaps xmmword ptr [eax + 0x110], xmm0 */
    lf_store_ps((eax + 0x110u), &xm0);
    /* 119F28: movaps xmm0, xmmword ptr [ecx + 0x120] */
    lf_load_ps(&xm0, (ecx + 0x120u));
    /* 119F2F: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 119F36: mov dl, byte ptr [ecx + 0x130] */
    SET_LO8(edx, U8((ecx + 0x130u), 0));
    /* 119F3C: mov byte ptr [eax + 0x130], dl */
    U8((eax + 0x130u), 0) = (uint8_t)(LO8(edx));
    /* 119F42: movaps xmm0, xmmword ptr [ecx + 0x140] */
    lf_load_ps(&xm0, (ecx + 0x140u));
    /* 119F49: movaps xmmword ptr [eax + 0x140], xmm0 */
    lf_store_ps((eax + 0x140u), &xm0);
    /* 119F50: movaps xmm0, xmmword ptr [ecx + 0x150] */
    lf_load_ps(&xm0, (ecx + 0x150u));
    /* 119F57: movaps xmmword ptr [eax + 0x150], xmm0 */
    lf_store_ps((eax + 0x150u), &xm0);
    /* 119F5E: mov edx, dword ptr [ecx + 0x160] */
    edx = U32((ecx + 0x160u), 0);
    /* 119F64: mov dword ptr [eax + 0x160], edx */
    U32((eax + 0x160u), 0) = (uint32_t)(edx);
    /* 119F6A: mov edx, dword ptr [ecx + 0x164] */
    edx = U32((ecx + 0x164u), 0);
    /* 119F70: mov dword ptr [eax + 0x164], edx */
    U32((eax + 0x164u), 0) = (uint32_t)(edx);
    /* 119F76: mov edx, dword ptr [ecx + 0x168] */
    edx = U32((ecx + 0x168u), 0);
    /* 119F7C: mov dword ptr [eax + 0x168], edx */
    U32((eax + 0x168u), 0) = (uint32_t)(edx);
    /* 119F82: mov edx, dword ptr [ecx + 0x16c] */
    edx = U32((ecx + 0x16Cu), 0);
    /* 119F88: mov dword ptr [eax + 0x16c], edx */
    U32((eax + 0x16Cu), 0) = (uint32_t)(edx);
    /* 119F8E: mov edx, dword ptr [ecx + 0x170] */
    edx = U32((ecx + 0x170u), 0);
    /* 119F94: mov dword ptr [eax + 0x170], edx */
    U32((eax + 0x170u), 0) = (uint32_t)(edx);
    /* 119F9A: mov edx, dword ptr [ecx + 0x174] */
    edx = U32((ecx + 0x174u), 0);
    /* 119FA0: mov dword ptr [eax + 0x174], edx */
    U32((eax + 0x174u), 0) = (uint32_t)(edx);
    /* 119FA6: mov edx, dword ptr [ecx + 0x178] */
    edx = U32((ecx + 0x178u), 0);
    /* 119FAC: mov dword ptr [eax + 0x178], edx */
    U32((eax + 0x178u), 0) = (uint32_t)(edx);
    /* 119FB2: mov edx, dword ptr [ecx + 0x17c] */
    edx = U32((ecx + 0x17Cu), 0);
    /* 119FB8: mov dword ptr [eax + 0x17c], edx */
    U32((eax + 0x17Cu), 0) = (uint32_t)(edx);
    /* 119FBE: mov edx, dword ptr [ecx + 0x180] */
    edx = U32((ecx + 0x180u), 0);
    /* 119FC4: mov dword ptr [eax + 0x180], edx */
    U32((eax + 0x180u), 0) = (uint32_t)(edx);
    /* 119FCA: mov dl, byte ptr [ecx + 0x184] */
    SET_LO8(edx, U8((ecx + 0x184u), 0));
    /* 119FD0: mov byte ptr [eax + 0x184], dl */
    U8((eax + 0x184u), 0) = (uint8_t)(LO8(edx));
    /* 119FD6: mov dl, byte ptr [ecx + 0x185] */
    SET_LO8(edx, U8((ecx + 0x185u), 0));
    /* 119FDC: mov byte ptr [eax + 0x185], dl */
    U8((eax + 0x185u), 0) = (uint8_t)(LO8(edx));
    /* 119FE2: mov edx, dword ptr [ecx + 0x188] */
    edx = U32((ecx + 0x188u), 0);
    /* 119FE8: mov dword ptr [eax + 0x188], edx */
    U32((eax + 0x188u), 0) = (uint32_t)(edx);
    /* 119FEE: mov ecx, dword ptr [ecx + 0x18c] */
    ecx = U32((ecx + 0x18Cu), 0);
    /* 119FF4: mov dword ptr [eax + 0x18c], ecx */
    U32((eax + 0x18Cu), 0) = (uint32_t)(ecx);
    /* 119FFA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

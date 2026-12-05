/* 0x00061CA0 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00061CA0(uint32_t eax)
{
    XB_COV(1710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_61CA0: ;
    /* 61CA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61CA1: mov dword ptr [eax + 0x1c], 0xc */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xCu);
    /* 61CA8: mov dword ptr [eax + 0x20], 8 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x8u);
    /* 61CAF: mov dword ptr [eax + 0x14], 0x9b3 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9B3u);
    /* 61CB6: mov esi, dword ptr [0x73bc58] */
    esi = U32(0x0073BC58u, 0);
    /* 61CBC: mov edx, 5 */
    edx = 0x5u;
    /* 61CC1: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61CC3: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 61CC5: jne 0x61ccd */
    if (CC_NE(fl)) goto L_61CCD;
    /* 61CC7: mov byte ptr [eax + 0xe1], cl */
    U8((eax + 0xE1u), 0) = (uint8_t)(LO8(ecx));
L_61CCD: ;
    /* 61CCD: cmp dword ptr [0x73e438], edx */
    (void)lf_sub(&fl, U32(0x0073E438u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61CD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 61CD4: jne 0x61cdc */
    if (CC_NE(fl)) goto L_61CDC;
    /* 61CD6: mov byte ptr [eax + 0xe2], cl */
    U8((eax + 0xE2u), 0) = (uint8_t)(LO8(ecx));
L_61CDC: ;
    /* 61CDC: mov cl, byte ptr [eax + 0xe1] */
    SET_LO8(ecx, U8((eax + 0xE1u), 0));
    /* 61CE2: mov dl, byte ptr [eax + 0xe2] */
    SET_LO8(edx, U8((eax + 0xE2u), 0));
    /* 61CE8: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 61CEA: jne 0x61cf5 */
    if (CC_NE(fl)) goto L_61CF5;
    /* 61CEC: mov byte ptr [eax + 0xdf], 0xa */
    U8((eax + 0xDFu), 0) = (uint8_t)(0xAu);
    /* 61CF3: jmp 0x61d00 */
    goto L_61D00;
L_61CF5: ;
    /* 61CF5: sbb dl, dl */
    SET_LO8(edx, lf_sbb(&fl, LO8(edx), LO8(edx), 0xFFu, 0x80u));
    /* 61CF7: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 61CFA: mov byte ptr [eax + 0xdf], dl */
    U8((eax + 0xDFu), 0) = (uint8_t)(LO8(edx));
L_61D00: ;
    /* 61D00: mov edx, dword ptr [0x4d4d20] */
    edx = U32(0x004D4D20u, 0);
    /* 61D06: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 61D09: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61D0B: mov dword ptr [0x4d4d20], edx */
    U32(0x004D4D20u, 0) = (uint32_t)(edx);
    /* 61D11: movzx edx, byte ptr [eax + 0xe2] */
    edx = U8((eax + 0xE2u), 0);
    /* 61D18: add dword ptr [0x4d4d24], edx */
    U32(0x004D4D24u, 0) = (uint32_t)(lf_add(&fl, U32(0x004D4D24u, 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 61D1E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

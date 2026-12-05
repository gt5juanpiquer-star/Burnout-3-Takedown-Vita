/* 0x00061C20 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00061C20(uint32_t eax)
{
    XB_COV(1709);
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
L_61C20: ;
    /* 61C20: mov dword ptr [eax + 0x1c], 0xd */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 61C27: mov dword ptr [eax + 0x20], 0xe */
    U32((eax + 0x20u), 0) = (uint32_t)(0xEu);
    /* 61C2E: mov dword ptr [eax + 0x14], 0x9b0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9B0u);
    /* 61C35: mov cx, word ptr [0x73bc50] */
    SET_LO16(ecx, U16(0x0073BC50u, 0));
    /* 61C3C: mov dx, word ptr [0x73e430] */
    SET_LO16(edx, U16(0x0073E430u, 0));
    /* 61C43: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 61C46: jge 0x61c58 */
    if (CC_GE(fl)) goto L_61C58;
    /* 61C48: mov byte ptr [eax + 0xe1], 1 */
    U8((eax + 0xE1u), 0) = (uint8_t)(0x1u);
    /* 61C4F: mov byte ptr [eax + 0xdf], 0xb */
    U8((eax + 0xDFu), 0) = (uint8_t)(0xBu);
    /* 61C56: jmp 0x61c7f */
    goto L_61C7F;
L_61C58: ;
    /* 61C58: jle 0x61c6a */
    if (CC_LE(fl)) goto L_61C6A;
    /* 61C5A: mov byte ptr [eax + 0xe2], 1 */
    U8((eax + 0xE2u), 0) = (uint8_t)(0x1u);
    /* 61C61: mov byte ptr [eax + 0xdf], 0xc */
    U8((eax + 0xDFu), 0) = (uint8_t)(0xCu);
    /* 61C68: jmp 0x61c7f */
    goto L_61C7F;
L_61C6A: ;
    /* 61C6A: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 61C6C: mov byte ptr [eax + 0xe1], cl */
    U8((eax + 0xE1u), 0) = (uint8_t)(LO8(ecx));
    /* 61C72: mov byte ptr [eax + 0xe2], cl */
    U8((eax + 0xE2u), 0) = (uint8_t)(LO8(ecx));
    /* 61C78: mov byte ptr [eax + 0xdf], 0xa */
    U8((eax + 0xDFu), 0) = (uint8_t)(0xAu);
L_61C7F: ;
    /* 61C7F: movzx ecx, byte ptr [eax + 0xe1] */
    ecx = U8((eax + 0xE1u), 0);
    /* 61C86: add dword ptr [0x4d4d20], ecx */
    U32(0x004D4D20u, 0) = (uint32_t)(lf_add(&fl, U32(0x004D4D20u, 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 61C8C: movzx edx, byte ptr [eax + 0xe2] */
    edx = U8((eax + 0xE2u), 0);
    /* 61C93: add dword ptr [0x4d4d24], edx */
    U32(0x004D4D24u, 0) = (uint32_t)(lf_add(&fl, U32(0x004D4D24u, 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 61C99: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

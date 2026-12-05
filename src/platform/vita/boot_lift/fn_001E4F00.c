/* 0x001E4F00 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E4F00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4656);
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
L_1E4F00: ;
    /* 1E4F00: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1E4F04: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1E4F08: mov edx, eax */
    edx = eax;
    /* 1E4F0A: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4F0D: and dl, 0xf0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u));
    /* 1E4F10: mov byte ptr [ecx + 3], dl */
    U8((ecx + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 1E4F13: mov edx, eax */
    edx = eax;
    /* 1E4F15: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4F18: and dl, 0xf0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u));
    /* 1E4F1B: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1E4F1D: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 1E4F1F: and dl, 0xf0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u));
    /* 1E4F22: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 1E4F25: mov byte ptr [ecx + 1], dl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1E4F28: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 1E4F2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

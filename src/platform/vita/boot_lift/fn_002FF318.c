// @difftest args=eax:ptr,edx:ptr,ebx:k00500000 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x002FF318 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_002FF318(uint32_t eax, uint32_t edx, uint32_t ebx)
{
    XB_COV(7422);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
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
L_2FF318: ;
    /* 2FF318: add dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2FF31A: add dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2FF31C: cmp byte ptr [ebx - 0x12000000], 2 */
    (void)lf_sub(&fl, U8((ebx + 0xEE000000u), 0), 0x2u, 0xFFu, 0x80u);
    /* 2FF323: add byte ptr [eax + eax], al */
    U8((eax + eax), 0) = (uint8_t)(lf_add(&fl, U8((eax + eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF326: sbb byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_sbb(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF328: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF32A: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF32C: adc al, 6 */
    SET_LO8(eax, lf_adc(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u));
    /* 2FF32E: xor byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2FF330: adc al, 6 */
    SET_LO8(eax, lf_adc(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u));
    /* 2FF332: xor byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2FF334: or al, 6 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x6u, 0xFFu, 0x80u));
    /* 2FF336: xor byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2FF338: add al, 6 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u));
    /* 2FF33A: xor byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2FF33C: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF33E: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF340: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF342: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF344: add dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2FF346: add dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2FF348: cmp byte ptr [ebx + 0x77000000], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x77000000u), 0), 0x1u, 0xFFu, 0x80u);
    /* 2FF34F: add byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(lf_add(&fl, U8((edx), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF351: add byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(edx), 0xFFu, 0x80u));
    /* 2FF353: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF355: add byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_add(&fl, U8((eax), 0), LO8(eax), 0xFFu, 0x80u));
    /* 2FF357: add bh, bh */
    SET_HI8(ebx, lf_add(&fl, HI8(ebx), HI8(ebx), 0xFFu, 0x80u));
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

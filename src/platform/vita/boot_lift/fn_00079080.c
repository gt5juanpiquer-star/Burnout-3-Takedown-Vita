/* 0x00079080 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00079080(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1974);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_79080: ;
    /* 79080: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 79086: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 79089: mov edx, dword ptr [edx + esi*4] */
    edx = U32((edx + esi * 4), 0);
    /* 7908C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 7908E: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 79091: mov dl, byte ptr [ecx + 2] */
    SET_LO8(edx, U8((ecx + 0x2u), 0));
    /* 79094: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79095: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 79097: mov cl, byte ptr [esp + 8] */
    SET_LO8(ecx, P_U8((esp + 0x8u), 0));
    /* 7909B: sub dl, bl */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u));
    /* 7909D: mov byte ptr [eax + 0xc], dl */
    U8((eax + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 790A0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 790A4: mov byte ptr [eax + 0xd], 5 */
    U8((eax + 0xDu), 0) = (uint8_t)(0x5u);
    /* 790A8: mov byte ptr [eax + 0xe], cl */
    U8((eax + 0xEu), 0) = (uint8_t)(LO8(ecx));
    /* 790AB: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 790AE: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 790B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 790B6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

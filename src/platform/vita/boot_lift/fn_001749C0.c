/* 0x001749C0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — no-go offsets from `FUN_00173E40`/`FUN_00174610`/`FUN_00174680`; || | 3b | lateral no-go offsets | `FUN_00173E40` / `FUN_00174610` / `FUN_00174680` | node-relative no-go offsets used by 3 and by the OOR mover | not ported (nav graph) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001749C0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3517);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1749C0: ;
    /* 1749C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1749C1: mov ebp, esp */
    ebp = esp;
    /* 1749C3: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1749C6: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1749C8: movzx eax, ax */
    eax = LO16(eax);
    /* 1749CB: movzx edx, word ptr [ecx + eax*4 + 2] */
    edx = U16((ecx + eax * 4 + 0x2u), 0);
    /* 1749D0: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 1749D3: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 1749D7: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1749DD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1749E0: movaps xmm1, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm1, (edx + ecx));
    /* 1749E4: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1749E7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1749EA: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 1749EE: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1749F1: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1749F4: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 1749FB: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1749FF: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 174A03: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 174A06: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 174A0A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174A0D: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 174A11: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 174A14: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 174A17: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 174A1A: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 174A1D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 174A1F: mov esp, ebp */
    esp = ebp;
    /* 174A21: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174A22: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

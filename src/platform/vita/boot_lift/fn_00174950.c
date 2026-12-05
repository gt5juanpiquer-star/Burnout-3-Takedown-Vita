/* 0x00174950 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — no-go offsets from `FUN_00173E40`/`FUN_00174610`/`FUN_00174680`; || | 3b | lateral no-go offsets | `FUN_00173E40` / `FUN_00174610` / `FUN_00174680` | node-relative no-go offsets used by 3 and by the OOR mover | not ported (nav graph) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00174950(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3516);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_174950: ;
    /* 174950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174951: mov ebp, esp */
    ebp = esp;
    /* 174953: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 174956: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 174958: movzx eax, ax */
    eax = LO16(eax);
    /* 17495B: movzx edx, word ptr [ecx + eax*4 + 4] */
    edx = U16((ecx + eax * 4 + 0x4u), 0);
    /* 174960: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 174963: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 174966: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 17496C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17496F: movaps xmm1, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm1, (edx + ecx));
    /* 174973: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 174976: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174979: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 17497D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 174980: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 174983: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 17498A: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 17498E: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 174992: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 174995: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 174999: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17499C: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1749A0: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1749A3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1749A6: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1749A9: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 1749AC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1749AE: mov esp, ebp */
    esp = ebp;
    /* 1749B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1749B1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

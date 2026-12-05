/* 0x001E0A10 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwMatrixMultiply [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E0A10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4562);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E0A10: ;
    /* 1E0A10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0A11: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E0A15: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1E0A19: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1E0A1D: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 1E0A20: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 1E0A24: movaps xmm3, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm3, (ebx + 0x20u));
    /* 1E0A28: movaps xmm5, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm5, (ebx + 0x30u));
    /* 1E0A2C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1E0A2F: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1E0A32: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 1E0A35: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 1E0A38: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 1E0A3B: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 1E0A3E: movlhps xmm1, xmm4 */
    xm1.u[2] = xm4.u[0]; xm1.u[3] = xm4.u[1];
    /* 1E0A41: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1E0A44: movlhps xmm4, xmm3 */
    xm4.u[2] = xm3.u[0]; xm4.u[3] = xm3.u[1];
    /* 1E0A47: movhlps xmm3, xmm0 */
    xm3.u[0] = xm0.u[2]; xm3.u[1] = xm0.u[3];
    /* 1E0A4A: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 1E0A4D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1E0A51: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 1E0A54: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 1E0A58: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1E0A5C: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 1E0A5F: movaps xmm5, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm5, (ecx + 0x20u));
    /* 1E0A63: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 1E0A67: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 1E0A6A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1E0A6D: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 1E0A70: shufps xmm2, xmm2, 0x55 */
    lf_shufps(&xm2, &xm2, 0x55);
    /* 1E0A74: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 1E0A77: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
    /* 1E0A7A: movaps xmm5, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm5, (ecx + 0x10u));
    /* 1E0A7E: shufps xmm5, xmm5, 0x55 */
    lf_shufps(&xm5, &xm5, 0x55);
    /* 1E0A82: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 1E0A85: movaps xmm6, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm6, (ecx + 0x20u));
    /* 1E0A89: shufps xmm6, xmm6, 0x55 */
    lf_shufps(&xm6, &xm6, 0x55);
    /* 1E0A8D: mulps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    xm6.f[1] = xm6.f[1] * xm1.f[1];
    xm6.f[2] = xm6.f[2] * xm1.f[2];
    xm6.f[3] = xm6.f[3] * xm1.f[3];
    /* 1E0A90: addps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    xm2.f[1] = xm2.f[1] + xm5.f[1];
    xm2.f[2] = xm2.f[2] + xm5.f[2];
    xm2.f[3] = xm2.f[3] + xm5.f[3];
    /* 1E0A93: movaps xmm5, xmmword ptr [ecx] */
    lf_load_ps(&xm5, (ecx));
    /* 1E0A96: shufps xmm5, xmm5, 0xaa */
    lf_shufps(&xm5, &xm5, 0xAA);
    /* 1E0A9A: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 1E0A9D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 1E0AA0: movaps xmm6, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm6, (ecx + 0x10u));
    /* 1E0AA4: shufps xmm6, xmm6, 0xaa */
    lf_shufps(&xm6, &xm6, 0xAA);
    /* 1E0AA8: mulps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    xm6.f[1] = xm6.f[1] * xm3.f[1];
    xm6.f[2] = xm6.f[2] * xm3.f[2];
    xm6.f[3] = xm6.f[3] * xm3.f[3];
    /* 1E0AAB: movaps xmm7, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm7, (ecx + 0x20u));
    /* 1E0AAF: shufps xmm7, xmm7, 0xaa */
    lf_shufps(&xm7, &xm7, 0xAA);
    /* 1E0AB3: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 1E0AB6: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1E0AB9: addps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    xm5.f[1] = xm5.f[1] + xm6.f[1];
    xm5.f[2] = xm5.f[2] + xm6.f[2];
    xm5.f[3] = xm5.f[3] + xm6.f[3];
    /* 1E0ABC: and edx, dword ptr [ecx + 0xc] */
    edx = lf_logic(&fl, edx & U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E0ABF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1E0AC2: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 1E0AC5: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 1E0AC8: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 1E0ACB: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 1E0ACE: movss dword ptr [eax + 8], xmm5 */
    U32((eax + 0x8u), 0) = xm5.u[0];
    /* 1E0AD3: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1E0AD6: shufps xmm0, xmm5, 0x1e */
    lf_shufps(&xm0, &xm5, 0x1E);
    /* 1E0ADA: movaps xmm2, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm2, (ecx + 0x30u));
    /* 1E0ADE: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1E0AE2: shufps xmm2, xmm2, 0xa4 */
    lf_shufps(&xm2, &xm2, 0xA4);
    /* 1E0AE6: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 1E0AEA: movhps qword ptr [eax + 0x28], xmm5 */
    U32((eax + 0x28u), 0) = xm5.u[2]; U32((eax + 0x28u), 4) = xm5.u[3];
    /* 1E0AEE: shufps xmm1, xmm5, 0x3e */
    lf_shufps(&xm1, &xm5, 0x3E);
    /* 1E0AF2: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 1E0AF5: movaps xmmword ptr [eax + 0x30], xmm1 */
    lf_store_ps((eax + 0x30u), &xm1);
    /* 1E0AF9: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1E0AFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E0AFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

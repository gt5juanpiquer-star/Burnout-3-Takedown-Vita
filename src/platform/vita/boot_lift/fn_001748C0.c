/* 0x001748C0 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001748C0(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(3515);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1748C0: ;
    /* 1748C0: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1748C3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1748C5: movzx eax, ax */
    eax = LO16(eax);
    /* 1748C8: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1748CB: movzx ecx, word ptr [edx + eax] */
    ecx = U16((edx + eax), 0);
    /* 1748CF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1748D1: movzx edx, word ptr [edx + 2] */
    edx = U16((edx + 0x2u), 0);
    /* 1748D5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1748D7: jne 0x174900 */
    if (CC_NE(fl)) goto L_174900;
    /* 1748D9: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1748DC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1748DE: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1748E4: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1748E6: movzx edx, word ptr [eax + 4] */
    edx = U16((eax + 0x4u), 0);
    /* 1748EA: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 1748EE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1748F1: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 1748F5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1748F8: movaps xmm1, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm1, (edx + ecx));
    /* 1748FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1748FE: jmp 0x174915 */
    goto L_174915;
L_174900: ;
    /* 174900: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 174905: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174908: movaps xmm1, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm1, (ecx + eax));
    /* 17490C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17490F: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 174913: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_174915: ;
    /* 174915: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 174918: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 17491F: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 174923: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 174927: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 17492A: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 17492E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174931: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 174935: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 174938: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 17493B: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 17493E: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 174941: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00174830 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00174830(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(3514);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_174830: ;
    /* 174830: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 174833: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 174835: movzx eax, ax */
    eax = LO16(eax);
    /* 174838: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17483B: movzx ecx, word ptr [edx + eax] */
    ecx = U16((edx + eax), 0);
    /* 17483F: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 174841: movzx edx, word ptr [edx + 2] */
    edx = U16((edx + 0x2u), 0);
    /* 174845: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 174847: jne 0x174870 */
    if (CC_NE(fl)) goto L_174870;
    /* 174849: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 17484C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17484E: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 174854: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 174856: movzx edx, word ptr [eax + 6] */
    edx = U16((eax + 0x6u), 0);
    /* 17485A: movzx eax, word ptr [eax + 4] */
    eax = U16((eax + 0x4u), 0);
    /* 17485E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174861: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 174865: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174868: movaps xmm1, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm1, (edx + ecx));
    /* 17486C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 17486E: jmp 0x174885 */
    goto L_174885;
L_174870: ;
    /* 174870: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 174875: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174878: movaps xmm1, xmmword ptr [edx + eax] */
    lf_load_ps(&xm1, (edx + eax));
    /* 17487C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17487F: movaps xmm0, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm0, (ecx + eax));
    /* 174883: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_174885: ;
    /* 174885: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 174888: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 17488F: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 174893: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 174897: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 17489A: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 17489E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1748A1: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1748A5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1748A8: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1748AB: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1748AE: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 1748B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00238A80 — elevado automáticamente de 2967 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00238A80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6256);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_238A80: ;
    /* 238A80: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238A81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238A82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238A83: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238A84: sub esp, 4 */
    esp = lf_sub(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A87: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 238A8B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 238A8F: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 238A93: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 238A96: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 238A9C: je 0x238aa5 */
    if (CC_E(fl)) goto L_238AA5;
    /* 238A9E: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 238AA2: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
L_238AA5: ;
    /* 238AA5: test eax, 0xaaaaaaaa */
    (void)lf_logic(&fl, eax & 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 238AAA: je 0x238f50 */
    if (CC_E(fl)) goto L_238F50;
    /* 238AB0: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 238AB3: mov ebx, eax */
    ebx = eax;
    /* 238AB5: lea edx, [0x3c6400] */
    edx = 0x003C6400u;
    /* 238ABB: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 238ABF: mov edi, dword ptr [esp] */
    edi = U32((esp), 0);
    /* 238AC2: lea esp, [esp] */
    esp = (esp);
    /* 238AC9: lea esp, [esp] */
    esp = (esp);
L_238AD0: ;
    /* 238AD0: movlps xmm3, qword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = U32((esi + 0x20u), 4);
    /* 238AD4: movhps xmm3, qword ptr [esi + 0x30] */
    xm3.u[2] = U32((esi + 0x30u), 0); xm3.u[3] = U32((esi + 0x30u), 4);
    /* 238AD8: movlps xmm4, qword ptr [esi + 0x28] */
    xm4.u[0] = U32((esi + 0x28u), 0); xm4.u[1] = U32((esi + 0x28u), 4);
    /* 238ADC: movhps xmm4, qword ptr [esi + 0x38] */
    xm4.u[2] = U32((esi + 0x38u), 0); xm4.u[3] = U32((esi + 0x38u), 4);
    /* 238AE0: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 238AE3: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 238AE6: xorps xmm3, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 238AED: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 238AF0: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 238AF3: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 238AF7: movlps xmm1, qword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = U32((esi + 0x8u), 4);
    /* 238AFB: movhps xmm1, qword ptr [esi + 0x18] */
    xm1.u[2] = U32((esi + 0x18u), 0); xm1.u[3] = U32((esi + 0x18u), 4);
    /* 238AFF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 238B02: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 238B05: xorps xmm0, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 238B0C: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238B0F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238B12: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 238B16: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 238B19: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 238B1C: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 238B20: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 238B23: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 238B26: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 238B29: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 238B2C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 238B2F: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238B32: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 238B35: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 238B38: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 238B3C: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 238B40: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 238B43: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 238B47: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 238B4B: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 238B4E: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 238B51: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 238B54: movaps xmm5, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm5, (edx + 0x10u));
    /* 238B58: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 238B5B: mulps xmm4, xmmword ptr [edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x10u));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 238B5F: mulps xmm3, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 238B62: subps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    xm2.f[1] = xm2.f[1] - xm5.f[1];
    xm2.f[2] = xm2.f[2] - xm5.f[2];
    xm2.f[3] = xm2.f[3] - xm5.f[3];
    /* 238B65: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 238B68: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 238B6B: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 238B6E: movaps xmmword ptr [edi], xmm4 */
    lf_store_ps((edi), &xm4);
    /* 238B71: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 238B74: movaps xmmword ptr [edi + 0x20], xmm1 */
    lf_store_ps((edi + 0x20u), &xm1);
    /* 238B78: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 238B7B: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 238B7E: movaps xmmword ptr [edi + 0x10], xmm4 */
    lf_store_ps((edi + 0x10u), &xm4);
    /* 238B82: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 238B85: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 238B89: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 238B8C: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238B8D: jg 0x238ad0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238AD0; }
    /* 238B93: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238B96: jl 0x2394f7 */
    if (CC_L(fl)) goto L_2394F7;
    /* 238B9C: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238B9F: mov ebx, eax */
    ebx = eax;
    /* 238BA1: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 238BA4: lea esp, [esp] */
    esp = (esp);
    /* 238BAB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_238BB0: ;
    /* 238BB0: lea edx, [ebp] */
    edx = (ebp);
    /* 238BB3: mov ecx, 2 */
    ecx = 0x2u;
    /* 238BB8: lea esp, [esp] */
    esp = (esp);
    /* 238BBF: nop  */
L_238BC0: ;
    /* 238BC0: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 238BC7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 238BCA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 238BCD: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 238BD4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 238BD7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 238BDB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238BDE: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238BE5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238BE8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 238BEB: movaps xmm4, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm4, (esi + 0xC0u));
    /* 238BF2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238BF6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238BF9: movaps xmm6, xmmword ptr [esi + 0xd0] */
    lf_load_ps(&xm6, (esi + 0xD0u));
    /* 238C00: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 238C03: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 238C07: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238C0A: mulps xmm7, xmmword ptr [esi + 0xc0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC0u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238C11: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 238C14: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 238C17: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 238C1B: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 238C1F: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 238C22: movaps xmm6, xmmword ptr [esi + 0x50] */
    lf_load_ps(&xm6, (esi + 0x50u));
    /* 238C26: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 238C29: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238C2D: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238C30: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238C34: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 238C37: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 238C3A: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 238C3D: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 238C40: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 238C43: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238C46: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238C49: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 238C4C: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 238C4F: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 238C52: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 238C55: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 238C58: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238C5B: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238C5E: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 238C61: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 238C64: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238C67: movaps xmmword ptr [esi + 0x80], xmm2 */
    lf_store_ps((esi + 0x80u), &xm2);
    /* 238C6E: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 238C72: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 238C75: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238C79: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238C7C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238C7F: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 238C83: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 238C86: movaps xmmword ptr [esi + 0x90], xmm3 */
    lf_store_ps((esi + 0x90u), &xm3);
    /* 238C8D: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238C90: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 238C93: movaps xmmword ptr [esi + 0x40], xmm6 */
    lf_store_ps((esi + 0x40u), &xm6);
    /* 238C97: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238C9A: movaps xmmword ptr [esi + 0xc0], xmm7 */
    lf_store_ps((esi + 0xC0u), &xm7);
    /* 238CA1: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238CA4: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238CA7: movaps xmmword ptr [esi + 0x50], xmm4 */
    lf_store_ps((esi + 0x50u), &xm4);
    /* 238CAB: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 238CAE: movaps xmmword ptr [esi + 0xd0], xmm5 */
    lf_store_ps((esi + 0xD0u), &xm5);
    /* 238CB5: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238CB8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238CB9: jg 0x238bc0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238BC0; }
    /* 238CBF: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 238CC5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238CC6: jg 0x238bb0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238BB0; }
    /* 238CCC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238CCF: jl 0x2394f7 */
    if (CC_L(fl)) goto L_2394F7;
    /* 238CD5: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238CD8: mov ebx, eax */
    ebx = eax;
    /* 238CDA: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 238CDD: lea ecx, [ecx] */
    ecx = (ecx);
L_238CE0: ;
    /* 238CE0: lea edx, [ebp + 0xc0] */
    edx = (ebp + 0xC0u);
    /* 238CE6: mov ecx, 8 */
    ecx = 0x8u;
    /* 238CEB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_238CF0: ;
    /* 238CF0: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 238CF7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 238CFA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 238CFD: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 238D04: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 238D07: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 238D0B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238D0E: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238D15: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238D18: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 238D1B: movaps xmm4, xmmword ptr [esi + 0x300] */
    lf_load_ps(&xm4, (esi + 0x300u));
    /* 238D22: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238D26: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238D29: movaps xmm6, xmmword ptr [esi + 0x310] */
    lf_load_ps(&xm6, (esi + 0x310u));
    /* 238D30: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 238D33: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 238D37: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238D3A: mulps xmm7, xmmword ptr [esi + 0x300] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x300u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238D41: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 238D44: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 238D47: movaps xmm2, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm2, (esi + 0x100u));
    /* 238D4E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 238D52: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 238D55: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 238D5C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 238D5F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238D63: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238D66: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238D6D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 238D70: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 238D73: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 238D76: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 238D79: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 238D7C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238D7F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238D82: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 238D85: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 238D88: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 238D8B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 238D8E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 238D91: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238D94: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238D97: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 238D9A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 238D9D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238DA0: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 238DA7: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 238DAB: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 238DAE: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238DB2: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238DB5: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238DB8: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 238DBC: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 238DBF: movaps xmmword ptr [esi + 0x210], xmm3 */
    lf_store_ps((esi + 0x210u), &xm3);
    /* 238DC6: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238DC9: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 238DCC: movaps xmmword ptr [esi + 0x100], xmm6 */
    lf_store_ps((esi + 0x100u), &xm6);
    /* 238DD3: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238DD6: movaps xmmword ptr [esi + 0x300], xmm7 */
    lf_store_ps((esi + 0x300u), &xm7);
    /* 238DDD: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238DE0: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238DE3: movaps xmmword ptr [esi + 0x110], xmm4 */
    lf_store_ps((esi + 0x110u), &xm4);
    /* 238DEA: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 238DED: movaps xmmword ptr [esi + 0x310], xmm5 */
    lf_store_ps((esi + 0x310u), &xm5);
    /* 238DF4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238DF7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238DF8: jg 0x238cf0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238CF0; }
    /* 238DFE: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 238E04: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238E05: jg 0x238ce0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238CE0; }
    /* 238E0B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238E0E: jl 0x2394f7 */
    if (CC_L(fl)) goto L_2394F7;
    /* 238E14: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238E17: mov ebx, eax */
    ebx = eax;
    /* 238E19: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 238E1C: lea esp, [esp] */
    esp = (esp);
L_238E20: ;
    /* 238E20: lea edx, [ebp + 0x3c0] */
    edx = (ebp + 0x3C0u);
    /* 238E26: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 238E2B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_238E30: ;
    /* 238E30: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 238E37: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 238E3A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 238E3D: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 238E44: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 238E47: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 238E4B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238E4E: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238E55: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238E58: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 238E5B: movaps xmm4, xmmword ptr [esi + 0xc00] */
    lf_load_ps(&xm4, (esi + 0xC00u));
    /* 238E62: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238E66: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238E69: movaps xmm6, xmmword ptr [esi + 0xc10] */
    lf_load_ps(&xm6, (esi + 0xC10u));
    /* 238E70: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 238E73: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 238E77: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238E7A: mulps xmm7, xmmword ptr [esi + 0xc00] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC00u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238E81: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 238E84: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 238E87: movaps xmm2, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm2, (esi + 0x400u));
    /* 238E8E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 238E92: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 238E95: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 238E9C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 238E9F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238EA3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238EA6: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238EAD: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 238EB0: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 238EB3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 238EB6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 238EB9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 238EBC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238EBF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238EC2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 238EC5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 238EC8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 238ECB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 238ECE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 238ED1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238ED4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238ED7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 238EDA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 238EDD: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238EE0: movaps xmmword ptr [esi + 0x800], xmm2 */
    lf_store_ps((esi + 0x800u), &xm2);
    /* 238EE7: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 238EEB: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 238EEE: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238EF2: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238EF5: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238EF8: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 238EFC: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 238EFF: movaps xmmword ptr [esi + 0x810], xmm3 */
    lf_store_ps((esi + 0x810u), &xm3);
    /* 238F06: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238F09: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 238F0C: movaps xmmword ptr [esi + 0x400], xmm6 */
    lf_store_ps((esi + 0x400u), &xm6);
    /* 238F13: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238F16: movaps xmmword ptr [esi + 0xc00], xmm7 */
    lf_store_ps((esi + 0xC00u), &xm7);
    /* 238F1D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238F20: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238F23: movaps xmmword ptr [esi + 0x410], xmm4 */
    lf_store_ps((esi + 0x410u), &xm4);
    /* 238F2A: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 238F2D: movaps xmmword ptr [esi + 0xc10], xmm5 */
    lf_store_ps((esi + 0xC10u), &xm5);
    /* 238F34: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238F37: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238F38: jg 0x238e30 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238E30; }
    /* 238F3E: add esi, 0xc00 */
    esi = lf_add(&fl, esi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 238F44: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238F45: jg 0x238e20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238E20; }
    /* 238F4B: jmp 0x2394f7 */
    goto L_2394F7;
L_238F50: ;
    /* 238F50: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238F53: mov ebx, eax */
    ebx = eax;
    /* 238F55: lea edx, [ebp] */
    edx = (ebp);
    /* 238F58: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 238F5C: mov edi, dword ptr [esp] */
    edi = U32((esp), 0);
    /* 238F5F: nop  */
L_238F60: ;
    /* 238F60: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 238F63: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 238F67: movlps xmm1, qword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = U32((esi + 0x8u), 4);
    /* 238F6B: movhps xmm1, qword ptr [esi + 0x18] */
    xm1.u[2] = U32((esi + 0x18u), 0); xm1.u[3] = U32((esi + 0x18u), 4);
    /* 238F6F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 238F72: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 238F75: xorps xmm0, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 238F7C: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238F7F: movlps xmm3, qword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = U32((esi + 0x20u), 4);
    /* 238F83: movhps xmm3, qword ptr [esi + 0x30] */
    xm3.u[2] = U32((esi + 0x30u), 0); xm3.u[3] = U32((esi + 0x30u), 4);
    /* 238F87: movlps xmm4, qword ptr [esi + 0x28] */
    xm4.u[0] = U32((esi + 0x28u), 0); xm4.u[1] = U32((esi + 0x28u), 4);
    /* 238F8B: movhps xmm4, qword ptr [esi + 0x38] */
    xm4.u[2] = U32((esi + 0x38u), 0); xm4.u[3] = U32((esi + 0x38u), 4);
    /* 238F8F: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 238F92: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 238F95: xorps xmm3, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 238F9C: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 238F9F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 238FA2: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 238FA6: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 238FA9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 238FAC: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238FAF: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 238FB2: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238FB5: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 238FB9: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 238FBC: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 238FBF: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 238FC2: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 238FC5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 238FC8: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 238FCC: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 238FCF: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 238FD3: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 238FD7: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 238FDA: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 238FDE: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 238FE2: movlps xmm2, qword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = U32((esi + 0x40u), 4);
    /* 238FE6: movhps xmm2, qword ptr [esi + 0x50] */
    xm2.u[2] = U32((esi + 0x50u), 0); xm2.u[3] = U32((esi + 0x50u), 4);
    /* 238FEA: movlps xmm1, qword ptr [esi + 0x48] */
    xm1.u[0] = U32((esi + 0x48u), 0); xm1.u[1] = U32((esi + 0x48u), 4);
    /* 238FEE: movhps xmm1, qword ptr [esi + 0x58] */
    xm1.u[2] = U32((esi + 0x58u), 0); xm1.u[3] = U32((esi + 0x58u), 4);
    /* 238FF2: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 238FF5: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 238FF8: xorps xmm2, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm2.u[0] = xm2.u[0] ^ lf_s.u[0];
    xm2.u[1] = xm2.u[1] ^ lf_s.u[1];
    xm2.u[2] = xm2.u[2] ^ lf_s.u[2];
    xm2.u[3] = xm2.u[3] ^ lf_s.u[3];
    }
    /* 238FFF: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 239002: movlps xmm6, qword ptr [esi + 0x60] */
    xm6.u[0] = U32((esi + 0x60u), 0); xm6.u[1] = U32((esi + 0x60u), 4);
    /* 239006: movhps xmm6, qword ptr [esi + 0x70] */
    xm6.u[2] = U32((esi + 0x70u), 0); xm6.u[3] = U32((esi + 0x70u), 4);
    /* 23900A: movlps xmm5, qword ptr [esi + 0x68] */
    xm5.u[0] = U32((esi + 0x68u), 0); xm5.u[1] = U32((esi + 0x68u), 4);
    /* 23900E: movhps xmm5, qword ptr [esi + 0x78] */
    xm5.u[2] = U32((esi + 0x78u), 0); xm5.u[3] = U32((esi + 0x78u), 4);
    /* 239012: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239015: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 239018: xorps xmm6, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm6.u[0] = xm6.u[0] ^ lf_s.u[0];
    xm6.u[1] = xm6.u[1] ^ lf_s.u[1];
    xm6.u[2] = xm6.u[2] ^ lf_s.u[2];
    xm6.u[3] = xm6.u[3] ^ lf_s.u[3];
    }
    /* 23901F: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 239022: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 239025: shufps xmm1, xmm2, 0xbe */
    lf_shufps(&xm1, &xm2, 0xBE);
    /* 239029: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 23902C: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23902F: shufps xmm5, xmm6, 0xbe */
    lf_shufps(&xm5, &xm6, 0xBE);
    /* 239033: movlhps xmm7, xmm6 */
    xm7.u[2] = xm6.u[0]; xm7.u[3] = xm6.u[1];
    /* 239036: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 239039: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23903C: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 23903F: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 239042: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 239045: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 239048: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23904B: shufps xmm2, xmm0, 0x88 */
    lf_shufps(&xm2, &xm0, 0x88);
    /* 23904F: shufps xmm1, xmm0, 0xdd */
    lf_shufps(&xm1, &xm0, 0xDD);
    /* 239053: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 239056: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 23905A: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 23905E: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 239061: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 239064: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 239068: mulps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    xm2.f[1] = xm2.f[1] * xm7.f[1];
    xm2.f[2] = xm2.f[2] * xm7.f[2];
    xm2.f[3] = xm2.f[3] * xm7.f[3];
    /* 23906B: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 23906E: mulps xmm1, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 239071: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 239074: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 239077: movaps xmm2, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm2, (edx + 0x40u));
    /* 23907B: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* 23907E: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 239082: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239085: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 239088: mulps xmm5, xmmword ptr [edx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23908C: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23908F: addps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    xm5.f[1] = xm5.f[1] + xm6.f[1];
    xm5.f[2] = xm5.f[2] + xm6.f[2];
    xm5.f[3] = xm5.f[3] + xm6.f[3];
    /* 239092: movaps xmm6, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm6, (edx + 0x20u));
    /* 239096: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 239099: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23909D: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 2390A0: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 2390A3: mulps xmm3, xmmword ptr [edx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2390A7: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 2390AA: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 2390AD: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2390B0: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 2390B3: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 2390B6: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2390B9: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 2390BC: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2390BF: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 2390C2: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2390C5: addps xmm6, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm6.f[0] = xm6.f[0] + lf_s.f[0];
    xm6.f[1] = xm6.f[1] + lf_s.f[1];
    xm6.f[2] = xm6.f[2] + lf_s.f[2];
    xm6.f[3] = xm6.f[3] + lf_s.f[3];
    }
    /* 2390C8: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2390CB: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 2390CE: movaps xmmword ptr [edi], xmm2 */
    lf_store_ps((edi), &xm2);
    /* 2390D1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 2390D4: movaps xmmword ptr [edi + 0x40], xmm6 */
    lf_store_ps((edi + 0x40u), &xm6);
    /* 2390D8: movaps xmm2, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm2, (edi + 0x10u));
    /* 2390DC: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2390DF: addps xmm3, xmmword ptr [edi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 2390E3: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2390E6: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 2390E9: movaps xmmword ptr [edi + 0x10], xmm5 */
    lf_store_ps((edi + 0x10u), &xm5);
    /* 2390ED: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 2390F0: movaps xmmword ptr [edi + 0x50], xmm3 */
    lf_store_ps((edi + 0x50u), &xm3);
    /* 2390F4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 2390F7: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 2390FA: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 2390FE: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 239101: movaps xmmword ptr [edi + 0x60], xmm7 */
    lf_store_ps((edi + 0x60u), &xm7);
    /* 239105: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239108: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23910B: movaps xmmword ptr [edi + 0x30], xmm2 */
    lf_store_ps((edi + 0x30u), &xm2);
    /* 23910F: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 239112: movaps xmmword ptr [edi + 0x70], xmm7 */
    lf_store_ps((edi + 0x70u), &xm7);
    /* 239116: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 23911C: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 239122: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239123: jg 0x238f60 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238F60; }
    /* 239129: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23912C: jl 0x2394f7 */
    if (CC_L(fl)) goto L_2394F7;
    /* 239132: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 239135: mov ebx, eax */
    ebx = eax;
    /* 239137: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23913A: lea ebx, [ebx] */
    ebx = (ebx);
L_239140: ;
    /* 239140: lea edx, [ebp + 0x60] */
    edx = (ebp + 0x60u);
    /* 239143: mov ecx, 4 */
    ecx = 0x4u;
    /* 239148: lea esp, [esp] */
    esp = (esp);
    /* 23914F: nop  */
L_239150: ;
    /* 239150: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 239157: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23915A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23915D: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 239164: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 239167: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23916B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23916E: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239175: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 239178: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23917B: movaps xmm4, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm4, (esi + 0x180u));
    /* 239182: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 239186: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 239189: movaps xmm6, xmmword ptr [esi + 0x190] */
    lf_load_ps(&xm6, (esi + 0x190u));
    /* 239190: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 239193: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 239197: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23919A: mulps xmm7, xmmword ptr [esi + 0x180] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x180u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2391A1: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2391A4: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2391A7: movaps xmm2, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm2, (esi + 0x80u));
    /* 2391AE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 2391B2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2391B5: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 2391BC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2391BF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 2391C3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2391C6: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2391CD: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 2391D0: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2391D3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2391D6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2391D9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 2391DC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2391DF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2391E2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 2391E5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2391E8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 2391EB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2391EE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 2391F1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 2391F4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 2391F7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 2391FA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 2391FD: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239200: movaps xmmword ptr [esi + 0x100], xmm2 */
    lf_store_ps((esi + 0x100u), &xm2);
    /* 239207: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23920B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23920E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239212: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239215: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239218: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23921C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23921F: movaps xmmword ptr [esi + 0x110], xmm3 */
    lf_store_ps((esi + 0x110u), &xm3);
    /* 239226: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239229: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23922C: movaps xmmword ptr [esi + 0x80], xmm6 */
    lf_store_ps((esi + 0x80u), &xm6);
    /* 239233: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 239236: movaps xmmword ptr [esi + 0x180], xmm7 */
    lf_store_ps((esi + 0x180u), &xm7);
    /* 23923D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239240: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 239243: movaps xmmword ptr [esi + 0x90], xmm4 */
    lf_store_ps((esi + 0x90u), &xm4);
    /* 23924A: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23924D: movaps xmmword ptr [esi + 0x190], xmm5 */
    lf_store_ps((esi + 0x190u), &xm5);
    /* 239254: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 239257: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239258: jg 0x239150 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239150; }
    /* 23925E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 239264: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239265: jg 0x239140 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239140; }
    /* 23926B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23926E: jl 0x2394f7 */
    if (CC_L(fl)) goto L_2394F7;
    /* 239274: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 239277: mov ebx, eax */
    ebx = eax;
    /* 239279: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23927C: lea esp, [esp] */
    esp = (esp);
L_239280: ;
    /* 239280: lea edx, [ebp + 0x1e0] */
    edx = (ebp + 0x1E0u);
    /* 239286: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 23928B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_239290: ;
    /* 239290: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 239297: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23929A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23929D: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 2392A4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 2392A7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 2392AB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2392AE: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2392B5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2392B8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 2392BB: movaps xmm4, xmmword ptr [esi + 0x600] */
    lf_load_ps(&xm4, (esi + 0x600u));
    /* 2392C2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 2392C6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2392C9: movaps xmm6, xmmword ptr [esi + 0x610] */
    lf_load_ps(&xm6, (esi + 0x610u));
    /* 2392D0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2392D3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2392D7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2392DA: mulps xmm7, xmmword ptr [esi + 0x600] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x600u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2392E1: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2392E4: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2392E7: movaps xmm2, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm2, (esi + 0x200u));
    /* 2392EE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 2392F2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2392F5: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 2392FC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2392FF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 239303: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239306: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23930D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 239310: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 239313: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 239316: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239319: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23931C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23931F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239322: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239325: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239328: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23932B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23932E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239331: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239334: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239337: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23933A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23933D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239340: movaps xmmword ptr [esi + 0x400], xmm2 */
    lf_store_ps((esi + 0x400u), &xm2);
    /* 239347: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23934B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23934E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239352: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239355: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239358: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23935C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23935F: movaps xmmword ptr [esi + 0x410], xmm3 */
    lf_store_ps((esi + 0x410u), &xm3);
    /* 239366: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239369: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23936C: movaps xmmword ptr [esi + 0x200], xmm6 */
    lf_store_ps((esi + 0x200u), &xm6);
    /* 239373: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 239376: movaps xmmword ptr [esi + 0x600], xmm7 */
    lf_store_ps((esi + 0x600u), &xm7);
    /* 23937D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239380: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 239383: movaps xmmword ptr [esi + 0x210], xmm4 */
    lf_store_ps((esi + 0x210u), &xm4);
    /* 23938A: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23938D: movaps xmmword ptr [esi + 0x610], xmm5 */
    lf_store_ps((esi + 0x610u), &xm5);
    /* 239394: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 239397: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239398: jg 0x239290 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239290; }
    /* 23939E: add esi, 0x600 */
    esi = lf_add(&fl, esi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 2393A4: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2393A5: jg 0x239280 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239280; }
    /* 2393AB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2393AE: jl 0x2394f7 */
    if (CC_L(fl)) goto L_2394F7;
    /* 2393B4: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2393B7: mov ebx, eax */
    ebx = eax;
    /* 2393B9: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 2393BC: lea esp, [esp] */
    esp = (esp);
L_2393C0: ;
    /* 2393C0: lea edx, [ebp + 0x7e0] */
    edx = (ebp + 0x7E0u);
    /* 2393C6: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 2393CB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_2393D0: ;
    /* 2393D0: movaps xmm0, xmmword ptr [esi + 0x1000] */
    lf_load_ps(&xm0, (esi + 0x1000u));
    /* 2393D7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 2393DA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2393DD: movaps xmm6, xmmword ptr [esi + 0x1010] */
    lf_load_ps(&xm6, (esi + 0x1010u));
    /* 2393E4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 2393E7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 2393EB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2393EE: mulps xmm7, xmmword ptr [esi + 0x1000] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1000u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2393F5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2393F8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 2393FB: movaps xmm4, xmmword ptr [esi + 0x1800] */
    lf_load_ps(&xm4, (esi + 0x1800u));
    /* 239402: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 239406: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 239409: movaps xmm6, xmmword ptr [esi + 0x1810] */
    lf_load_ps(&xm6, (esi + 0x1810u));
    /* 239410: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 239413: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 239417: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23941A: mulps xmm7, xmmword ptr [esi + 0x1800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239421: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 239424: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 239427: movaps xmm2, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm2, (esi + 0x800u));
    /* 23942E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 239432: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 239435: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 23943C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23943F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 239443: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239446: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23944D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 239450: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 239453: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 239456: prefetcht0 byte ptr [edx + 0x20] */
    /* 23945A: prefetcht0 byte ptr [edx + 0x40] */
    /* 23945E: prefetcht0 byte ptr [edx + 0x60] */
    /* 239462: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239465: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239468: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23946B: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23946E: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239471: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239474: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 239477: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23947A: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23947D: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239480: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239483: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 239486: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 239489: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23948C: movaps xmmword ptr [esi + 0x1000], xmm2 */
    lf_store_ps((esi + 0x1000u), &xm2);
    /* 239493: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 239497: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23949A: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23949E: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2394A1: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 2394A4: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 2394A8: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 2394AB: movaps xmmword ptr [esi + 0x1010], xmm3 */
    lf_store_ps((esi + 0x1010u), &xm3);
    /* 2394B2: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 2394B5: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 2394B8: movaps xmmword ptr [esi + 0x800], xmm6 */
    lf_store_ps((esi + 0x800u), &xm6);
    /* 2394BF: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 2394C2: movaps xmmword ptr [esi + 0x1800], xmm7 */
    lf_store_ps((esi + 0x1800u), &xm7);
    /* 2394C9: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2394CC: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 2394CF: movaps xmmword ptr [esi + 0x810], xmm4 */
    lf_store_ps((esi + 0x810u), &xm4);
    /* 2394D6: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 2394D9: movaps xmmword ptr [esi + 0x1810], xmm5 */
    lf_store_ps((esi + 0x1810u), &xm5);
    /* 2394E0: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2394E3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2394E4: jg 0x2393d0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2393D0; }
    /* 2394EA: add esi, 0x1800 */
    esi = lf_add(&fl, esi, 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 2394F0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2394F1: jg 0x2393c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2393C0; }
L_2394F7: ;
    /* 2394F7: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 2394FB: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2394FE: je 0x239572 */
    if (CC_E(fl)) goto L_239572;
    /* 239500: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 239503: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 239507: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 239509: je 0x23961b */
    if (CC_E(fl)) goto L_23961B;
    /* 23950F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 239513: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 239515: mov ebx, eax */
    ebx = eax;
    /* 239517: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23951A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23951E: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 239524: jne 0x239550 */
    if (CC_NE(fl)) goto L_239550;
    /* 239526: lea esp, [esp] */
    esp = (esp);
    /* 23952D: lea ecx, [ecx] */
    ecx = (ecx);
L_239530: ;
    /* 239530: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 239533: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 239536: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23953A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23953D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 239540: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239543: jg 0x239530 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239530; }
    /* 239545: jmp 0x23956d */
    goto L_23956D;
L_239550: ;
    /* 239550: movlps xmm0, qword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = U32((esi + 0x4u), 4);
    /* 239554: movlps qword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0]; U32((edi + 0x4u), 4) = xm0.u[1];
    /* 239558: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23955A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 23955C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 23955F: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 239562: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 239565: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 239568: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23956B: jg 0x239550 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239550; }
L_23956D: ;
    /* 23956D: jmp 0x23961b */
    goto L_23961B;
L_239572: ;
    /* 239572: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 239576: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 239579: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23957D: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 239583: jne 0x2395d0 */
    if (CC_NE(fl)) goto L_2395D0;
    /* 239585: lea esp, [esp] */
    esp = (esp);
    /* 23958C: lea esp, [esp] */
    esp = (esp);
L_239590: ;
    /* 239590: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 239593: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 239597: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23959A: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 23959D: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 2395A0: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 2395A4: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 2395A8: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 2395AB: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2395AE: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 2395B1: movaps xmmword ptr [edi + 0x10], xmm1 */
    lf_store_ps((edi + 0x10u), &xm1);
    /* 2395B5: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 2395B8: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 2395BC: movaps xmmword ptr [edi + 0x30], xmm5 */
    lf_store_ps((edi + 0x30u), &xm5);
    /* 2395C0: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2395C3: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2395C6: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2395C9: jg 0x239590 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239590; }
    /* 2395CB: jmp 0x23961b */
    goto L_23961B;
L_2395D0: ;
    /* 2395D0: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 2395D3: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 2395D7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2395DA: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 2395DD: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 2395E0: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 2395E4: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 2395E7: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 2395EB: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 2395EF: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2395F2: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 2395F5: movlps qword ptr [edi + 0x10], xmm1 */
    U32((edi + 0x10u), 0) = xm1.u[0]; U32((edi + 0x10u), 4) = xm1.u[1];
    /* 2395F9: movhps qword ptr [edi + 0x18], xmm1 */
    U32((edi + 0x18u), 0) = xm1.u[2]; U32((edi + 0x18u), 4) = xm1.u[3];
    /* 2395FD: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 239600: movlps qword ptr [edi + 0x20], xmm4 */
    U32((edi + 0x20u), 0) = xm4.u[0]; U32((edi + 0x20u), 4) = xm4.u[1];
    /* 239604: movhps qword ptr [edi + 0x28], xmm4 */
    U32((edi + 0x28u), 0) = xm4.u[2]; U32((edi + 0x28u), 4) = xm4.u[3];
    /* 239608: movlps qword ptr [edi + 0x30], xmm5 */
    U32((edi + 0x30u), 0) = xm5.u[0]; U32((edi + 0x30u), 4) = xm5.u[1];
    /* 23960C: movhps qword ptr [edi + 0x38], xmm5 */
    U32((edi + 0x38u), 0) = xm5.u[2]; U32((edi + 0x38u), 4) = xm5.u[3];
    /* 239610: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 239613: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 239616: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 239619: jg 0x2395d0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2395D0; }
L_23961B: ;
    /* 23961B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23961E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23961F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 239620: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 239621: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 239622: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

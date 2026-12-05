/* 0x0023E250 — elevado automáticamente de 307 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/

uint32_t fn_0023E250(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6264);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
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
L_23E250: ;
    /* 23E250: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E251: mov ebp, esp */
    ebp = esp;
    /* 23E253: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E254: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E255: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 23E258: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 23E25B: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 23E25E: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 23E261: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 23E264: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 23E267: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 23E26A: mov eax, esi */
    eax = esi;
    /* 23E26C: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23E26E: test eax, 0xf */
    (void)lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23E273: jne 0x23e2fb */
    if (CC_NE(fl)) goto L_23E2FB;
    /* 23E279: lea esp, [esp] */
    esp = (esp);
L_23E280: ;
    /* 23E280: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E283: jl 0x23e2c0 */
    if (CC_L(fl)) goto L_23E2C0;
L_23E285: ;
    /* 23E285: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23E288: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E28B: mulps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 23E28E: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E291: movaps xmm1, xmmword ptr [esi - 0x30] */
    lf_load_ps(&xm1, (esi + 0xFFFFFFD0u));
    /* 23E295: addps xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] + xm2.f[0];
    xm7.f[1] = xm7.f[1] + xm2.f[1];
    xm7.f[2] = xm7.f[2] + xm2.f[2];
    xm7.f[3] = xm7.f[3] + xm2.f[3];
    /* 23E298: mulps xmm1, xmmword ptr [edi - 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0xFFFFFFD0u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 23E29C: addps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    xm6.f[1] = xm6.f[1] + xm3.f[1];
    xm6.f[2] = xm6.f[2] + xm3.f[2];
    xm6.f[3] = xm6.f[3] + xm3.f[3];
    /* 23E29F: movaps xmm2, xmmword ptr [esi - 0x20] */
    lf_load_ps(&xm2, (esi + 0xFFFFFFE0u));
    /* 23E2A3: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 23E2A6: movaps xmm3, xmmword ptr [esi - 0x10] */
    lf_load_ps(&xm3, (esi + 0xFFFFFFF0u));
    /* 23E2AA: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23E2AD: mulps xmm2, xmmword ptr [edi - 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0xFFFFFFE0u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 23E2B1: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E2B4: mulps xmm3, xmmword ptr [edi - 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0xFFFFFFF0u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23E2B8: jge 0x23e285 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23E285; }
    /* 23E2BA: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 23E2BD: addps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    xm7.f[1] = xm7.f[1] + xm3.f[1];
    xm7.f[2] = xm7.f[2] + xm3.f[2];
    xm7.f[3] = xm7.f[3] + xm3.f[3];
L_23E2C0: ;
    /* 23E2C0: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E2C3: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 23E2C6: jne 0x23e2e5 */
    if (CC_NE(fl)) goto L_23E2E5;
L_23E2C8: ;
    /* 23E2C8: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 23E2CB: movhlps xmm6, xmm7 */
    xm6.u[0] = xm7.u[2]; xm6.u[1] = xm7.u[3];
    /* 23E2CE: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 23E2D1: movss xmm6, xmm7 */
    xm6.u[0] = xm7.u[0];
    /* 23E2D5: shufps xmm7, xmm7, 1 */
    lf_shufps(&xm7, &xm7, 0x1);
    /* 23E2D9: addss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    /* 23E2DD: movss dword ptr [edx], xmm7 */
    U32((edx), 0) = xm7.u[0];
    /* 23E2E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E2E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E2E3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 23E2E4: ret  */
    goto Lret;
L_23E2E5: ;
    /* 23E2E5: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23E2E9: mulss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] * F32((edi), 0);
    /* 23E2ED: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 23E2F0: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E2F3: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E2F6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23E2F7: jg 0x23e2e5 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23E2E5; }
    /* 23E2F9: jmp 0x23e2c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23E2C8; }
L_23E2FB: ;
    /* 23E2FB: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23E301: jne 0x23e355 */
    if (CC_NE(fl)) goto L_23E355;
    /* 23E303: lea esp, [esp] */
    esp = (esp);
    /* 23E30A: lea ebx, [ebx] */
    ebx = (ebx);
L_23E310: ;
    /* 23E310: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E313: jl 0x23e2c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23E2C0; }
L_23E315: ;
    /* 23E315: movups xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 23E318: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E31B: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 23E31E: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E321: movups xmm1, xmmword ptr [edi - 0x30] */
    lf_load_ps(&xm1, (edi + 0xFFFFFFD0u));
    /* 23E325: addps xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] + xm2.f[0];
    xm7.f[1] = xm7.f[1] + xm2.f[1];
    xm7.f[2] = xm7.f[2] + xm2.f[2];
    xm7.f[3] = xm7.f[3] + xm2.f[3];
    /* 23E328: mulps xmm1, xmmword ptr [esi - 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xFFFFFFD0u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 23E32C: addps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    xm6.f[1] = xm6.f[1] + xm3.f[1];
    xm6.f[2] = xm6.f[2] + xm3.f[2];
    xm6.f[3] = xm6.f[3] + xm3.f[3];
    /* 23E32F: movups xmm2, xmmword ptr [edi - 0x20] */
    lf_load_ps(&xm2, (edi + 0xFFFFFFE0u));
    /* 23E333: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 23E336: movups xmm3, xmmword ptr [edi - 0x10] */
    lf_load_ps(&xm3, (edi + 0xFFFFFFF0u));
    /* 23E33A: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23E33D: mulps xmm2, xmmword ptr [esi - 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xFFFFFFE0u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 23E341: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E344: mulps xmm3, xmmword ptr [esi - 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xFFFFFFF0u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23E348: jge 0x23e315 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23E315; }
    /* 23E34A: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 23E34D: addps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    xm7.f[1] = xm7.f[1] + xm3.f[1];
    xm7.f[2] = xm7.f[2] + xm3.f[2];
    xm7.f[3] = xm7.f[3] + xm3.f[3];
    /* 23E350: jmp 0x23e2c0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23E2C0; }
L_23E355: ;
    /* 23E355: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23E35B: je 0x23e376 */
    if (CC_E(fl)) goto L_23E376;
    /* 23E35D: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23E361: mulss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] * F32((edi), 0);
    /* 23E365: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 23E368: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E36B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E36E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23E36F: jg 0x23e355 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23E355; }
    /* 23E371: jmp 0x23e2c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23E2C8; }
L_23E376: ;
    /* 23E376: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23E37C: jne 0x23e310 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23E310; }
    /* 23E37E: jmp 0x23e280 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23E280; }
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

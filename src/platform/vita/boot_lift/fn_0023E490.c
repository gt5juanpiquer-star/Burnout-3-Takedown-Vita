/* 0x0023E490 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023E490(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6265);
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
L_23E490: ;
    /* 23E490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E491: mov ebp, esp */
    ebp = esp;
    /* 23E493: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E494: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E495: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 23E498: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 23E49B: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 23E49E: mov eax, esi */
    eax = esi;
    /* 23E4A0: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23E4A2: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 23E4A5: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 23E4A8: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E4AB: jl 0x23e507 */
    if (CC_L(fl)) goto L_23E507;
    /* 23E4AD: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 23E4B0: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 23E4B3: test eax, 0xf */
    (void)lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23E4B8: jne 0x23e53e */
    if (CC_NE(fl)) goto L_23E53E;
L_23E4BE: ;
    /* 23E4BE: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23E4C1: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E4C4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23E4C7: shufps xmm0, xmm0, 0x50 */
    lf_shufps(&xm0, &xm0, 0x50);
    /* 23E4CB: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 23E4CE: mulps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 23E4D1: shufps xmm1, xmm1, 0xfa */
    lf_shufps(&xm1, &xm1, 0xFA);
    /* 23E4D5: addps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    xm7.f[1] = xm7.f[1] + xm3.f[1];
    xm7.f[2] = xm7.f[2] + xm3.f[2];
    xm7.f[3] = xm7.f[3] + xm3.f[3];
    /* 23E4D8: mulps xmm1, xmmword ptr [edi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 23E4DC: movaps xmm2, xmmword ptr [esi - 0x10] */
    lf_load_ps(&xm2, (esi + 0xFFFFFFF0u));
    /* 23E4E0: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E4E3: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 23E4E6: shufps xmm2, xmm2, 0x50 */
    lf_shufps(&xm2, &xm2, 0x50);
    /* 23E4EA: addps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    xm6.f[1] = xm6.f[1] + xm0.f[1];
    xm6.f[2] = xm6.f[2] + xm0.f[2];
    xm6.f[3] = xm6.f[3] + xm0.f[3];
    /* 23E4ED: mulps xmm2, xmmword ptr [edi - 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0xFFFFFFE0u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 23E4F1: shufps xmm3, xmm3, 0xfa */
    lf_shufps(&xm3, &xm3, 0xFA);
    /* 23E4F5: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23E4F8: mulps xmm3, xmmword ptr [edi - 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0xFFFFFFF0u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23E4FC: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E4FF: jge 0x23e4be */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23E4BE; }
    /* 23E501: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 23E504: addps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    xm7.f[1] = xm7.f[1] + xm3.f[1];
    xm7.f[2] = xm7.f[2] + xm3.f[2];
    xm7.f[3] = xm7.f[3] + xm3.f[3];
L_23E507: ;
    /* 23E507: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 23E50A: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E50D: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 23E510: jne 0x23e522 */
    if (CC_NE(fl)) goto L_23E522;
L_23E512: ;
    /* 23E512: movaps xmm6, xmm7 */
    xm6 = xm7;
    /* 23E515: movhlps xmm7, xmm7 */
    xm7.u[0] = xm7.u[2]; xm7.u[1] = xm7.u[3];
    /* 23E518: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 23E51B: movlps qword ptr [edx], xmm7 */
    U32((edx), 0) = xm7.u[0]; U32((edx), 4) = xm7.u[1];
    /* 23E51E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E51F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E520: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 23E521: ret  */
    goto Lret;
L_23E522: ;
    /* 23E522: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23E526: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E529: shufps xmm0, xmm0, 0x50 */
    lf_shufps(&xm0, &xm0, 0x50);
    /* 23E52D: movlps xmm6, qword ptr [edi] */
    xm6.u[0] = U32((edi), 0); xm6.u[1] = U32((edi), 4);
    /* 23E530: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E533: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 23E536: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23E537: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 23E53A: jg 0x23e522 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23E522; }
    /* 23E53C: jmp 0x23e512 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23E512; }
L_23E53E: ;
    /* 23E53E: movups xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23E541: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E544: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23E547: movups xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23E54A: shufps xmm0, xmm0, 0x50 */
    lf_shufps(&xm0, &xm0, 0x50);
    /* 23E54E: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 23E551: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 23E554: movups xmm4, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm4, (edi + 0x10u));
    /* 23E558: shufps xmm1, xmm1, 0xfa */
    lf_shufps(&xm1, &xm1, 0xFA);
    /* 23E55C: addps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    xm7.f[1] = xm7.f[1] + xm3.f[1];
    xm7.f[2] = xm7.f[2] + xm3.f[2];
    xm7.f[3] = xm7.f[3] + xm3.f[3];
    /* 23E55F: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* 23E562: movups xmm2, xmmword ptr [esi - 0x10] */
    lf_load_ps(&xm2, (esi + 0xFFFFFFF0u));
    /* 23E566: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E569: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 23E56C: movups xmm4, xmmword ptr [edi - 0x20] */
    lf_load_ps(&xm4, (edi + 0xFFFFFFE0u));
    /* 23E570: shufps xmm2, xmm2, 0x50 */
    lf_shufps(&xm2, &xm2, 0x50);
    /* 23E574: addps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    xm6.f[1] = xm6.f[1] + xm0.f[1];
    xm6.f[2] = xm6.f[2] + xm0.f[2];
    xm6.f[3] = xm6.f[3] + xm0.f[3];
    /* 23E577: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 23E57A: movups xmm4, xmmword ptr [edi - 0x10] */
    lf_load_ps(&xm4, (edi + 0xFFFFFFF0u));
    /* 23E57E: shufps xmm3, xmm3, 0xfa */
    lf_shufps(&xm3, &xm3, 0xFA);
    /* 23E582: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23E585: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 23E588: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E58B: jge 0x23e53e */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23E53E; }
    /* 23E58D: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 23E590: addps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    xm7.f[1] = xm7.f[1] + xm3.f[1];
    xm7.f[2] = xm7.f[2] + xm3.f[2];
    xm7.f[3] = xm7.f[3] + xm3.f[3];
    /* 23E593: jmp 0x23e507 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23E507; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

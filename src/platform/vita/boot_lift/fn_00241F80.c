/* 0x00241F80 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00241F80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6289);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_241F80: ;
    /* 241F80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241F81: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241F82: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 241F86: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 241F8A: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 241F8E: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 241F92: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 241F96: test esi, 3 */
    (void)lf_logic(&fl, esi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 241F9C: jne 0x24205a */
    if (CC_NE(fl)) goto L_24205A;
    /* 241FA2: test esi, 0xc */
    (void)lf_logic(&fl, esi & 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 241FA8: je 0x241fc0 */
    if (CC_E(fl)) goto L_241FC0;
L_241FAA: ;
    /* 241FAA: maxss xmm0, dword ptr [esi] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esi), 0));
    /* 241FAE: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 241FB1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 241FB2: jle 0x242053 */
    if (CC_LE(fl)) goto L_242053;
    /* 241FB8: test esi, 0xc */
    (void)lf_logic(&fl, esi & 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 241FBE: jne 0x241faa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_241FAA; }
L_241FC0: ;
    /* 241FC0: test esi, 0x10 */
    (void)lf_logic(&fl, esi & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241FC6: je 0x241fdc */
    if (CC_E(fl)) goto L_241FDC;
    /* 241FC8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 241FCB: jl 0x242049 */
    if (CC_L(fl)) goto L_242049;
    /* 241FD1: maxps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 241FD4: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241FD7: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 241FDA: jle 0x242031 */
    if (CC_LE(fl)) goto L_242031;
L_241FDC: ;
    /* 241FDC: sub eax, 0x10 */
    eax = lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241FDF: jl 0x24201e */
    if (CC_L(fl)) goto L_24201E;
    /* 241FE1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 241FE4: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 241FE7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 241FEA: jmp 0x241ff0 */
    goto L_241FF0;
L_241FF0: ;
    /* 241FF0: maxps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 241FF3: maxps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = lf_maxss(xm1.f[0], lf_s.f[0]);
    xm1.f[1] = lf_maxss(xm1.f[1], lf_s.f[1]);
    xm1.f[2] = lf_maxss(xm1.f[2], lf_s.f[2]);
    xm1.f[3] = lf_maxss(xm1.f[3], lf_s.f[3]);
    }
    /* 241FF7: prefetcht0 byte ptr [esi + 0x80] */
    /* 241FFE: maxps xmm2, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm2.f[0] = lf_maxss(xm2.f[0], lf_s.f[0]);
    xm2.f[1] = lf_maxss(xm2.f[1], lf_s.f[1]);
    xm2.f[2] = lf_maxss(xm2.f[2], lf_s.f[2]);
    xm2.f[3] = lf_maxss(xm2.f[3], lf_s.f[3]);
    }
    /* 242002: maxps xmm3, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm3.f[0] = lf_maxss(xm3.f[0], lf_s.f[0]);
    xm3.f[1] = lf_maxss(xm3.f[1], lf_s.f[1]);
    xm3.f[2] = lf_maxss(xm3.f[2], lf_s.f[2]);
    xm3.f[3] = lf_maxss(xm3.f[3], lf_s.f[3]);
    }
    /* 242006: prefetcht0 byte ptr [esi + 0xa0] */
    /* 24200D: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 242010: sub eax, 0x10 */
    eax = lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 242013: jge 0x241ff0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_241FF0; }
    /* 242015: maxps xmm0, xmm2 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm2.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm2.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm2.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm2.f[3]);
    /* 242018: maxps xmm1, xmm3 */
    xm1.f[0] = lf_maxss(xm1.f[0], xm3.f[0]);
    xm1.f[1] = lf_maxss(xm1.f[1], xm3.f[1]);
    xm1.f[2] = lf_maxss(xm1.f[2], xm3.f[2]);
    xm1.f[3] = lf_maxss(xm1.f[3], xm3.f[3]);
    /* 24201B: maxps xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm1.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm1.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm1.f[3]);
L_24201E: ;
    /* 24201E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 242021: jl 0x24202e */
    if (CC_L(fl)) goto L_24202E;
L_242023: ;
    /* 242023: maxps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 242026: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 242029: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24202C: jge 0x242023 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_242023; }
L_24202E: ;
    /* 24202E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_242031: ;
    /* 242031: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 242034: shufps xmm0, xmm0, 0xee */
    lf_shufps(&xm0, &xm0, 0xEE);
    /* 242038: maxps xmm1, xmm0 */
    xm1.f[0] = lf_maxss(xm1.f[0], xm0.f[0]);
    xm1.f[1] = lf_maxss(xm1.f[1], xm0.f[1]);
    xm1.f[2] = lf_maxss(xm1.f[2], xm0.f[2]);
    xm1.f[3] = lf_maxss(xm1.f[3], xm0.f[3]);
    /* 24203B: movss xmm0, xmm1 */
    xm0.u[0] = xm1.u[0];
    /* 24203F: shufps xmm1, xmm1, 0x55 */
    lf_shufps(&xm1, &xm1, 0x55);
    /* 242043: maxss xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    /* 242047: jle 0x242053 */
    if (CC_LE(fl)) goto L_242053;
L_242049: ;
    /* 242049: maxss xmm0, dword ptr [esi] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esi), 0));
    /* 24204D: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 242050: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 242051: jg 0x242049 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_242049; }
L_242053: ;
    /* 242053: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 242057: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 242058: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 242059: ret  */
    goto Lret;
L_24205A: ;
    /* 24205A: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24205D: jl 0x24202e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24202E; }
L_24205F: ;
    /* 24205F: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 242062: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 242065: maxps xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm1.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm1.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm1.f[3]);
    /* 242068: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24206B: jge 0x24205f */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_24205F; }
    /* 24206D: jmp 0x24202e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24202E; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

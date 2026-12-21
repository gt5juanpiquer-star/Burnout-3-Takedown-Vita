/* 0x00103D50 — elevado automáticamente de 1529 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001030A0(void);
extern void fn_001046A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00103D50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t eax)
{
    XB_COV(2994);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_103D50: ;
    /* 103D50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D51: mov ebp, esp */
    ebp = esp;
    /* 103D53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 103D56: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 103D59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D5A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 103D5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D5E: mov esi, eax */
    esi = eax;
    /* 103D60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D61: lea eax, [ebx + 0x12] */
    eax = (ebx + 0x12u);
    /* 103D64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D65: lea ecx, [ebx + 0x11] */
    ecx = (ebx + 0x11u);
    /* 103D68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D69: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 103D6C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 103D6D: mov eax, esi */
    eax = esi;
    /* 103D6F: call 0x1030a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001030A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), eax);
    /* 103D74: movaps xmm0, xmmword ptr [0x40a5d0] */
    lf_load_ps(&xm0, 0x0040A5D0u);
    /* 103D7B: movaps xmm2, xmmword ptr [0x753110] */
    lf_load_ps(&xm2, 0x00753110u);
    /* 103D82: movaps xmm1, xmmword ptr [0x753120] */
    lf_load_ps(&xm1, 0x00753120u);
    /* 103D89: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 103D8C: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 103D8F: movaps xmm0, xmmword ptr [0x40a5e0] */
    lf_load_ps(&xm0, 0x0040A5E0u);
    /* 103D96: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 103D99: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 103D9C: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 103DA0: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 103DA3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 103DA6: movaps xmmword ptr [esp + 0x60], xmm3 */
    lf_store_ps_p((esp + 0x60u), &xm3);
    /* 103DAB: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 103DAF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 103DB3: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 103DB7: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 103DBB: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 103DBE: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 103DC1: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 103DC6: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 103DCA: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 103DCE: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 103DD2: movaps xmm0, xmmword ptr [0x40a5e0] */
    lf_load_ps(&xm0, 0x0040A5E0u);
    /* 103DD9: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 103DDD: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 103DE1: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 103DE5: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 103DE9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 103DEC: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 103DF0: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 103DF4: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 103DF7: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 103DFB: movaps xmmword ptr [esp + 0x60], xmm3 */
    lf_store_ps_p((esp + 0x60u), &xm3);
    /* 103E00: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 103E04: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 103E08: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 103E0C: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 103E10: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 103E13: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 103E16: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 103E1B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 103E20: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 103E23: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 103E26: divps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    xm0.f[1] = xm0.f[1] / xm1.f[1];
    xm0.f[2] = xm0.f[2] / xm1.f[2];
    xm0.f[3] = xm0.f[3] / xm1.f[3];
    /* 103E29: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 103E2C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 103E31: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103E37: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 103E3A: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 103E3E: jbe 0x103e56 */
    if (CC_BE(fl)) goto L_103E56;
    /* 103E40: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 103E42: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103E46: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 103E4A: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103E4E: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 103E54: jmp 0x103e64 */
    goto L_103E64;
L_103E56: ;
    /* 103E56: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 103E5A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 103E5E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_103E64: ;
    /* 103E64: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 103E68: fmul dword ptr [0x3b1bf0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BF0u, 0))));
    /* 103E6E: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 103E73: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103E79: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 103E7C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 103E7F: mov word ptr [ebx + 0x14], ax */
    U16((ebx + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 103E83: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 103E87: jbe 0x103e9f */
    if (CC_BE(fl)) goto L_103E9F;
    /* 103E89: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 103E8B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103E8F: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 103E93: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103E97: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 103E9D: jmp 0x103ead */
    goto L_103EAD;
L_103E9F: ;
    /* 103E9F: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 103EA3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 103EA7: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_103EAD: ;
    /* 103EAD: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 103EB1: fmul dword ptr [0x3b1bf0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BF0u, 0))));
    /* 103EB7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 103EBC: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103EC2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 103EC5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 103EC8: mov word ptr [ebx + 0x16], ax */
    U16((ebx + 0x16u), 0) = (uint16_t)(LO16(eax));
    /* 103ECC: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 103ED0: jbe 0x103ee8 */
    if (CC_BE(fl)) goto L_103EE8;
    /* 103ED2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 103ED4: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103ED8: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 103EDC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103EE0: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 103EE6: jmp 0x103ef6 */
    goto L_103EF6;
L_103EE8: ;
    /* 103EE8: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 103EEC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 103EF0: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_103EF6: ;
    /* 103EF6: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 103EFA: fmul dword ptr [0x3b1bf0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BF0u, 0))));
    /* 103F00: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 103F05: mov word ptr [ebx + 0x18], ax */
    U16((ebx + 0x18u), 0) = (uint16_t)(LO16(eax));
    /* 103F09: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 103F0C: mov edi, 0x5a3c90 */
    edi = 0x5A3C90u;
    /* 103F11: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 103F14: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 103F17: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 103F1C: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 103F20: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 103F24: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 103F28: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 103F2C: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 103F30: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 103F34: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 103F38: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 103F3C: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 103F40: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 103F44: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 103F48: mov edi, 0x5a3cf0 */
    edi = 0x5A3CF0u;
    /* 103F4D: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 103F50: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 103F53: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 103F58: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 103F5C: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 103F60: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 103F64: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 103F68: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 103F6C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 103F70: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 103F74: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 103F78: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 103F7B: mov edi, 0x5a3cc0 */
    edi = 0x5A3CC0u;
    /* 103F80: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 103F83: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 103F86: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 103F8B: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 103F8F: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 103F93: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 103F97: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 103F9B: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 103F9F: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 103FA3: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 103FA7: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 103FAB: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 103FAF: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 103FB3: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 103FB7: mov edi, 0x5a3cd0 */
    edi = 0x5A3CD0u;
    /* 103FBC: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 103FBF: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 103FC2: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 103FC7: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 103FCB: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103FD1: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 103FD5: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 103FD9: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 103FDC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 103FDF: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 103FE3: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 103FE7: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 103FEB: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 103FEF: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 103FF3: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 103FF7: jbe 0x104014 */
    if (CC_BE(fl)) goto L_104014;
    /* 103FF9: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 103FFB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 103FFF: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 104003: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 104007: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 10400C: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 104012: jmp 0x104027 */
    goto L_104027;
L_104014: ;
    /* 104014: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 104018: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 10401C: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 104021: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_104027: ;
    /* 104027: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 10402B: fmul dword ptr [0x3b1fe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE4u, 0))));
    /* 104031: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 104036: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 104039: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10403B: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 10403F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104041: je 0x10404b */
    if (CC_E(fl)) goto L_10404B;
    /* 104043: or esi, 0x8000 */
    esi = lf_logic(&fl, esi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 104049: jmp 0x104051 */
    goto L_104051;
L_10404B: ;
    /* 10404B: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
L_104051: ;
    /* 104051: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104057: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10405A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10405D: mov word ptr [ebx + 0x1a], si */
    U16((ebx + 0x1Au), 0) = (uint16_t)(LO16(esi));
    /* 104061: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 104065: jbe 0x104082 */
    if (CC_BE(fl)) goto L_104082;
    /* 104067: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 104069: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 10406D: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 104071: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 104075: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 10407A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 104080: jmp 0x104095 */
    goto L_104095;
L_104082: ;
    /* 104082: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 104086: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 10408A: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 10408F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_104095: ;
    /* 104095: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 104099: fmul dword ptr [0x3b1fe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE4u, 0))));
    /* 10409F: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1040A4: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1040A7: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1040A9: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 1040AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1040AF: je 0x1040b9 */
    if (CC_E(fl)) goto L_1040B9;
    /* 1040B1: or esi, 0x8000 */
    esi = lf_logic(&fl, esi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1040B7: jmp 0x1040bf */
    goto L_1040BF;
L_1040B9: ;
    /* 1040B9: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
L_1040BF: ;
    /* 1040BF: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1040C5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1040C8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1040CB: mov word ptr [ebx + 0x1c], si */
    U16((ebx + 0x1Cu), 0) = (uint16_t)(LO16(esi));
    /* 1040CF: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 1040D3: jbe 0x1040f0 */
    if (CC_BE(fl)) goto L_1040F0;
    /* 1040D5: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1040D7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1040DB: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 1040DF: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1040E3: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 1040E8: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1040EE: jmp 0x104103 */
    goto L_104103;
L_1040F0: ;
    /* 1040F0: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 1040F4: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1040F8: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 1040FD: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_104103: ;
    /* 104103: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 104107: fmul dword ptr [0x3b1fe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE4u, 0))));
    /* 10410D: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 104112: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 104115: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104117: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 10411B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10411D: je 0x104127 */
    if (CC_E(fl)) goto L_104127;
    /* 10411F: or esi, 0x8000 */
    esi = lf_logic(&fl, esi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 104125: jmp 0x10412d */
    goto L_10412D;
L_104127: ;
    /* 104127: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
L_10412D: ;
    /* 10412D: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104133: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 104136: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 104139: mov word ptr [ebx + 0x1e], si */
    U16((ebx + 0x1Eu), 0) = (uint16_t)(LO16(esi));
    /* 10413D: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 104141: jbe 0x10415e */
    if (CC_BE(fl)) goto L_10415E;
    /* 104143: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 104145: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 104149: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 10414D: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 104151: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 104156: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 10415C: jmp 0x104171 */
    goto L_104171;
L_10415E: ;
    /* 10415E: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 104162: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 104166: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 10416B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_104171: ;
    /* 104171: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 104175: fmul dword ptr [0x3b1fe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE4u, 0))));
    /* 10417B: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 104180: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 104183: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104185: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 104189: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10418B: je 0x104195 */
    if (CC_E(fl)) goto L_104195;
    /* 10418D: or esi, 0x8000 */
    esi = lf_logic(&fl, esi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 104193: jmp 0x10419b */
    goto L_10419B;
L_104195: ;
    /* 104195: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
L_10419B: ;
    /* 10419B: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1041A1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1041A4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1041A7: mov word ptr [ebx + 0x20], si */
    U16((ebx + 0x20u), 0) = (uint16_t)(LO16(esi));
    /* 1041AB: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 1041AF: jbe 0x1041cc */
    if (CC_BE(fl)) goto L_1041CC;
    /* 1041B1: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1041B3: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1041B7: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 1041BB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1041BF: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 1041C4: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1041CA: jmp 0x1041df */
    goto L_1041DF;
L_1041CC: ;
    /* 1041CC: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 1041D0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1041D4: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 1041D9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_1041DF: ;
    /* 1041DF: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1041E3: fmul dword ptr [0x3b1fe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE4u, 0))));
    /* 1041E9: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1041EE: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1041F1: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1041F3: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 1041F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1041F9: je 0x104203 */
    if (CC_E(fl)) goto L_104203;
    /* 1041FB: or esi, 0x8000 */
    esi = lf_logic(&fl, esi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 104201: jmp 0x104209 */
    goto L_104209;
L_104203: ;
    /* 104203: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
L_104209: ;
    /* 104209: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10420F: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 104212: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 104215: mov word ptr [ebx + 0x22], si */
    U16((ebx + 0x22u), 0) = (uint16_t)(LO16(esi));
    /* 104219: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 10421D: jbe 0x10423a */
    if (CC_BE(fl)) goto L_10423A;
    /* 10421F: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 104221: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 104225: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 104229: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 10422D: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 104232: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 104238: jmp 0x10424d */
    goto L_10424D;
L_10423A: ;
    /* 10423A: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 10423E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 104242: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 104247: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_10424D: ;
    /* 10424D: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 104251: fmul dword ptr [0x3b1fe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1FE4u, 0))));
    /* 104257: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 10425C: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10425F: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104261: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 104265: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104267: je 0x104271 */
    if (CC_E(fl)) goto L_104271;
    /* 104269: or esi, 0x8000 */
    esi = lf_logic(&fl, esi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 10426F: jmp 0x104277 */
    goto L_104277;
L_104271: ;
    /* 104271: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
L_104277: ;
    /* 104277: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 10427A: mov word ptr [ebx + 0x24], si */
    U16((ebx + 0x24u), 0) = (uint16_t)(LO16(esi));
    /* 10427E: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 104281: mov byte ptr [ebx + 0x2b], 0 */
    U8((ebx + 0x2Bu), 0) = (uint8_t)(0x0u);
    /* 104285: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 104288: lea ecx, [ebx + 0x28] */
    ecx = (ebx + 0x28u);
    /* 10428B: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 10428E: mov al, byte ptr [eax + 2] */
    SET_LO8(eax, U8((eax + 0x2u), 0));
    /* 104291: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 104294: mov cl, byte ptr [esi + 4] */
    SET_LO8(ecx, U8((esi + 0x4u), 0));
    /* 104297: mov byte ptr [ebx + 0x13], cl */
    U8((ebx + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 10429A: mov dl, byte ptr [esi + 8] */
    SET_LO8(edx, U8((esi + 0x8u), 0));
    /* 10429D: mov byte ptr [ebx + 0x2e], dl */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(LO8(edx));
    /* 1042A0: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 1042A3: mov byte ptr [ebx + 0x2f], al */
    U8((ebx + 0x2Fu), 0) = (uint8_t)(LO8(eax));
    /* 1042A6: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 1042AA: mov byte ptr [ebx + 0x2d], 0 */
    U8((ebx + 0x2Du), 0) = (uint8_t)(0x0u);
    /* 1042AE: mov al, byte ptr [esi + 0x14] */
    SET_LO8(eax, U8((esi + 0x14u), 0));
    /* 1042B1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1042B3: je 0x1042b9 */
    if (CC_E(fl)) goto L_1042B9;
    /* 1042B5: mov byte ptr [ebx + 0x2c], 4 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x4u);
L_1042B9: ;
    /* 1042B9: mov al, byte ptr [esi + 0x15] */
    SET_LO8(eax, U8((esi + 0x15u), 0));
    /* 1042BC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1042BE: je 0x1042c4 */
    if (CC_E(fl)) goto L_1042C4;
    /* 1042C0: or byte ptr [ebx + 0x2c], 8 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | 0x8u, 0xFFu, 0x80u));
L_1042C4: ;
    /* 1042C4: mov al, byte ptr [esi + 0x16] */
    SET_LO8(eax, U8((esi + 0x16u), 0));
    /* 1042C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1042C9: je 0x1042cf */
    if (CC_E(fl)) goto L_1042CF;
    /* 1042CB: or byte ptr [ebx + 0x2c], 0x10 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | 0x10u, 0xFFu, 0x80u));
L_1042CF: ;
    /* 1042CF: cmp dword ptr [esi + 0x10], 1 */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1042D3: mov eax, 2 */
    eax = 0x2u;
    /* 1042D8: jne 0x1042dd */
    if (CC_NE(fl)) goto L_1042DD;
    /* 1042DA: or byte ptr [ebx + 0x2c], al */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | LO8(eax), 0xFFu, 0x80u));
L_1042DD: ;
    /* 1042DD: cmp dword ptr [esi + 0x10], eax */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1042E0: jne 0x1042e6 */
    if (CC_NE(fl)) goto L_1042E6;
    /* 1042E2: or byte ptr [ebx + 0x2c], 1 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | 0x1u, 0xFFu, 0x80u));
L_1042E6: ;
    /* 1042E6: mov al, byte ptr [esi + 0x17] */
    SET_LO8(eax, U8((esi + 0x17u), 0));
    /* 1042E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1042EB: je 0x1042f1 */
    if (CC_E(fl)) goto L_1042F1;
    /* 1042ED: or byte ptr [ebx + 0x2c], 0x20 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | 0x20u, 0xFFu, 0x80u));
L_1042F1: ;
    /* 1042F1: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 1042F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1042F6: je 0x1042fc */
    if (CC_E(fl)) goto L_1042FC;
    /* 1042F8: or byte ptr [ebx + 0x2c], 0x40 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | 0x40u, 0xFFu, 0x80u));
L_1042FC: ;
    /* 1042FC: mov al, byte ptr [esi + 0x1a] */
    SET_LO8(eax, U8((esi + 0x1Au), 0));
    /* 1042FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104301: je 0x104307 */
    if (CC_E(fl)) goto L_104307;
    /* 104303: or byte ptr [ebx + 0x2c], 0x80 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x2Cu), 0) | 0x80u, 0xFFu, 0x80u));
L_104307: ;
    /* 104307: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 104309: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 10430C: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 10430F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104310: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104312: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104313: call 0x1046a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001046A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 104318: mov al, byte ptr [esi + 0x19] */
    SET_LO8(eax, U8((esi + 0x19u), 0));
    /* 10431B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10431D: je 0x104338 */
    if (CC_E(fl)) goto L_104338;
    /* 10431F: mov al, byte ptr [ebx + 0x2d] */
    SET_LO8(eax, U8((ebx + 0x2Du), 0));
    /* 104322: mov cx, word ptr [ebp + 0x1c] */
    SET_LO16(ecx, U16((ebp + 0x1Cu), 0));
    /* 104326: or al, 0x80 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x80u, 0xFFu, 0x80u));
    /* 104328: mov byte ptr [ebx + 0x2d], al */
    U8((ebx + 0x2Du), 0) = (uint8_t)(LO8(eax));
    /* 10432B: mov word ptr [ebx + 0x26], cx */
    U16((ebx + 0x26u), 0) = (uint16_t)(LO16(ecx));
    /* 10432F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 104330: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104331: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 104332: mov esp, ebp */
    esp = ebp;
    /* 104334: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 104335: ret 0x18 */
    goto Lret;
L_104338: ;
    /* 104338: mov dx, word ptr [ebp + 0x1c] */
    SET_LO16(edx, U16((ebp + 0x1Cu), 0));
    /* 10433C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10433D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10433E: mov word ptr [ebx + 0x26], dx */
    U16((ebx + 0x26u), 0) = (uint16_t)(LO16(edx));
    /* 104342: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 104343: mov esp, ebp */
    esp = ebp;
    /* 104345: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 104346: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

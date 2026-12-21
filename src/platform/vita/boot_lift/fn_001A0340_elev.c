/* 0x001A0340 — elevado automáticamente de 1098 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0019FFA0`, which clamps rows `floor(S+0x30)-1 .. +2` to its path-table || samples its pair line with `FUN_0019FFA0`'s verified clamped four-row uniform */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011540(void);
extern void fn_000116D0(void);
extern void fn_0019EF40(void);
extern void fn_0019F3D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001A0340_elev(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3738);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
    uint32_t eax = 0;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 560 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1A0340: ;
    /* 1A0340: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0341: mov ebp, esp */
    ebp = esp;
    /* 1A0343: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0346: sub esp, 0x1b4 */
    esp = lf_sub(&fl, esp, 0x1B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A034C: mov al, byte ptr [ecx + 0x41] */
    SET_LO8(eax, U8((ecx + 0x41u), 0));
    /* 1A034F: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1A0351: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0352: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0353: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A0354: jne 0x1a035a */
    if (CC_NE(fl)) goto L_1A035A;
    /* 1A0356: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0358: jmp 0x1a0365 */
    goto L_1A0365;
L_1A035A: ;
    /* 1A035A: movzx eax, al */
    eax = LO8(eax);
    /* 1A035D: imul eax, eax, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1A0360: add eax, 0x60efdc */
    eax = lf_add(&fl, eax, 0x60EFDCu, 0xFFFFFFFFu, 0x80000000u);
L_1A0365: ;
    /* 1A0365: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1A0367: movss xmm0, dword ptr [ecx + 0x34] */
    xm0.u[0] = U32((ecx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A036C: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 1A036F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1A0375: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A037A: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 1A037E: lea ecx, [esi - 1] */
    ecx = (esi + 0xFFFFFFFFu);
    /* 1A0381: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0383: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 1A0387: jl 0x1a0394 */
    if (CC_L(fl)) goto L_1A0394;
    /* 1A0389: lea edx, [esi - 2] */
    edx = (esi + 0xFFFFFFFEu);
    /* 1A038C: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 1A0390: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
L_1A0394: ;
    /* 1A0394: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A039C: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 1A039F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1A03A1: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 1A03A7: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1A03AB: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1A03AF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1A03B2: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1A03B6: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1A03BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A03BE: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1A03C2: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A03C6: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 1A03CC: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1A03D2: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 1A03D6: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 1A03DD: jmp 0x1a03f0 */
    goto L_1A03F0;
L_1A03DF: ;
    /* 1A03DF: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 1A03E3: jmp 0x1a03f0 */
    goto L_1A03F0;
L_1A03F0: ;
    /* 1A03F0: lea edx, [edx + eax - 1] */
    edx = (edx + eax + 0xFFFFFFFFu);
    /* 1A03F4: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* 1A03FB: movd mm0, dword ptr [esp + 0x4c] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x4Cu), 0));
    /* 1A0400: movd mm1, dword ptr [esp + 0x4c] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x4Cu), 0));
    /* 1A0405: pcmpgtd mm0, qword ptr [esp + 0xa0] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0xA0u), 0) | ((uint64_t)P_U32((esp + 0xA0u), 4) << 32)));
    /* 1A040D: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1A0410: pandn mm0, qword ptr [esp + 0xa0] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0xA0u), 0) | ((uint64_t)P_U32((esp + 0xA0u), 4) << 32));
    /* 1A0418: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1A041B: movd dword ptr [esp + 0x14], mm0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1A0420: emms  */
    /* 1A0422: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1A0426: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1A042A: movd mm0, dword ptr [esp + 0x20] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x20u), 0));
    /* 1A042F: movd mm1, dword ptr [esp + 0x1c] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 1A0434: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1A0437: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1A043A: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 1A043F: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1A0442: movd dword ptr [esp + 0x18], mm0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1A0447: emms  */
    /* 1A0449: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1A044D: movzx ebx, word ptr [edi + edx*4] */
    ebx = U16((edi + edx * 4), 0);
    /* 1A0451: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0454: movaps xmm0, xmmword ptr [ebx + esi] */
    lf_load_ps(&xm0, (ebx + esi));
    /* 1A0458: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 1A045C: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* 1A0463: movzx edx, word ptr [edi + edx*4 + 2] */
    edx = U16((edi + edx * 4 + 0x2u), 0);
    /* 1A0468: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A046B: movaps xmm0, xmmword ptr [edx + esi] */
    lf_load_ps(&xm0, (edx + esi));
    /* 1A046F: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 1A0472: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A0473: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0476: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0479: jl 0x1a03df */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A03DF; }
    /* 1A047F: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1A0483: call 0x116d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000116D0)(eax);
    /* 1A0488: lea eax, [esp + 0x100] */
    eax = (esp + 0x100u);
    /* 1A048F: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* 1A0496: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A049C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1A04A0: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1A04A4: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1A04A8: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A04AC: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1A04AF: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A04B2: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A04B8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A04BC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A04BF: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1A04C2: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 1A04CA: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1A04CE: call 0x116d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000116D0)(eax);
    /* 1A04D3: lea edx, [esp + 0x110] */
    edx = (esp + 0x110u);
    /* 1A04DA: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 1A04E1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A04E7: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1A04EB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1A04EF: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1A04F3: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A04F7: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1A04FA: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A04FD: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A0503: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A0507: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A050A: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1A050D: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 1A0515: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1A0519: call 0x11540 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011540)(eax);
    /* 1A051E: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 1A0525: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 1A052C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A0532: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A0536: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1A053A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1A053E: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A0542: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1A0545: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A0548: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A054E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A0552: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A0555: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1A0558: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1A055D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1A0561: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1A0565: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1A0569: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 1A056D: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1A0571: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 1A0575: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1A0579: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 1A057D: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 1A0581: call 0x11540 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011540)(eax);
    /* 1A0586: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 1A058D: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 1A0594: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A059A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A059E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1A05A2: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1A05A6: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A05AA: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1A05AD: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A05B0: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A05B6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A05BA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A05BD: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1A05C0: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1A05C5: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1A05C9: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1A05CD: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1A05D1: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 1A05D5: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1A05D9: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 1A05DD: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1A05E1: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* 1A05E5: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* 1A05E9: call 0x11540 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011540)(eax);
    /* 1A05EE: lea ecx, [esp + 0x110] */
    ecx = (esp + 0x110u);
    /* 1A05F5: lea edx, [esp + 0x100] */
    edx = (esp + 0x100u);
    /* 1A05FC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A0602: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A0606: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1A060A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1A060E: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A0612: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1A0615: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A0618: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A061E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A0622: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A0625: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1A0628: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1A062D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1A0631: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1A0635: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1A0639: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 1A0640: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1A0644: mov dword ptr [esp + 0x8c], eax */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(eax);
    /* 1A064B: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1A064F: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* 1A0656: mov dword ptr [esp + 0x88], edx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* 1A065D: call 0x11540 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011540)(eax);
    /* 1A0662: lea ecx, [esp + 0x130] */
    ecx = (esp + 0x130u);
    /* 1A0669: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 1A0670: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A0676: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1A067A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1A067E: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1A0682: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1A0686: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1A0689: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1A068C: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A0692: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A0696: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1A0699: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1A069C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1A06A1: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1A06A5: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1A06A9: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 1A06AD: movaps xmm1, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm1, (esp + 0xA0u));
    /* 1A06B5: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 1A06BC: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1A06C0: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 1A06C7: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* 1A06CE: mov dword ptr [esp + 0x9c], eax */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(eax);
    /* 1A06D5: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 1A06DD: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1A06E0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1A06E3: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1A06E6: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1A06E9: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1A06ED: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1A06F1: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1A06F4: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1A06F8: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1A06FC: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 1A0701: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1A0705: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1A070B: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 1A0710: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1A0713: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 1A0718: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A071C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A0720: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1A0724: lea edx, [esp + 0x140] */
    edx = (esp + 0x140u);
    /* 1A072B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A072C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1A072F: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 1A0736: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 1A073A: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1A073D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A073E: lea edi, [esp + 0x188] */
    edi = (esp + 0x188u);
    /* 1A0745: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 1A074C: lea edx, [esp + 0x78] */
    edx = (esp + 0x78u);
    /* 1A0750: lea esi, [esp + 0x68] */
    esi = (esp + 0x68u);
    /* 1A0754: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 1A075C: call 0x19ef40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_0019EF40)(esi, edx, ecx, P_U32(esp, 0), edi, P_U32(esp, 4));
    /* 1A0761: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1A0764: lea ecx, [esp + 0xb8] */
    ecx = (esp + 0xB8u);
    /* 1A076B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A076C: mov ecx, edi */
    ecx = edi;
    /* 1A076E: lea edx, [esp + 0x14c] */
    edx = (esp + 0x14Cu);
    /* 1A0775: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 1A0779: call 0x19f3d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0019F3D0)(eax, edx, ecx, esi, P_U32(esp, 0));
    /* 1A077E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0781: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A0782: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A0783: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A0784: mov esp, ebp */
    esp = ebp;
    /* 1A0786: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A0787: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

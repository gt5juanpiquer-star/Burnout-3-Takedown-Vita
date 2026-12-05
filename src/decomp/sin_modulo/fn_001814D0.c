// @difftest args=s0:u32,s1:k00500000,s2:u32 ret=void calls=fn_00182860:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7,s8:pop|fn_001834E0:eax,ecx,s0,s1,s2,s3,s4,fs5,fs6:pop campos=a1+0xCC0:ptr,a1+0xCC4:ptr zonas=16 cases=1500 min=150 finitos=1 mascara=fn_00182860.3:0,fn_00182860.4:0,fn_00182860.5:0,fn_00182860.7:0,fn_001834E0.0:0,fn_001834E0.3:0,fn_001834E0.4:0,fn_001834E0.6:0
/* 0x001814D0 — elevado automáticamente de 1238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 1238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u_u_u_u_u_f_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001814D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(776);
    XB_SIN_ENT("fn_001814D0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    /* 1814D0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1814D1: mov ebp, esp */
    ebp = esp;
    /* 1814D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1814D6: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 1814DC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1814DF: mov ecx, dword ptr [eax + 0xcc0] */
    ecx = U32((eax + 0xCC0u), 0);
    /* 1814E5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1814E8: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1814F0: movaps xmm2, xmmword ptr [eax + 0xb0] */
    lf_load_ps(&xm2, (eax + 0xB0u));
    /* 1814F7: movss dword ptr [esp + 0x9c], xmm0 */
    U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 181500: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 181503: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps((esp + 0xA4u), &xm0);
    /* 18150B: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 18150F: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps((esp + 0xB4u), &xm0);
    /* 181517: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 18151B: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps((esp + 0xC4u), &xm0);
    /* 181523: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 181527: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps((esp + 0xD4u), &xm0);
    /* 18152F: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 181532: mov cl, byte ptr [ecx + 0x16b5] */
    SET_LO8(ecx, U8((ecx + 0x16B5u), 0));
    /* 181538: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18153A: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 18153B: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 18153C: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 18153D: movss dword ptr [esp + 0xac], xmm1 */
    U32((esp + 0xACu), 0) = xm1.u[0];
    /* 181546: movaps xmmword ptr [esp + 0xf0], xmm2 */
    lf_store_ps((esp + 0xF0u), &xm2);
    /* 18154E: mov byte ptr [esp + 0xf], cl */
    U8((esp + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 181552: je 0x1817c9 */
    if (CC_E(fl)) goto L_1817C9;
    /* 181558: movzx edx, cl */
    edx = LO8(ecx);
    /* 18155B: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 18155F: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 181563: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18156B: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 181571: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 181574: mulss xmm0, dword ptr [0x3b1dc4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DC4u, 0);
    /* 18157C: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 181582: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181588: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x14u), 0));
    /* 18158E: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 181594: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18159C: mulss xmm1, dword ptr [0x3b07b4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B07B4u, 0);
    /* 1815A4: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1815AA: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1815B0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1815B6: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 1815BC: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1815C2: mov ecx, dword ptr [eax + 0xcc0] */
    ecx = U32((eax + 0xCC0u), 0);
    /* 1815C8: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 1815CB: mov ebx, dword ptr [edx + 0x1688] */
    ebx = U32((edx + 0x1688u), 0);
    /* 1815D1: movss xmm1, dword ptr [0x3b1c78] */
    xm1.u[0] = U32(0x003B1C78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1815D9: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 1815E0: mov dword ptr [esp + 0x14], ecx */
    U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1815E4: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 1815E8: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* 1815EF: mov dword ptr [esp + 0x2c], ecx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1815F3: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1815F9: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1815FD: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181601: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 181605: mov dword ptr [esp + 0x8c], edx */
    U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* 18160C: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 181610: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 181613: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 181616: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 18161A: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 181620: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181624: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 181628: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 18162B: movaps xmmword ptr [esp + 0x100], xmm3 */
    lf_store_ps((esp + 0x100u), &xm3);
    /* 181633: movaps xmmword ptr [esp + 0x110], xmm2 */
    lf_store_ps((esp + 0x110u), &xm2);
    /* 18163B: jmp 0x181640 */
    goto L_181640;
L_181640:
    /* 181640: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 181643: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 18164B: mov esi, dword ptr [esp + 0x8c] */
    esi = U32((esp + 0x8Cu), 0);
    /* 181652: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 181656: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18165A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18165E: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 181661: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 181665: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18166A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18166E: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 181672: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 181675: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18167A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18167E: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 181682: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 181685: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 18168A: mov ecx, dword ptr [esp + 0x50] */
    ecx = U32((esp + 0x50u), 0);
    /* 18168E: mov edx, dword ptr [esp + 0x54] */
    edx = U32((esp + 0x54u), 0);
    /* 181692: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 181696: mov dword ptr [esp + 0x30], ecx */
    U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 18169A: mov ecx, dword ptr [esp + 0x58] */
    ecx = U32((esp + 0x58u), 0);
    /* 18169E: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1816A2: mov edx, dword ptr [esp + 0x5c] */
    edx = U32((esp + 0x5Cu), 0);
    /* 1816A6: mov dword ptr [esp + 0x38], ecx */
    U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 1816AA: mov dword ptr [esp + 0x3c], edx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1816AE: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 1816B3: mov esi, dword ptr [esp + 0x28] */
    esi = U32((esp + 0x28u), 0);
    /* 1816B7: mov edi, dword ptr [esp + 0x2c] */
    edi = U32((esp + 0x2Cu), 0);
    /* 1816BB: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1816BF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1816C3: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 1816C6: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1816CB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1816CF: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 1816D3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1816D6: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1816DB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1816DF: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 1816E3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1816E6: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 1816EB: mov ecx, dword ptr [esp + 0x60] */
    ecx = U32((esp + 0x60u), 0);
    /* 1816EF: mov edx, dword ptr [esp + 0x64] */
    edx = U32((esp + 0x64u), 0);
    /* 1816F3: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1816F6: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1816F8: mov dword ptr [esp + 0x44], ecx */
    U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 1816FC: mov ecx, dword ptr [esp + 0x6c] */
    ecx = U32((esp + 0x6Cu), 0);
    /* 181700: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 181702: mov dword ptr [esp + 0x4c], edx */
    U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 181706: mov edx, dword ptr [esp + 0x74] */
    edx = U32((esp + 0x74u), 0);
    /* 18170A: mov dword ptr [esp + 0x50], ecx */
    U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 18170E: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 181714: movss xmm0, dword ptr [ecx + 0x49c] */
    xm0.u[0] = U32((ecx + 0x49Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18171C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = U32((esp + 0x2Cu), 0);
    /* 181720: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 181725: mov dword ptr [esp + 0x58], edx */
    U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 181729: mov edx, dword ptr [eax + 0xcc0] */
    edx = U32((eax + 0xCC0u), 0);
    /* 18172F: lea eax, [esp + 0xb4] */
    eax = (esp + 0xB4u);
    /* 181736: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 181737: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 181738: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18173E: movss xmm0, dword ptr [edx + 0x34] */
    xm0.u[0] = U32((edx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181743: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 18174A: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 18174B: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 18174F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 181750: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 181754: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 181755: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 181756: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 181758: mov ecx, 0xc */
    ecx = 0xCu;
    /* 18175D: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 181763: call 0x182860 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u)fn_00182860)(eax, ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 36;
    /* 181768: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18176E: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x10u), 0);
    /* 181774: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x1Cu), 0);
    /* 18177A: mov edx, dword ptr [esp + 0x20] */
    edx = U32((esp + 0x20u), 0);
    /* 18177E: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 18177F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 181784: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 181785: lea eax, [esp + 0x108] */
    eax = (esp + 0x108u);
    /* 18178C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 18178D: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 18178F: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 181796: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 181797: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 18179B: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 18179C: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 18179D: mov ecx, 2 */
    ecx = 0x2u;
    /* 1817A2: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 1817A6: call 0x1834e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_f_f)fn_001834E0)(eax, ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), F32(esp, 20), F32(esp, 24));
    esp += 28;
    /* 1817AB: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, U8((esp + 0xFu), 0));
    /* 1817AF: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1817B2: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1817B4: mov byte ptr [esp + 0xf], al */
    U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 1817B8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1817BB: jne 0x181640 */
    if (CC_NE(fl)) goto L_181640;
    /* 1817C1: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_1817C9:
    /* 1817C9: mov ecx, dword ptr [eax + 0xcc0] */
    ecx = U32((eax + 0xCC0u), 0);
    /* 1817CF: mov esi, dword ptr [ecx + 0x40] */
    esi = U32((ecx + 0x40u), 0);
    /* 1817D2: mov dl, byte ptr [esi + 0x16b2] */
    SET_LO8(edx, U8((esi + 0x16B2u), 0));
    /* 1817D8: mov cl, byte ptr [esi + 0x16b1] */
    SET_LO8(ecx, U8((esi + 0x16B1u), 0));
    /* 1817DE: mov byte ptr [esp + 0x1b], dl */
    U8((esp + 0x1Bu), 0) = (uint8_t)(LO8(edx));
    /* 1817E2: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1817E4: je 0x1819a6 */
    if (CC_E(fl)) goto L_1819A6;
    /* 1817EA: movss xmm0, dword ptr [0x3a7d1c] */
    xm0.u[0] = U32(0x003A7D1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1817F2: movzx edx, dl */
    edx = LO8(edx);
    /* 1817F5: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1817FB: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1817FF: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 181803: mulss xmm1, dword ptr [0x3a2ce8] */
    xm1.f[0] = xm1.f[0] * F32(0x003A2CE8u, 0);
    /* 18180B: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 181811: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181817: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x20u), 0));
    /* 18181D: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 181823: mov edx, dword ptr [eax + 0xcc0] */
    edx = U32((eax + 0xCC0u), 0);
    /* 181829: mov edx, dword ptr [edx + 0x40] */
    edx = U32((edx + 0x40u), 0);
    /* 18182C: mov ebx, dword ptr [edx + 0x1678] */
    ebx = U32((edx + 0x1678u), 0);
    /* 181832: mov byte ptr [esp + 0xf], 0 */
    U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
L_181837:
    /* 181837: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 181839: je 0x181981 */
    if (CC_E(fl)) goto L_181981;
    /* 18183F: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 181843: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 181847: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 18184E: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 181852: movzx eax, cl */
    eax = LO8(ecx);
    /* 181855: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* 18185C: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 181860: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 181864: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 181868: jmp 0x181870 */
    goto L_181870;
L_181870:
    /* 181870: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 181873: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 181878: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 18187C: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 181880: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181884: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 181888: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 18188B: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18188F: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 181894: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 181898: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 18189C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 18189F: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1818A4: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1818A8: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 1818AC: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1818AF: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 1818B4: mov ecx, dword ptr [esp + 0x60] */
    ecx = U32((esp + 0x60u), 0);
    /* 1818B8: mov edx, dword ptr [esp + 0x64] */
    edx = U32((esp + 0x64u), 0);
    /* 1818BC: mov eax, dword ptr [esp + 0x68] */
    eax = U32((esp + 0x68u), 0);
    /* 1818C0: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 1818C4: mov dword ptr [esp + 0x30], ecx */
    U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1818C8: mov ecx, dword ptr [esp + 0x6c] */
    ecx = U32((esp + 0x6Cu), 0);
    /* 1818CC: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1818D0: mov dword ptr [esp + 0x38], eax */
    U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1818D4: mov dword ptr [esp + 0x3c], ecx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1818D8: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 1818E0: mov esi, dword ptr [esp + 0x28] */
    esi = U32((esp + 0x28u), 0);
    /* 1818E4: mov edi, dword ptr [esp + 0x24] */
    edi = U32((esp + 0x24u), 0);
    /* 1818E8: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1818EC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1818F0: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 1818F3: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1818F8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1818FC: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 181900: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 181903: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 181908: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18190C: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 181910: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 181913: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 181918: mov eax, dword ptr [esp + 0x54] */
    eax = U32((esp + 0x54u), 0);
    /* 18191C: mov edx, dword ptr [esp + 0x50] */
    edx = U32((esp + 0x50u), 0);
    /* 181920: mov ecx, dword ptr [esp + 0x58] */
    ecx = U32((esp + 0x58u), 0);
    /* 181924: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 181926: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 181928: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 18192D: mov dword ptr [esp + 0x50], eax */
    U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 181931: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 181934: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 181935: mov dword ptr [esp + 0x50], edx */
    U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 181939: mov edx, dword ptr [esp + 0x6c] */
    edx = U32((esp + 0x6Cu), 0);
    /* 18193D: mov dword ptr [esp + 0x58], ecx */
    U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 181941: mov ecx, dword ptr [esp + 0x3c] */
    ecx = U32((esp + 0x3Cu), 0);
    /* 181945: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 181946: mov dword ptr [esp + 0x60], edx */
    U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 18194A: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 181951: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 181952: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 181955: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 181959: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 18195A: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 18195E: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 18195F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 181960: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 181962: mov ecx, 0xd */
    ecx = 0xDu;
    /* 181967: call 0x182860 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u)fn_00182860)(eax, ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32));
    esp += 36;
    /* 18196C: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 181970: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 181973: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 181974: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 181978: jne 0x181870 */
    if (CC_NE(fl)) goto L_181870;
    /* 18197E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_181981:
    /* 181981: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, U8((esp + 0xFu), 0));
    /* 181985: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 181987: jne 0x1819a6 */
    if (CC_NE(fl)) goto L_1819A6;
    /* 181989: mov ecx, dword ptr [eax + 0xcc0] */
    ecx = U32((eax + 0xCC0u), 0);
    /* 18198F: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 181992: mov ebx, dword ptr [edx + 0x167c] */
    ebx = U32((edx + 0x167Cu), 0);
    /* 181998: mov cl, byte ptr [esp + 0x1b] */
    SET_LO8(ecx, U8((esp + 0x1Bu), 0));
    /* 18199C: mov byte ptr [esp + 0xf], 1 */
    U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 1819A1: jmp 0x181837 */
    goto L_181837;
L_1819A6:
    /* 1819A6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1819A7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1819A8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1819A9: mov esp, ebp */
    esp = ebp;
    /* 1819AB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1819AC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

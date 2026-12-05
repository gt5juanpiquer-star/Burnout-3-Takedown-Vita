// @difftest args=eax:ptr,ecx:ptr,xmm0:f32 ret=void calls=fn_000173D0:eax:u8|fn_0014A9F0:eax,s0:pop:st0|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014F1E0 — elevado automáticamente de 641 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014EEA0` car-vs-world | `IMPACTWORL` (crashmod) | `+0x6A0` | 6 | 22 | 0.20 → 0.60 | 0.80 → 1.10 | 20 + rand%20 | || FUN_00185360 -> FUN_0014D0F0 -> FUN_0014EEA0 (IMPACTWORL) / FUN_0014F130 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_0014F1E0(uint32_t eax, uint32_t ecx, float xmm0)
{
    XB_COV(598);
    XB_SIN_ENT("fn_0014F1E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    xm0.f[0] = xmm0;
    esp = lf_base + 272 - 4;
    U32(esp, 0) = 0;
    /* 14F1E0: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F1E3: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14F1E4: mov esi, ecx */
    esi = ecx;
    /* 14F1E6: movss xmm1, dword ptr [esi + 0x6a0] */
    xm1.u[0] = U32((esi + 0x6A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F1EE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14F1F1: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14F1F2: mov edi, eax */
    edi = eax;
    /* 14F1F4: ja 0x14f45b */
    if (CC_A(fl)) goto L_14F45B;
    /* 14F1FA: mov al, byte ptr [esi + 0x8c8] */
    SET_LO8(eax, U8((esi + 0x8C8u), 0));
    /* 14F200: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14F201: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F203: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F205: jne 0x14f45a */
    if (CC_NE(fl)) goto L_14F45A;
    /* 14F20B: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14F211: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 14F217: mov edx, eax */
    edx = eax;
    /* 14F219: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F21C: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F21E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F221: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F223: mov dword ptr [esi + 0x520], eax */
    U32((esi + 0x520u), 0) = (uint32_t)(eax);
    /* 14F229: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F22B: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 14F231: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14F237: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F239: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 14F23E: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 14F240: movss xmm3, dword ptr [esi + 0x6a4] */
    xm3.u[0] = U32((esi + 0x6A4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F248: subss xmm0, dword ptr [esi + 0x6a0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6A0u), 0);
    /* 14F250: subss xmm3, dword ptr [esi + 0x6a0] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x6A0u), 0);
    /* 14F258: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14F260: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14F263: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 14F267: movss dword ptr [esp + 0xc], xmm2 */
    U32((esp + 0xCu), 0) = xm2.u[0];
    /* 14F26D: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 14F273: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14F279: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 14F27B: mov byte ptr [esi + 0x8c8], dl */
    U8((esi + 0x8C8u), 0) = (uint8_t)(LO8(edx));
    /* 14F281: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F287: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 14F28D: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 14F293: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 14F299: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F29F: movss xmm0, dword ptr [esi + 0x6ac] */
    xm0.u[0] = U32((esi + 0x6ACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F2A7: subss xmm0, dword ptr [esi + 0x6a8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6A8u), 0);
    /* 14F2AF: movss xmm4, dword ptr [esi + 0x6b4] */
    xm4.u[0] = U32((esi + 0x6B4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 14F2B7: subss xmm4, dword ptr [esi + 0x6b0] */
    xm4.f[0] = xm4.f[0] - F32((esi + 0x6B0u), 0);
    /* 14F2BF: cmp byte ptr [esi + 0x8df], bl */
    (void)lf_sub(&fl, U8((esi + 0x8DFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14F2C5: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 14F2CB: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 14F2D1: movss dword ptr [esp + 0x30], xmm1 */
    U32((esp + 0x30u), 0) = xm1.u[0];
    /* 14F2D7: movss dword ptr [esp + 0x50], xmm1 */
    U32((esp + 0x50u), 0) = xm1.u[0];
    /* 14F2DD: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F2E5: movss dword ptr [esp + 0x54], xmm1 */
    U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14F2EB: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F2F3: movss dword ptr [esp + 0x58], xmm1 */
    U32((esp + 0x58u), 0) = xm1.u[0];
    /* 14F2F9: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F2FD: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 14F301: addss xmm0, dword ptr [esi + 0x6a8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x6A8u), 0);
    /* 14F309: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 14F30D: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F315: addss xmm4, dword ptr [esi + 0x6b0] */
    xm4.f[0] = xm4.f[0] + F32((esi + 0x6B0u), 0);
    /* 14F31D: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14F323: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F328: movss dword ptr [esp + 0x40], xmm3 */
    U32((esp + 0x40u), 0) = xm3.u[0];
    /* 14F32E: movss xmm3, dword ptr [0x3b1a7c] */
    xm3.u[0] = U32(0x003B1A7Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F336: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 14F33C: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F341: movss dword ptr [esp + 0x18], xmm4 */
    U32((esp + 0x18u), 0) = xm4.u[0];
    /* 14F347: mov dword ptr [esp + 0x34], ebx */
    U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* 14F34B: movss dword ptr [esp + 0x44], xmm3 */
    U32((esp + 0x44u), 0) = xm3.u[0];
    /* 14F351: mov dword ptr [esp + 0x5c], 0xffffffff */
    U32((esp + 0x5Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14F359: mov byte ptr [esp + 0x60], bl */
    U8((esp + 0x60u), 0) = (uint8_t)(LO8(ebx));
    /* 14F35D: mov byte ptr [esp + 0x61], bl */
    U8((esp + 0x61u), 0) = (uint8_t)(LO8(ebx));
    /* 14F361: mov byte ptr [esp + 0x62], bl */
    U8((esp + 0x62u), 0) = (uint8_t)(LO8(ebx));
    /* 14F365: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 14F36B: movss dword ptr [esp + 0x3c], xmm2 */
    U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 14F371: je 0x14f37b */
    if (CC_E(fl)) goto L_14F37B;
    /* 14F373: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
L_14F37B:
    /* 14F37B: mov edx, dword ptr [esi + 0x880] */
    edx = U32((esi + 0x880u), 0);
    /* 14F381: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14F382: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14F384: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 14F385: mov eax, 0x39cf28 */
    eax = 0x39CF28u;
    /* 14F38A: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14F390: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14F395: mov dword ptr [esp + 0x38], eax */
    U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 14F399: push 0x3dcccccd */
    esp -= 4;
    U32(esp, 0) = 0x3DCCCCCDu;
    /* 14F39E: mov eax, esi */
    eax = esi;
    /* 14F3A0: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, F32(esp, 0)));
    esp += 4;
    /* 14F3A5: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x1Cu), 0))));
    /* 14F3A9: mov eax, dword ptr [esp + 0x38] */
    eax = U32((esp + 0x38u), 0);
    /* 14F3AD: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 14F3B0: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 14F3B3: fild dword ptr [ecx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
    /* 14F3B6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F3B8: jge 0x14f3c0 */
    if (CC_GE(fl)) goto L_14F3C0;
    /* 14F3BA: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14F3C0:
    /* 14F3C0: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14F3C2: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14F3C7: mov byte ptr [esp + 0x64], 3 */
    U8((esp + 0x64u), 0) = (uint8_t)(0x3u);
    /* 14F3CC: fstp dword ptr [esp + 0x44] */
    U32((esp + 0x44u), 0) = lf_f2u(x87_f32(fp[1]));
    /* 14F3D0: fstp st(0) */
    /* 14F3D2: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14F3D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F3D9: je 0x14f43d */
    if (CC_E(fl)) goto L_14F43D;
    /* 14F3DB: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F3E1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14F3E3: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 14F3E5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F3E7: jle 0x14f459 */
    if (CC_LE(fl)) goto L_14F459;
    /* 14F3E9: lea esp, [esp] */
    esp = (esp);
L_14F3F0:
    /* 14F3F0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F3F2: jne 0x14f408 */
    if (CC_NE(fl)) goto L_14F408;
    /* 14F3F4: mov eax, dword ptr [0x3ec7e4] */
    eax = U32(0x003EC7E4u, 0);
    /* 14F3F9: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14F3FA: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14F3FB: mov eax, ebp */
    eax = ebp;
    /* 14F3FD: mov ecx, esi */
    ecx = esi;
    /* 14F3FF: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14F404: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F406: je 0x14f40a */
    if (CC_E(fl)) goto L_14F40A;
L_14F408:
    /* 14F408: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14F40A:
    /* 14F40A: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F410: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14F411: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F413: jl 0x14f3f0 */
    if (CC_L(fl)) goto L_14F3F0;
    /* 14F415: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F417: je 0x14f459 */
    if (CC_E(fl)) goto L_14F459;
    /* 14F419: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F421: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 14F427: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F42D: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14F435: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14F43B: jmp 0x14f44b */
    goto L_14F44B;
L_14F43D:
    /* 14F43D: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F445: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
L_14F44B:
    /* 14F44B: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 14F44F: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14F454: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
L_14F459:
    /* 14F459: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_14F45A:
    /* 14F45A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_14F45B:
    /* 14F45B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14F45C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14F45D: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F460: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}


// @difftest args=eax:ptr,ecx:ptr,xmm0:f32 ret=void calls=fn_000173D0:eax:u8|fn_0014A9F0:eax,s0:pop:st0|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop|fn_001CD490:esi,s0,s1,s2,s3,s4,s5,s6:pop|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014F720 — elevado automáticamente de 681 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0014F3E0` (IMPACTNUDG) as the reference, with `ESI` = the per-racecar || | `FUN_0014F3E0` car-vs-car, victim alive | `IMPACTNUDG` (crashmod) | `+0x6D0` | 700 | 4000 | 0.25 → 0.80 | 0.70 → 1.10 | 20 + rand%20 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0014F720(uint32_t eax, uint32_t ecx, float xmm0)
{
    XB_COV(600);
    XB_SIN_ENT("fn_0014F720"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 4;
    U32(esp, 0) = 0;
    /* 14F720: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F723: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14F724: mov esi, ecx */
    esi = ecx;
    /* 14F726: movss xmm1, dword ptr [esi + 0x6d0] */
    xm1.u[0] = U32((esi + 0x6D0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F72E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14F731: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14F732: mov edi, eax */
    edi = eax;
    /* 14F734: ja 0x14f9c3 */
    if (CC_A(fl)) goto L_14F9C3;
    /* 14F73A: mov al, byte ptr [esi + 0x8c7] */
    SET_LO8(eax, U8((esi + 0x8C7u), 0));
    /* 14F740: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14F741: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F743: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F745: jne 0x14f9c2 */
    if (CC_NE(fl)) goto L_14F9C2;
    /* 14F74B: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14F751: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 14F757: mov edx, eax */
    edx = eax;
    /* 14F759: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F75C: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F75E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F761: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F763: mov dword ptr [esi + 0x520], eax */
    U32((esi + 0x520u), 0) = (uint32_t)(eax);
    /* 14F769: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F76B: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 14F771: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14F777: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F779: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 14F77E: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 14F780: movss xmm3, dword ptr [esi + 0x6d4] */
    xm3.u[0] = U32((esi + 0x6D4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F788: subss xmm0, dword ptr [esi + 0x6d0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6D0u), 0);
    /* 14F790: subss xmm3, dword ptr [esi + 0x6d0] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x6D0u), 0);
    /* 14F798: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14F7A0: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14F7A3: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 14F7A7: movss dword ptr [esp + 0xc], xmm2 */
    U32((esp + 0xCu), 0) = xm2.u[0];
    /* 14F7AD: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 14F7B3: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14F7B9: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 14F7BB: mov byte ptr [esi + 0x8c7], dl */
    U8((esi + 0x8C7u), 0) = (uint8_t)(LO8(edx));
    /* 14F7C1: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F7C7: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 14F7CD: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 14F7D3: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 14F7D9: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F7DF: movss xmm0, dword ptr [esi + 0x6dc] */
    xm0.u[0] = U32((esi + 0x6DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F7E7: subss xmm0, dword ptr [esi + 0x6d8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6D8u), 0);
    /* 14F7EF: movss xmm4, dword ptr [esi + 0x6e4] */
    xm4.u[0] = U32((esi + 0x6E4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 14F7F7: subss xmm4, dword ptr [esi + 0x6e0] */
    xm4.f[0] = xm4.f[0] - F32((esi + 0x6E0u), 0);
    /* 14F7FF: cmp byte ptr [esi + 0x8df], bl */
    (void)lf_sub(&fl, U8((esi + 0x8DFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14F805: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 14F80B: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 14F811: movss dword ptr [esp + 0x30], xmm1 */
    U32((esp + 0x30u), 0) = xm1.u[0];
    /* 14F817: movss dword ptr [esp + 0x50], xmm1 */
    U32((esp + 0x50u), 0) = xm1.u[0];
    /* 14F81D: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F825: movss dword ptr [esp + 0x54], xmm1 */
    U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14F82B: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F833: movss dword ptr [esp + 0x58], xmm1 */
    U32((esp + 0x58u), 0) = xm1.u[0];
    /* 14F839: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F83D: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 14F841: addss xmm0, dword ptr [esi + 0x6d8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x6D8u), 0);
    /* 14F849: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 14F84D: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F855: addss xmm4, dword ptr [esi + 0x6e0] */
    xm4.f[0] = xm4.f[0] + F32((esi + 0x6E0u), 0);
    /* 14F85D: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14F863: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F868: movss dword ptr [esp + 0x40], xmm3 */
    U32((esp + 0x40u), 0) = xm3.u[0];
    /* 14F86E: movss xmm3, dword ptr [0x3b1a7c] */
    xm3.u[0] = U32(0x003B1A7Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F876: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 14F87C: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F881: movss dword ptr [esp + 0x18], xmm4 */
    U32((esp + 0x18u), 0) = xm4.u[0];
    /* 14F887: mov dword ptr [esp + 0x34], ebx */
    U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* 14F88B: movss dword ptr [esp + 0x44], xmm3 */
    U32((esp + 0x44u), 0) = xm3.u[0];
    /* 14F891: mov dword ptr [esp + 0x5c], 0xffffffff */
    U32((esp + 0x5Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14F899: mov byte ptr [esp + 0x60], bl */
    U8((esp + 0x60u), 0) = (uint8_t)(LO8(ebx));
    /* 14F89D: mov byte ptr [esp + 0x61], bl */
    U8((esp + 0x61u), 0) = (uint8_t)(LO8(ebx));
    /* 14F8A1: mov byte ptr [esp + 0x62], bl */
    U8((esp + 0x62u), 0) = (uint8_t)(LO8(ebx));
    /* 14F8A5: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 14F8AB: movss dword ptr [esp + 0x3c], xmm2 */
    U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 14F8B1: je 0x14f8bb */
    if (CC_E(fl)) goto L_14F8BB;
    /* 14F8B3: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
L_14F8BB:
    /* 14F8BB: mov edx, dword ptr [esi + 0x880] */
    edx = U32((esi + 0x880u), 0);
    /* 14F8C1: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14F8C2: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14F8C4: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 14F8C5: mov eax, 0x39cf38 */
    eax = 0x39CF38u;
    /* 14F8CA: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14F8D0: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14F8D5: mov dword ptr [esp + 0x38], eax */
    U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 14F8D9: push 0x3dcccccd */
    esp -= 4;
    U32(esp, 0) = 0x3DCCCCCDu;
    /* 14F8DE: mov eax, esi */
    eax = esi;
    /* 14F8E0: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, F32(esp, 0)));
    esp += 4;
    /* 14F8E5: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x1Cu), 0))));
    /* 14F8E9: mov eax, dword ptr [esp + 0x38] */
    eax = U32((esp + 0x38u), 0);
    /* 14F8ED: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 14F8F0: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 14F8F3: fild dword ptr [ecx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
    /* 14F8F6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F8F8: jge 0x14f900 */
    if (CC_GE(fl)) goto L_14F900;
    /* 14F8FA: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14F900:
    /* 14F900: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14F902: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14F907: fstp dword ptr [esp + 0x44] */
    U32((esp + 0x44u), 0) = lf_f2u(x87_f32(fp[1]));
    /* 14F90B: fstp st(0) */
    /* 14F90D: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14F912: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F914: je 0x14f975 */
    if (CC_E(fl)) goto L_14F975;
    /* 14F916: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F91C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14F91E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 14F920: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F922: jle 0x14f9c1 */
    if (CC_LE(fl)) goto L_14F9C1;
L_14F928:
    /* 14F928: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F92A: jne 0x14f940 */
    if (CC_NE(fl)) goto L_14F940;
    /* 14F92C: mov eax, dword ptr [0x3ec7e4] */
    eax = U32(0x003EC7E4u, 0);
    /* 14F931: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14F932: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14F933: mov eax, ebp */
    eax = ebp;
    /* 14F935: mov ecx, esi */
    ecx = esi;
    /* 14F937: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14F93C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F93E: je 0x14f942 */
    if (CC_E(fl)) goto L_14F942;
L_14F940:
    /* 14F940: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14F942:
    /* 14F942: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F948: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14F949: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F94B: jl 0x14f928 */
    if (CC_L(fl)) goto L_14F928;
    /* 14F94D: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F94F: je 0x14f9c1 */
    if (CC_E(fl)) goto L_14F9C1;
    /* 14F951: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F959: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 14F95F: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F965: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14F96D: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14F973: jmp 0x14f983 */
    goto L_14F983;
L_14F975:
    /* 14F975: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F97D: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
L_14F983:
    /* 14F983: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 14F987: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14F98C: mov byte ptr [esp + 0x64], 0xc */
    U8((esp + 0x64u), 0) = (uint8_t)(0xCu);
    /* 14F991: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 14F996: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F998: je 0x14f9c1 */
    if (CC_E(fl)) goto L_14F9C1;
    /* 14F99A: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14F99C: push 0x3ed70a3d */
    esp -= 4;
    U32(esp, 0) = 0x3ED70A3Du;
    /* 14F9A1: push 0x3ed70a3d */
    esp -= 4;
    U32(esp, 0) = 0x3ED70A3Du;
    /* 14F9A6: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 14F9AB: push 0x3e9eb852 */
    esp -= 4;
    U32(esp, 0) = 0x3E9EB852u;
    /* 14F9B0: push 0x3f2147ae */
    esp -= 4;
    U32(esp, 0) = 0x3F2147AEu;
    /* 14F9B5: push 0x3f2147ae */
    esp -= 4;
    U32(esp, 0) = 0x3F2147AEu;
    /* 14F9BA: mov esi, eax */
    esi = eax;
    /* 14F9BC: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_001CD490)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24));
    esp += 28;
L_14F9C1:
    /* 14F9C1: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_14F9C2:
    /* 14F9C2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_14F9C3:
    /* 14F9C3: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14F9C4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14F9C5: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F9C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}


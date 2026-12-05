// @difftest args=eax:ptr,ecx:k00500000 ret=u32 calls=fn_000173D0:eax:u8|fn_0014A9F0:eax,s0:pop:st0|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop|fn_001CD540:eax|fn_001CDC90:esi,edi:ptr zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014D600 — elevado automáticamente de 692 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00186030 -> FUN_0014D2C0 heavy world impact pair */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0014D600(uint32_t eax, uint32_t ecx)
{
    XB_COV(588);
    XB_SIN_ENT("fn_0014D600"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    U32(esp, 0) = 0;
    /* 14D600: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14D601: mov ebp, esp */
    ebp = esp;
    /* 14D603: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D606: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D609: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14D60A: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14D60B: mov esi, ecx */
    esi = ecx;
    /* 14D60D: mov cl, byte ptr [esi + 0x8df] */
    SET_LO8(ecx, U8((esi + 0x8DFu), 0));
    /* 14D613: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14D615: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14D616: jne 0x14d8b0 */
    if (CC_NE(fl)) goto L_14D8B0;
    /* 14D61C: mov cl, byte ptr [esi + 0x8c9] */
    SET_LO8(ecx, U8((esi + 0x8C9u), 0));
    /* 14D622: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14D624: jne 0x14d8b0 */
    if (CC_NE(fl)) goto L_14D8B0;
    /* 14D62A: movss xmm0, dword ptr [eax + 0x194] */
    xm0.u[0] = U32((eax + 0x194u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D632: movss xmm1, dword ptr [esi + 0x6b8] */
    xm1.u[0] = U32((esi + 0x6B8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D63A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14D63D: ja 0x14d8b0 */
    if (CC_A(fl)) goto L_14D8B0;
    /* 14D643: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 14D649: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D64C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 14D64E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 14D651: mov dword ptr [esp + 0x24], edx */
    U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 14D655: mov dword ptr [esp + 0x20], ecx */
    U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 14D659: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 14D65C: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 14D65F: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14D665: mov dword ptr [esp + 0x2c], edx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 14D669: mov edx, eax */
    edx = eax;
    /* 14D66B: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D66E: mov dword ptr [esp + 0x28], ecx */
    U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 14D672: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 14D678: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D67A: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D67D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D67F: mov dword ptr [esi + 0x520], eax */
    U32((esi + 0x520u), 0) = (uint32_t)(eax);
    /* 14D685: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D687: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 14D68D: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14D693: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D695: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 14D69A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 14D69C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14D69F: subss xmm0, dword ptr [esi + 0x6b8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6B8u), 0);
    /* 14D6A7: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14D6AF: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14D6B5: movss xmm1, dword ptr [esi + 0x6bc] */
    xm1.u[0] = U32((esi + 0x6BCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D6BD: subss xmm1, dword ptr [esi + 0x6b8] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x6B8u), 0);
    /* 14D6C5: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14D6C9: movss dword ptr [esp + 0x10], xmm3 */
    U32((esp + 0x10u), 0) = xm3.u[0];
    /* 14D6CF: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 14D6D5: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 14D6D7: mov byte ptr [esi + 0x8c9], dl */
    U8((esi + 0x8C9u), 0) = (uint8_t)(LO8(edx));
    /* 14D6DD: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D6E3: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x14u), 0));
    /* 14D6E9: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 14D6EF: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 14D6F5: movss xmm0, dword ptr [esi + 0x6cc] */
    xm0.u[0] = U32((esi + 0x6CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D6FD: subss xmm0, dword ptr [esi + 0x6c8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6C8u), 0);
    /* 14D705: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 14D70B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 14D70F: addss xmm0, dword ptr [esi + 0x6c8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x6C8u), 0);
    /* 14D717: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 14D71B: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 14D721: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD540)(eax);
    /* 14D726: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14D72C: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D732: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 14D738: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 14D73E: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D744: mov edx, eax */
    edx = eax;
    /* 14D746: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14D74C: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D752: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D755: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 14D75B: movss xmm0, dword ptr [esi + 0x6c4] */
    xm0.u[0] = U32((esi + 0x6C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D763: subss xmm0, dword ptr [esi + 0x6c0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x6C0u), 0);
    /* 14D76B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D76E: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D770: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D772: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 14D776: addss xmm0, dword ptr [esi + 0x6c0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x6C0u), 0);
    /* 14D77E: mov dword ptr [esi + 0x520], eax */
    U32((esi + 0x520u), 0) = (uint32_t)(eax);
    /* 14D784: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D786: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 14D78C: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14D792: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D794: mov ecx, 0xa */
    ecx = 0xAu;
    /* 14D799: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 14D79B: movss dword ptr [esp + 0x58], xmm3 */
    U32((esp + 0x58u), 0) = xm3.u[0];
    /* 14D7A1: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 14D7A7: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14D7A9: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D7AC: jae 0x14d7bc */
    if (CC_AE(fl)) goto L_14D7BC;
    /* 14D7AE: mov edx, dword ptr [esi + 0x880] */
    edx = U32((esi + 0x880u), 0);
    /* 14D7B4: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 14D7B5: mov eax, 0x39cf28 */
    eax = 0x39CF28u;
    /* 14D7BA: jmp 0x14d7c8 */
    goto L_14D7C8;
L_14D7BC:
    /* 14D7BC: mov eax, dword ptr [esi + 0x880] */
    eax = U32((esi + 0x880u), 0);
    /* 14D7C2: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14D7C3: mov eax, 0x39cf38 */
    eax = 0x39CF38u;
L_14D7C8:
    /* 14D7C8: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14D7CD: mov dword ptr [esp + 0x50], eax */
    U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 14D7D1: push 0x3dcccccd */
    esp -= 4;
    U32(esp, 0) = 0x3DCCCCCDu;
    /* 14D7D6: mov eax, esi */
    eax = esi;
    /* 14D7D8: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, F32(esp, 0)));
    esp += 4;
    /* 14D7DD: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x1Cu), 0))));
    /* 14D7E1: mov ecx, dword ptr [esp + 0x50] */
    ecx = U32((esp + 0x50u), 0);
    /* 14D7E5: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 14D7E8: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14D7EB: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14D7EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14D7F0: jge 0x14d7f8 */
    if (CC_GE(fl)) goto L_14D7F8;
    /* 14D7F2: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14D7F8:
    /* 14D7F8: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14D7FA: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14D7FF: mov byte ptr [esp + 0x7c], 3 */
    U8((esp + 0x7Cu), 0) = (uint8_t)(0x3u);
    /* 14D804: fstp dword ptr [esp + 0x5c] */
    U32((esp + 0x5Cu), 0) = lf_f2u(x87_f32(fp[1]));
    /* 14D808: fstp st(0) */
    /* 14D80A: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14D80F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D811: je 0x14d87c */
    if (CC_E(fl)) goto L_14D87C;
    /* 14D813: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14D819: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14D81B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14D81D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D81F: jle 0x14d8b0 */
    if (CC_LE(fl)) goto L_14D8B0;
    /* 14D825: mov ebx, dword ptr [0x3ec7e4] */
    ebx = U32(0x003EC7E4u, 0);
    /* 14D82B: jmp 0x14d830 */
    goto L_14D830;
L_14D830:
    /* 14D830: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D832: jne 0x14d847 */
    if (CC_NE(fl)) goto L_14D847;
    /* 14D834: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14D835: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 14D839: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14D83A: mov eax, edi */
    eax = edi;
    /* 14D83C: mov ecx, esi */
    ecx = esi;
    /* 14D83E: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14D843: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D845: je 0x14d849 */
    if (CC_E(fl)) goto L_14D849;
L_14D847:
    /* 14D847: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14D849:
    /* 14D849: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14D84F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14D850: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D852: jl 0x14d830 */
    if (CC_L(fl)) goto L_14D830;
    /* 14D854: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14D856: je 0x14d8b0 */
    if (CC_E(fl)) goto L_14D8B0;
    /* 14D858: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D860: movss dword ptr [esp + 0x70], xmm0 */
    U32((esp + 0x70u), 0) = xm0.u[0];
    /* 14D866: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D86C: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14D874: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 14D87A: jmp 0x14d88a */
    goto L_14D88A;
L_14D87C:
    /* 14D87C: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14D884: movss dword ptr [esp + 0x70], xmm0 */
    U32((esp + 0x70u), 0) = xm0.u[0];
L_14D88A:
    /* 14D88A: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* 14D88E: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14D893: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 14D898: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14D89A: je 0x14d8b0 */
    if (CC_E(fl)) goto L_14D8B0;
    /* 14D89C: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 14D89F: mov cl, 0xff */
    SET_LO8(ecx, 0xFFu);
    /* 14D8A1: mov byte ptr [edx + 0x87], cl */
    U8((edx + 0x87u), 0) = (uint8_t)(LO8(ecx));
    /* 14D8A7: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 14D8AA: mov byte ptr [eax + 0x84], cl */
    U8((eax + 0x84u), 0) = (uint8_t)(LO8(ecx));
L_14D8B0:
    /* 14D8B0: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14D8B1: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14D8B2: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14D8B3: mov esp, ebp */
    esp = ebp;
    /* 14D8B5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14D8B6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}


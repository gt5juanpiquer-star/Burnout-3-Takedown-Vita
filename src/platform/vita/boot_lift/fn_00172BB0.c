/* 0x00172BB0 — elevado automáticamente de 835 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — image**: reads @0x001727D3 and @0x00172937 (the consumer `FUN_00172870`, || `FUN_00172870` writes `[0x003B168C] = 1.0` on `racecar+0x2450 == 1`. [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00172BB0(uint32_t eax)
{
    XB_COV(3499);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_172BB0: ;
    /* 172BB0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172BB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172BB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172BB5: mov esi, eax */
    esi = eax;
    /* 172BB7: mov ecx, dword ptr [esi + 0x7a0] */
    ecx = U32((esi + 0x7A0u), 0);
    /* 172BBD: mov eax, dword ptr [ecx + 0x2450] */
    eax = U32((ecx + 0x2450u), 0);
    /* 172BC3: mov ebx, 1 */
    ebx = 0x1u;
    /* 172BC8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 172BCA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172BCB: jne 0x172c6a */
    if (CC_NE(fl)) goto L_172C6A;
    /* 172BD1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172BD9: movss xmm1, dword ptr [0x3b1d8c] */
    xm1.u[0] = U32(0x003B1D8Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172BE1: movss dword ptr [esi + 0x9e8], xmm0 */
    U32((esi + 0x9E8u), 0) = xm0.u[0];
    /* 172BE9: movss dword ptr [esi + 0x9ec], xmm0 */
    U32((esi + 0x9ECu), 0) = xm0.u[0];
    /* 172BF1: movss dword ptr [esi + 0x9f0], xmm0 */
    U32((esi + 0x9F0u), 0) = xm0.u[0];
    /* 172BF9: movss dword ptr [esi + 0x9f4], xmm0 */
    U32((esi + 0x9F4u), 0) = xm0.u[0];
    /* 172C01: movss dword ptr [esi + 0x9e0], xmm0 */
    U32((esi + 0x9E0u), 0) = xm0.u[0];
    /* 172C09: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172C0C: mov byte ptr [esi + 0xa12], 0 */
    U8((esi + 0xA12u), 0) = (uint8_t)(0x0u);
    /* 172C13: mov dword ptr [esi + 0x9f8], 2 */
    U32((esi + 0x9F8u), 0) = (uint32_t)(0x2u);
    /* 172C1D: mov eax, dword ptr [0x73a514] */
    eax = U32(0x0073A514u, 0);
    /* 172C22: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 172C25: add esi, 0x8c0 */
    esi = lf_add(&fl, esi, 0x8C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 172C2B: mov edi, 8 */
    edi = 0x8u;
L_172C30: ;
    /* 172C30: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 172C32: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172C34: jbe 0x172c5d */
    if (CC_BE(fl)) goto L_172C5D;
    /* 172C36: mov eax, esi */
    eax = esi;
    /* 172C38: jmp 0x172c40 */
    goto L_172C40;
L_172C40: ;
    /* 172C40: movss dword ptr [eax - 0x100], xmm0 */
    U32((eax + 0xFFFFFF00u), 0) = xm0.u[0];
    /* 172C48: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 172C4C: mov ecx, dword ptr [0x73a514] */
    ecx = U32(0x0073A514u, 0);
    /* 172C52: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 172C55: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172C56: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 172C59: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172C5B: jb 0x172c40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_172C40; }
L_172C5D: ;
    /* 172C5D: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 172C60: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172C61: jne 0x172c30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_172C30; }
    /* 172C63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 172C64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172C65: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 172C66: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172C69: ret  */
    goto Lret;
L_172C6A: ;
    /* 172C6A: mov eax, dword ptr [0x73a514] */
    eax = U32(0x0073A514u, 0);
    /* 172C6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172C71: je 0x172ef5 */
    if (CC_E(fl)) goto L_172EF5;
    /* 172C77: mov eax, dword ptr [0x73a520] */
    eax = U32(0x0073A520u, 0);
    /* 172C7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172C7E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172C7F: je 0x172e35 */
    if (CC_E(fl)) goto L_172E35;
    /* 172C85: movsx ebp, byte ptr [ecx + 0x19bc] */
    ebp = SX8(U8((ecx + 0x19BCu), 0));
    /* 172C8C: cmp ebp, dword ptr [0x73a530] */
    (void)lf_sub(&fl, ebp, U32(0x0073A530u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 172C92: jge 0x172e35 */
    if (CC_GE(fl)) goto L_172E35;
    /* 172C98: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172CA0: imul ebp, ebp, 0x98 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x98u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 172CA6: movzx edx, byte ptr [ebp + eax + 0x97] */
    edx = U8((ebp + eax + 0x97u), 0);
    /* 172CAE: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172CB0: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 172CB4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 172CB8: movss dword ptr [esi + 0x9e4], xmm1 */
    U32((esi + 0x9E4u), 0) = xm1.u[0];
    /* 172CC0: movzx eax, byte ptr [ebp + 0x93] */
    eax = U8((ebp + 0x93u), 0);
    /* 172CC7: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 172CCB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 172CCF: movss dword ptr [esi + 0x9e8], xmm1 */
    U32((esi + 0x9E8u), 0) = xm1.u[0];
    /* 172CD7: movzx ecx, byte ptr [ebp + 0x90] */
    ecx = U8((ebp + 0x90u), 0);
    /* 172CDE: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 172CE2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 172CE6: movss dword ptr [esi + 0x9ec], xmm1 */
    U32((esi + 0x9ECu), 0) = xm1.u[0];
    /* 172CEE: movzx edx, byte ptr [ebp + 0x92] */
    edx = U8((ebp + 0x92u), 0);
    /* 172CF5: mov ecx, dword ptr [esi + 0x9ec] */
    ecx = U32((esi + 0x9ECu), 0);
    /* 172CFB: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 172CFF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 172D03: movss dword ptr [esi + 0x9f0], xmm1 */
    U32((esi + 0x9F0u), 0) = xm1.u[0];
    /* 172D0B: movzx eax, byte ptr [ebp + 0x91] */
    eax = U8((ebp + 0x91u), 0);
    /* 172D12: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 172D16: mov dword ptr [esi + 0x9e0], ecx */
    U32((esi + 0x9E0u), 0) = (uint32_t)(ecx);
    /* 172D1C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 172D20: movss dword ptr [esi + 0x9f4], xmm1 */
    U32((esi + 0x9F4u), 0) = xm1.u[0];
    /* 172D28: movsx edx, byte ptr [ebp + 0x95] */
    edx = SX8(U8((ebp + 0x95u), 0));
    /* 172D2F: mov dword ptr [esi + 0x9f8], edx */
    U32((esi + 0x9F8u), 0) = (uint32_t)(edx);
    /* 172D35: mov al, byte ptr [ebp + 0x96] */
    SET_LO8(eax, U8((ebp + 0x96u), 0));
    /* 172D3B: and al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & LO8(ebx), 0xFFu, 0x80u));
    /* 172D3D: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 172D3F: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 172D41: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 172D43: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 172D45: mov byte ptr [esi + 0xa12], al */
    U8((esi + 0xA12u), 0) = (uint8_t)(LO8(eax));
    /* 172D4B: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 172D51: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 172D53: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 172D56: mov ecx, eax */
    ecx = eax;
    /* 172D58: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172D5A: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 172D5E: jne 0x172d66 */
    if (CC_NE(fl)) goto L_172D66;
    /* 172D60: mov ecx, ebx */
    ecx = ebx;
    /* 172D62: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_172D66: ;
    /* 172D66: mov ebx, dword ptr [0x73a514] */
    ebx = U32(0x0073A514u, 0);
    /* 172D6C: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 172D6F: mov edx, eax */
    edx = eax;
    /* 172D71: imul edx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 172D74: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172D76: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 172D7A: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 172D82: jle 0x172ef4 */
    if (CC_LE(fl)) goto L_172EF4;
    /* 172D88: add esi, 0x8c0 */
    esi = lf_add(&fl, esi, 0x8C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 172D8E: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
L_172D92: ;
    /* 172D92: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 172D94: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172D96: jbe 0x172e11 */
    if (CC_BE(fl)) goto L_172E11;
    /* 172D98: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 172D9C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 172D9E: mov edi, edi */
    edi = edi;
L_172DA0: ;
    /* 172DA0: imul eax, dword ptr [esp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 172DA5: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 172DA7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 172DAA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 172DAC: div dword ptr [esp + 0x1c] */
    { uint32_t lf_d = P_U32((esp + 0x1Cu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 172DB0: movss xmm0, dword ptr [esi + ebx + 0x2c] */
    xm0.u[0] = U32((esi + ebx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172DB6: movss xmm2, dword ptr [esi + ebx + 0x28] */
    xm2.u[0] = U32((esi + ebx + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 172DBC: lea edx, [esi + ebx + 0x2c] */
    edx = (esi + ebx + 0x2Cu);
    /* 172DC0: lea ebx, [esi + ebx + 0x28] */
    ebx = (esi + ebx + 0x28u);
    /* 172DC4: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 172DC8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172DC9: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 172DCC: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172DCF: mulss xmm2, dword ptr [ebp + eax*4 + 0x50] */
    xm2.f[0] = xm2.f[0] * F32((ebp + eax * 4 + 0x50u), 0);
    /* 172DD5: movss xmm1, dword ptr [ebp + eax*4 + 0x10] */
    xm1.u[0] = U32((ebp + eax * 4 + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172DDB: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 172DDF: movss dword ptr [ecx - 0x120], xmm2 */
    U32((ecx + 0xFFFFFEE0u), 0) = xm2.u[0];
    /* 172DE7: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172DEB: movss xmm2, dword ptr [ebx] */
    xm2.u[0] = U32((ebx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 172DEF: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 172DF3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 172DF7: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 172DFB: movss dword ptr [ecx - 0x20], xmm2 */
    U32((ecx + 0xFFFFFFE0u), 0) = xm2.u[0];
    /* 172E00: mov ebx, dword ptr [0x73a514] */
    ebx = U32(0x0073A514u, 0);
    /* 172E06: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 172E09: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172E0B: jb 0x172da0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_172DA0; }
    /* 172E0D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_172E11: ;
    /* 172E11: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 172E15: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 172E19: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172E1A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 172E1D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172E1F: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 172E23: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 172E27: jl 0x172d92 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_172D92; }
    /* 172E2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 172E2E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 172E2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172E30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 172E31: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172E34: ret  */
    goto Lret;
L_172E35: ;
    /* 172E35: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 172E3A: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 172E3F: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172E47: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172E4A: movss dword ptr [esi + 0x9f0], xmm1 */
    U32((esi + 0x9F0u), 0) = xm1.u[0];
    /* 172E52: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172E5A: movss dword ptr [esi + 0x9e8], xmm0 */
    U32((esi + 0x9E8u), 0) = xm0.u[0];
    /* 172E62: movss dword ptr [esi + 0x9ec], xmm0 */
    U32((esi + 0x9ECu), 0) = xm0.u[0];
    /* 172E6A: movss dword ptr [esi + 0x9f4], xmm1 */
    U32((esi + 0x9F4u), 0) = xm1.u[0];
    /* 172E72: movss dword ptr [esi + 0x9e0], xmm0 */
    U32((esi + 0x9E0u), 0) = xm0.u[0];
    /* 172E7A: mov dword ptr [esi + 0x9f8], ebx */
    U32((esi + 0x9F8u), 0) = (uint32_t)(ebx);
    /* 172E80: mov byte ptr [esi + 0xa12], 0 */
    U8((esi + 0xA12u), 0) = (uint8_t)(0x0u);
    /* 172E87: mov ebx, dword ptr [0x73a514] */
    ebx = U32(0x0073A514u, 0);
    /* 172E8D: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 172E90: add esi, 0x8c0 */
    esi = lf_add(&fl, esi, 0x8C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 172E96: mov ebp, 8 */
    ebp = 0x8u;
    /* 172E9B: jmp 0x172ea0 */
    goto L_172EA0;
L_172EA0: ;
    /* 172EA0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 172EA2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172EA4: jbe 0x172eee */
    if (CC_BE(fl)) goto L_172EEE;
    /* 172EA6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 172EA8: mov eax, esi */
    eax = esi;
    /* 172EAA: lea ebx, [ebx] */
    ebx = (ebx);
L_172EB0: ;
    /* 172EB0: movss xmm0, dword ptr [edx + ebx + 0x24] */
    xm0.u[0] = U32((edx + ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172EB6: divss xmm0, dword ptr [0x47a50c] */
    xm0.f[0] = xm0.f[0] / F32(0x0047A50Cu, 0);
    /* 172EBE: lea ecx, [edx + ebx + 0x24] */
    ecx = (edx + ebx + 0x24u);
    /* 172EC2: movss dword ptr [eax - 0x100], xmm0 */
    U32((eax + 0xFFFFFF00u), 0) = xm0.u[0];
    /* 172ECA: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172ECE: divss xmm0, dword ptr [0x47a510] */
    xm0.f[0] = xm0.f[0] / F32(0x0047A510u, 0);
    /* 172ED6: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 172EDA: mov ebx, dword ptr [0x73a514] */
    ebx = U32(0x0073A514u, 0);
    /* 172EE0: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 172EE3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172EE4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 172EE7: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172EEA: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172EEC: jb 0x172eb0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_172EB0; }
L_172EEE: ;
    /* 172EEE: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 172EF1: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172EF2: jne 0x172ea0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_172EA0; }
L_172EF4: ;
    /* 172EF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_172EF5: ;
    /* 172EF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 172EF6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172EF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 172EF8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172EFB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001775E0 — elevado automáticamente de 1555 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — occupied cursor. `FUN_001772A0` also has a second scan: when no upcoming || four-node forward difference. `FUN_001772A0`'s separate planning records are */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D20(void);
extern void fn_00174A80(void);
extern void fn_00175D40(void);
typedef float (*lfs_float_f)(float);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001775E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12)
{
    XB_COV(3551);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 304 - 56;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
L_1775E0: ;
    /* 1775E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775E1: mov ebp, esp */
    ebp = esp;
    /* 1775E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1775E6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1775E9: mov eax, dword ptr [0x73a52c] */
    eax = U32(0x0073A52Cu, 0);
    /* 1775EE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1775F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775F2: mov ebx, dword ptr [ebp + 0x30] */
    ebx = U32((ebp + 0x30u), 0);
    /* 1775F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775F7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1775F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1775FB: mov esi, 0x2710 */
    esi = 0x2710u;
    /* 177600: jle 0x1779c8 */
    if (CC_LE(fl)) goto L_1779C8;
    /* 177606: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177608: jmp 0x177610 */
    goto L_177610;
L_177610: ;
    /* 177610: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 177616: movzx ecx, byte ptr [eax + ecx + 8] */
    ecx = U8((eax + ecx + 0x8u), 0);
    /* 17761B: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 17761E: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 177620: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177622: jne 0x177721 */
    if (CC_NE(fl)) goto L_177721;
    /* 177628: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 17762E: movzx ecx, word ptr [eax + ecx + 2] */
    ecx = U16((eax + ecx + 0x2u), 0);
    /* 177633: movzx edx, word ptr [ebp + 0x10] */
    edx = U16((ebp + 0x10u), 0);
    /* 177637: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 177639: jns 0x177654 */
    if (CC_NS(fl)) goto L_177654;
    /* 17763B: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 17763E: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 177641: cmp byte ptr [edx + 0xe], 0 */
    (void)lf_sub(&fl, U8((edx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 177645: je 0x17764f */
    if (CC_E(fl)) goto L_17764F;
    /* 177647: movzx edx, word ptr [edx + 0xc] */
    edx = U16((edx + 0xCu), 0);
    /* 17764B: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17764D: jmp 0x177654 */
    goto L_177654;
L_17764F: ;
    /* 17764F: mov ecx, 0x2710 */
    ecx = 0x2710u;
L_177654: ;
    /* 177654: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 177656: jge 0x177723 */
    if (CC_GE(fl)) goto L_177723;
    /* 17765C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17765E: jle 0x177723 */
    if (CC_LE(fl)) goto L_177723;
    /* 177664: mov esi, ecx */
    esi = ecx;
    /* 177666: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 17766C: mov dx, word ptr [eax + ecx] */
    SET_LO16(edx, U16((eax + ecx), 0));
    /* 177670: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 177673: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 177676: mov edx, dword ptr [0x73a51c] */
    edx = U32(0x0073A51Cu, 0);
    /* 17767C: mov cx, word ptr [eax + edx + 2] */
    SET_LO16(ecx, U16((eax + edx + 0x2u), 0));
    /* 177681: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 177684: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 177687: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 17768D: mov dx, word ptr [eax + ecx + 4] */
    SET_LO16(edx, U16((eax + ecx + 0x4u), 0));
    /* 177692: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 177695: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 177698: mov edx, dword ptr [0x73a51c] */
    edx = U32(0x0073A51Cu, 0);
    /* 17769E: movzx ecx, word ptr [eax + edx + 6] */
    ecx = U16((eax + edx + 0x6u), 0);
    /* 1776A3: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 1776A6: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1776AA: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 1776AE: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 1776B4: mov dl, byte ptr [eax + ecx + 0xa] */
    SET_LO8(edx, U8((eax + ecx + 0xAu), 0));
    /* 1776B8: and dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u));
    /* 1776BB: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 1776BE: mov edx, dword ptr [ebp + 0x38] */
    edx = U32((ebp + 0x38u), 0);
    /* 1776C1: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1776C4: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 1776C6: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 1776C9: mov edx, dword ptr [ebp + 0x28] */
    edx = U32((ebp + 0x28u), 0);
    /* 1776CC: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1776D0: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1776D4: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 1776DA: mov cl, byte ptr [eax + ecx + 0xa] */
    SET_LO8(ecx, U8((eax + ecx + 0xAu), 0));
    /* 1776DE: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 1776E1: jne 0x1776fa */
    if (CC_NE(fl)) goto L_1776FA;
    /* 1776E3: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 1776E6: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 1776E9: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 1776EF: mov dword ptr [ebx], 1 */
    U32((ebx), 0) = (uint32_t)(0x1u);
    /* 1776F5: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 1776F8: jmp 0x177723 */
    goto L_177723;
L_1776FA: ;
    /* 1776FA: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1776FD: jne 0x177710 */
    if (CC_NE(fl)) goto L_177710;
    /* 1776FF: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 177702: mov dword ptr [edx], 2 */
    U32((edx), 0) = (uint32_t)(0x2u);
    /* 177708: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 17770E: jmp 0x177723 */
    goto L_177723;
L_177710: ;
    /* 177710: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 177713: mov dword ptr [ecx], 4 */
    U32((ecx), 0) = (uint32_t)(0x4u);
    /* 177719: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 17771F: jmp 0x177723 */
    goto L_177723;
L_177721: ;
    /* 177721: jl 0x177735 */
    if (CC_L(fl)) goto L_177735;
L_177723: ;
    /* 177723: mov ecx, dword ptr [0x73a52c] */
    ecx = U32(0x0073A52Cu, 0);
    /* 177729: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17772A: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17772D: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17772F: jl 0x177610 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_177610; }
L_177735: ;
    /* 177735: cmp esi, 0x2710 */
    (void)lf_sub(&fl, esi, 0x2710u, 0xFFFFFFFFu, 0x80000000u);
    /* 17773B: jge 0x1779c8 */
    if (CC_GE(fl)) goto L_1779C8;
    /* 177741: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 177744: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 177747: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17774F: mov eax, dword ptr [edx + 0x2440] */
    eax = U32((edx + 0x2440u), 0);
    /* 177755: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17775B: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177763: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 17776B: mulss xmm0, dword ptr [0x3b1f20] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1F20u, 0);
    /* 177773: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 177779: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17777F: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 177785: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 17778B: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 17778E: movss xmm0, dword ptr [esi + 0x1ec] */
    xm0.u[0] = U32((esi + 0x1ECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177796: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 177799: jbe 0x1777bc */
    if (CC_BE(fl)) goto L_1777BC;
    /* 17779B: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 17779E: mov byte ptr [edx], 1 */
    U8((edx), 0) = (uint8_t)(0x1u);
    /* 1777A1: fild dword ptr [0x47a5b0] */
    fp[0] = x87_ild((int32_t)U32(0x0047A5B0u, 0));
    /* 1777A7: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 1777AB: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1777B0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1777B2: mov cx, ax */
    SET_LO16(ecx, LO16(eax));
    /* 1777B5: mov eax, dword ptr [0x47a5a8] */
    eax = U32(0x0047A5A8u, 0);
    /* 1777BA: jmp 0x1777db */
    goto L_1777DB;
L_1777BC: ;
    /* 1777BC: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 1777BF: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 1777C2: fild dword ptr [0x47a5ac] */
    fp[0] = x87_ild((int32_t)U32(0x0047A5ACu, 0));
    /* 1777C8: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 1777CC: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1777D1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1777D3: mov cx, ax */
    SET_LO16(ecx, LO16(eax));
    /* 1777D6: mov eax, dword ptr [0x47a5a4] */
    eax = U32(0x0047A5A4u, 0);
L_1777DB: ;
    /* 1777DB: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1777DE: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1777E1: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1777E3: mov eax, ecx */
    eax = ecx;
    /* 1777E5: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1777E7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1777E9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1777EC: mov dx, word ptr [ebx] */
    SET_LO16(edx, U16((ebx), 0));
    /* 1777EF: je 0x177876 */
    if (CC_E(fl)) goto L_177876;
    /* 1777F5: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 1777F8: movzx edx, dx */
    edx = LO16(edx);
    /* 1777FB: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1777FD: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 177800: cmp byte ptr [eax + 0xe], 0 */
    (void)lf_sub(&fl, U8((eax + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 177804: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 177808: je 0x177819 */
    if (CC_E(fl)) goto L_177819;
    /* 17780A: movzx esi, word ptr [eax + 0xc] */
    esi = U16((eax + 0xCu), 0);
    /* 17780E: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* 177811: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 177812: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 177814: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 177817: jmp 0x177876 */
    goto L_177876;
L_177819: ;
    /* 177819: movzx edx, word ptr [eax + 0xc] */
    edx = U16((eax + 0xCu), 0);
    /* 17781D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17781E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 177822: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 17782A: movd mm0, dword ptr [esp + 0x1c] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 17782F: movd mm1, dword ptr [esp + 0x1c] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 177834: pcmpgtd mm0, qword ptr [esp + 0x20] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32)));
    /* 177839: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 17783C: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 177841: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 177844: movd dword ptr [esp + 0x18], mm0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 177849: emms  */
    /* 17784B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 17784F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 177853: movd mm0, dword ptr [esp + 0x20] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x20u), 0));
    /* 177858: movd mm1, dword ptr [esp + 0x14] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 17785D: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 177860: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 177863: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 177868: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 17786B: movd dword ptr [esp + 0x1c], mm0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 177870: emms  */
    /* 177872: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
L_177876: ;
    /* 177876: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* 177879: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 17787C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17787E: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 177881: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 177884: je 0x17790c */
    if (CC_E(fl)) goto L_17790C;
    /* 17788A: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 17788D: movzx eax, ax */
    eax = LO16(eax);
    /* 177890: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177892: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 177895: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 177898: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17789A: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 17789E: je 0x1778af */
    if (CC_E(fl)) goto L_1778AF;
    /* 1778A0: mov edx, ecx */
    edx = ecx;
    /* 1778A2: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 1778A6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1778A8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1778A9: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1778AB: mov eax, edx */
    eax = edx;
    /* 1778AD: jmp 0x17790c */
    goto L_17790C;
L_1778AF: ;
    /* 1778AF: movzx eax, word ptr [ecx + 0xc] */
    eax = U16((ecx + 0xCu), 0);
    /* 1778B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1778B4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1778B8: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1778C0: movd mm0, dword ptr [esp + 0x1c] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 1778C5: movd mm1, dword ptr [esp + 0x1c] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 1778CA: pcmpgtd mm0, qword ptr [esp + 0x20] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32)));
    /* 1778CF: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1778D2: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 1778D7: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1778DA: movd dword ptr [esp + 0x18], mm0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1778DF: emms  */
    /* 1778E1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1778E5: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1778E9: movd mm0, dword ptr [esp + 0x20] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x20u), 0));
    /* 1778EE: movd mm1, dword ptr [esp + 0x14] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1778F3: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1778F6: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1778F9: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 1778FE: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 177901: movd dword ptr [esp + 0x1c], mm0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 177906: emms  */
    /* 177908: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_17790C: ;
    /* 17790C: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 177910: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177911: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 177914: mov ax, word ptr [esi + 0x214] */
    SET_LO16(eax, U16((esi + 0x214u), 0));
    /* 17791B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17791C: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177921: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 177925: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177926: mov ax, word ptr [esi + 0x218] */
    SET_LO16(eax, U16((esi + 0x218u), 0));
    /* 17792D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17792E: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177933: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 177938: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 17793B: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 17793E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 177941: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 177945: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 177949: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 17794C: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 177950: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 177954: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 177959: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 17795D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 177963: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 177968: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 17796B: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 177970: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 177974: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 177978: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17797B: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 17797F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 177982: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 177986: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 177989: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps_p((esp + 0x30u), &xm3);
    /* 17798E: movaps xmm3, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm3, (esp + 0x20u));
    /* 177993: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 177996: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 177999: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 17799C: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1779A0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1779A4: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1779A7: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 1779AB: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1779AF: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1779B4: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1779B8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1779BE: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1779C3: jmp 0x177bb4 */
    goto L_177BB4;
L_1779C8: ;
    /* 1779C8: mov eax, dword ptr [0x73a52c] */
    eax = U32(0x0073A52Cu, 0);
    /* 1779CD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1779CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1779D1: jle 0x177acb */
    if (CC_LE(fl)) goto L_177ACB;
    /* 1779D7: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1779DA: mov esi, dword ptr [0x73a51c] */
    esi = U32(0x0073A51Cu, 0);
    /* 1779E0: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1779E2: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1779E5: ;
    /* 1779E5: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 1779E8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1779EA: jne 0x177ab8 */
    if (CC_NE(fl)) goto L_177AB8;
    /* 1779F0: movzx eax, word ptr [esi - 4] */
    eax = U16((esi + 0xFFFFFFFCu), 0);
    /* 1779F4: movzx edx, word ptr [ebp + 0x10] */
    edx = U16((ebp + 0x10u), 0);
    /* 1779F8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1779FA: jns 0x177a12 */
    if (CC_NS(fl)) goto L_177A12;
    /* 1779FC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1779FF: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 177A02: cmp byte ptr [edx + 0xe], 0 */
    (void)lf_sub(&fl, U8((edx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 177A06: je 0x177aba */
    if (CC_E(fl)) goto L_177ABA;
    /* 177A0C: movzx edx, word ptr [edx + 0xc] */
    edx = U16((edx + 0xCu), 0);
    /* 177A10: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_177A12: ;
    /* 177A12: cmp eax, 0x2710 */
    (void)lf_sub(&fl, eax, 0x2710u, 0xFFFFFFFFu, 0x80000000u);
    /* 177A17: jge 0x177aba */
    if (CC_GE(fl)) goto L_177ABA;
    /* 177A1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177A1F: jle 0x177aba */
    if (CC_LE(fl)) goto L_177ABA;
    /* 177A25: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 177A28: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 177A2E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 177A31: mov dx, word ptr [eax + ecx] */
    SET_LO16(edx, U16((eax + ecx), 0));
    /* 177A35: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 177A38: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 177A3B: mov edx, dword ptr [0x73a51c] */
    edx = U32(0x0073A51Cu, 0);
    /* 177A41: mov cx, word ptr [eax + edx + 2] */
    SET_LO16(ecx, U16((eax + edx + 0x2u), 0));
    /* 177A46: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 177A49: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 177A4C: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 177A52: mov dx, word ptr [eax + ecx + 4] */
    SET_LO16(edx, U16((eax + ecx + 0x4u), 0));
    /* 177A57: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 177A5A: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 177A5D: mov edx, dword ptr [0x73a51c] */
    edx = U32(0x0073A51Cu, 0);
    /* 177A63: movzx ecx, word ptr [eax + edx + 6] */
    ecx = U16((eax + edx + 0x6u), 0);
    /* 177A68: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 177A6B: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 177A6F: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 177A73: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 177A79: mov dl, byte ptr [eax + ecx + 0xa] */
    SET_LO8(edx, U8((eax + ecx + 0xAu), 0));
    /* 177A7D: and dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u));
    /* 177A80: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 177A83: mov edx, dword ptr [ebp + 0x38] */
    edx = U32((ebp + 0x38u), 0);
    /* 177A86: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 177A89: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 177A8B: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 177A8E: mov edx, dword ptr [ebp + 0x28] */
    edx = U32((ebp + 0x28u), 0);
    /* 177A91: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 177A95: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 177A99: mov ecx, dword ptr [0x73a51c] */
    ecx = U32(0x0073A51Cu, 0);
    /* 177A9F: mov al, byte ptr [eax + ecx + 0xa] */
    SET_LO8(eax, U8((eax + ecx + 0xAu), 0));
    /* 177AA3: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 177AA5: jne 0x177ad6 */
    if (CC_NE(fl)) goto L_177AD6;
    /* 177AA7: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 177AAA: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 177AB0: mov dword ptr [ebx], 1 */
    U32((ebx), 0) = (uint32_t)(0x1u);
    /* 177AB6: jmp 0x177af4 */
    goto L_177AF4;
L_177AB8: ;
    /* 177AB8: jl 0x177acb */
    if (CC_L(fl)) goto L_177ACB;
L_177ABA: ;
    /* 177ABA: mov eax, dword ptr [0x73a52c] */
    eax = U32(0x0073A52Cu, 0);
    /* 177ABF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 177AC0: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 177AC3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177AC5: jl 0x1779e5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1779E5; }
L_177ACB: ;
    /* 177ACB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 177ACD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 177ACE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 177ACF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 177AD0: mov esp, ebp */
    esp = ebp;
    /* 177AD2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 177AD3: ret 0x34 */
    goto Lret;
L_177AD6: ;
    /* 177AD6: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 177AD8: jne 0x177ae5 */
    if (CC_NE(fl)) goto L_177AE5;
    /* 177ADA: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 177ADD: mov dword ptr [ecx], 2 */
    U32((ecx), 0) = (uint32_t)(0x2u);
    /* 177AE3: jmp 0x177aee */
    goto L_177AEE;
L_177AE5: ;
    /* 177AE5: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 177AE8: mov dword ptr [edx], 4 */
    U32((edx), 0) = (uint32_t)(0x4u);
L_177AEE: ;
    /* 177AEE: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
L_177AF4: ;
    /* 177AF4: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 177AF7: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 177AFA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 177AFD: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 177B01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177B02: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 177B05: mov ax, word ptr [esi + 0x214] */
    SET_LO16(eax, U16((esi + 0x214u), 0));
    /* 177B0C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177B0D: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177B12: mov ax, word ptr [esi + 0x218] */
    SET_LO16(eax, U16((esi + 0x218u), 0));
    /* 177B19: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 177B1D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177B1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177B1F: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177B24: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 177B29: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 177B2C: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 177B2F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 177B32: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 177B36: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 177B3A: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 177B3D: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 177B41: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 177B45: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 177B4A: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 177B4E: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 177B54: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 177B59: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 177B5C: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 177B61: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 177B65: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 177B69: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 177B6C: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 177B70: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 177B73: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 177B77: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 177B7A: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps_p((esp + 0x30u), &xm3);
    /* 177B7F: movaps xmm3, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm3, (esp + 0x20u));
    /* 177B84: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 177B87: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 177B8A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 177B8D: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 177B91: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 177B95: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 177B98: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 177B9C: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 177BA0: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 177BA5: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 177BA9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 177BAF: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
L_177BB4: ;
    /* 177BB4: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 177BB8: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 177BBB: shufps xmm0, xmm1, 0 */
    lf_shufps(&xm0, &xm1, 0x0);
    /* 177BBF: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 177BC2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 177BC6: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 177BCA: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps_p((esp + 0x20u), &xm3);
    /* 177BCF: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 177BD4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177BD5: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 177BDA: call 0x175d40 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_f)fn_00175D40)(P_F32(esp, 0)));
    /* 177BDF: fmul dword ptr [0x396138] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00396138u, 0))));
    /* 177BE5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 177BE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 177BE9: fstp dword ptr [esi + 0x2a0] */
    U32((esi + 0x2A0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 177BEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 177BF0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 177BF2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 177BF3: mov esp, ebp */
    esp = ebp;
    /* 177BF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 177BF6: ret 0x34 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

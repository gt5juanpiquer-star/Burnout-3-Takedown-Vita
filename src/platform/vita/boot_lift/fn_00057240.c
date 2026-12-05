/* 0x00057240 — elevado automáticamente de 3880 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000581A0(void);
extern void fn_00058BE0(void);
extern void fn_00058C40(void);
extern void fn_00141070(void);
extern void fn_00141350(void);
extern void fn_00141490(void);
extern void fn_00194720(void);
extern void fn_001947D0(void);
extern void fn_001996F0(void);
extern void fn_001B3000(void);
extern void fn_001B31C0(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00057240(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1663);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(656), esp;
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
    esp = lf_base + 656 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_57240: ;
    /* 57240: sub esp, 0x11c */
    esp = lf_sub(&fl, esp, 0x11Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 57246: mov edx, dword ptr [esp + 0x120] */
    edx = P_U32((esp + 0x120u), 0);
    /* 5724D: mov ecx, dword ptr [edx + 0xcc] */
    ecx = U32((edx + 0xCCu), 0);
    /* 57253: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5725B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5725C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5725D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5725F: comiss xmm0, dword ptr [ecx + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0xCu), 0));
    /* 57263: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57264: lea eax, [edx + 0x2c] */
    eax = (edx + 0x2Cu);
    /* 57267: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57268: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 57270: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* 57274: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 57278: mov byte ptr [esp + 0x38], bl */
    P_U8((esp + 0x38u), 0) = (uint8_t)(LO8(ebx));
    /* 5727C: ja 0x58165 */
    if (CC_A(fl)) goto L_58165;
    /* 57282: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 57287: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 57289: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 5728F: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 57293: mov byte ptr [esp + 0x15], bl */
    P_U8((esp + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 57297: mov byte ptr [esp + 0x1a], bl */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(LO8(ebx));
    /* 5729B: mov byte ptr [esp + 0x16], bl */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(ebx));
    /* 5729F: mov byte ptr [esp + 0x19], bl */
    P_U8((esp + 0x19u), 0) = (uint8_t)(LO8(ebx));
    /* 572A3: mov byte ptr [esp + 0x1b], bl */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(LO8(ebx));
    /* 572A7: mov byte ptr [esp + 0x17], bl */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(ebx));
    /* 572AB: mov byte ptr [esp + 0x18], bl */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 572AF: mov byte ptr [esp + 0x14], bl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 572B3: mov byte ptr [esp + 0x2b], bl */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)(LO8(ebx));
    /* 572B7: je 0x572cf */
    if (CC_E(fl)) goto L_572CF;
    /* 572B9: cmp dword ptr [eax + 0x1b8], 0x4d4f00 */
    (void)lf_sub(&fl, U32((eax + 0x1B8u), 0), 0x4D4F00u, 0xFFFFFFFFu, 0x80000000u);
    /* 572C3: jne 0x572cf */
    if (CC_NE(fl)) goto L_572CF;
    /* 572C5: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 572C8: mov byte ptr [esp + 0x10], 1 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x1u);
    /* 572CD: je 0x572d4 */
    if (CC_E(fl)) goto L_572D4;
L_572CF: ;
    /* 572CF: mov byte ptr [esp + 0x10], 0 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x0u);
L_572D4: ;
    /* 572D4: movss xmm0, dword ptr [edx + 0x130] */
    xm0.u[0] = U32((edx + 0x130u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 572DC: ucomiss xmm0, dword ptr [0x3b1aa4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA4u, 0));
    /* 572E3: movss xmm6, dword ptr [0x3b1aec] */
    xm6.u[0] = U32(0x003B1AECu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 572EB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 572EC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 572EF: mov byte ptr [esp + 0x11], 1 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x1u);
    /* 572F4: jp 0x57413 */
    if (CC_P(fl)) goto L_57413;
    /* 572FA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 572FC: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 572FF: jle 0x573cf */
    if (CC_LE(fl)) goto L_573CF;
    /* 57305: mov esi, dword ptr [0x73a538] */
    esi = U32(0x0073A538u, 0);
    /* 5730B: mov edi, dword ptr [0x73a534] */
    edi = U32(0x0073A534u, 0);
    /* 57311: mov ebp, dword ptr [0x45bd7c] */
    ebp = U32(0x0045BD7Cu, 0);
    /* 57317: jmp 0x57320 */
    goto L_57320;
L_57320: ;
    /* 57320: mov eax, dword ptr [ebx*4 + 0x73a558] */
    eax = U32((ebx * 4 + 0x73A558u), 0);
    /* 57327: mov cl, byte ptr [eax + 0x1170] */
    SET_LO8(ecx, U8((eax + 0x1170u), 0));
    /* 5732D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5732F: jne 0x573c1 */
    if (CC_NE(fl)) goto L_573C1;
    /* 57335: cvtsi2ss xmm4, dword ptr [eax + 0x1394] */
    xm4.f[0] = (float)(int32_t)U32((eax + 0x1394u), 0);
    /* 5733D: mulss xmm4, dword ptr [edi + esi*8 - 8] */
    xm4.f[0] = xm4.f[0] * F32((edi + esi * 8 + 0xFFFFFFF8u), 0);
    /* 57343: lea ecx, [eax + 0x10d0] */
    ecx = (eax + 0x10D0u);
    /* 57349: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 5734E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57350: je 0x5736c */
    if (CC_E(fl)) goto L_5736C;
    /* 57352: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 57357: mov edx, dword ptr [esp + 0x130] */
    edx = P_U32((esp + 0x130u), 0);
    /* 5735E: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 57362: subss xmm4, dword ptr [ecx + 0x5fc] */
    xm4.f[0] = xm4.f[0] - F32((ecx + 0x5FCu), 0);
    /* 5736A: jmp 0x5739e */
    goto L_5739E;
L_5736C: ;
    /* 5736C: movss xmm0, dword ptr [ecx + 0x28c] */
    xm0.u[0] = U32((ecx + 0x28Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57374: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 5737B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 5737C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 5737F: jp 0x57386 */
    if (CC_P(fl)) goto L_57386;
    /* 57381: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 57384: jmp 0x5739a */
    goto L_5739A;
L_57386: ;
    /* 57386: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 5738B: subss xmm0, dword ptr [ecx + 0x28c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x28Cu), 0);
    /* 57393: mov edx, dword ptr [esp + 0x130] */
    edx = P_U32((esp + 0x130u), 0);
L_5739A: ;
    /* 5739A: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
L_5739E: ;
    /* 5739E: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 573A0: je 0x573b1 */
    if (CC_E(fl)) goto L_573B1;
    /* 573A2: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 573A5: je 0x573b1 */
    if (CC_E(fl)) goto L_573B1;
    /* 573A7: mulss xmm4, dword ptr [0x3b1a90] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A90u, 0);
    /* 573AF: jmp 0x573b9 */
    goto L_573B9;
L_573B1: ;
    /* 573B1: mulss xmm4, dword ptr [0x389c2c] */
    xm4.f[0] = xm4.f[0] * F32(0x00389C2Cu, 0);
L_573B9: ;
    /* 573B9: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 573BC: jbe 0x573c1 */
    if (CC_BE(fl)) goto L_573C1;
    /* 573BE: movaps xmm5, xmm4 */
    xm5 = xm4;
L_573C1: ;
    /* 573C1: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 573C6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 573C7: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 573C9: jl 0x57320 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_57320; }
L_573CF: ;
    /* 573CF: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 573D7: cvttss2si eax, xmm5 */
    eax = (uint32_t)x86_cvtt(xm5.f[0]);
    /* 573DB: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 573DF: movss dword ptr [edx + 0x130], xmm0 */
    U32((edx + 0x130u), 0) = xm0.u[0];
    /* 573E7: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 573ED: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 573F3: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 573F9: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 573FF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 57405: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5740B: movss dword ptr [edx + 0x130], xmm0 */
    U32((edx + 0x130u), 0) = xm0.u[0];
L_57413: ;
    /* 57413: mov esi, dword ptr [edx + 0xcc] */
    esi = U32((edx + 0xCCu), 0);
    /* 57419: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 5741C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5741E: jl 0x5773d */
    if (CC_L(fl)) goto L_5773D;
    /* 57424: mov ebx, dword ptr [esi + 0x2e0] */
    ebx = U32((esi + 0x2E0u), 0);
    /* 5742A: mov ecx, dword ptr [esi + 0x2dc] */
    ecx = U32((esi + 0x2DCu), 0);
    /* 57430: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57431: imul ebx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 57434: mov eax, dword ptr [edx + 0xd8] */
    eax = U32((edx + 0xD8u), 0);
    /* 5743A: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5743C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5743E: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 57442: jge 0x5773d */
    if (CC_GE(fl)) goto L_5773D;
    /* 57448: lea edx, [ebx - 1] */
    edx = (ebx + 0xFFFFFFFFu);
    /* 5744B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5744D: jl 0x57482 */
    if (CC_L(fl)) goto L_57482;
    /* 5744F: mov eax, dword ptr [esi + 0x2e0] */
    eax = U32((esi + 0x2E0u), 0);
    /* 57455: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57456: imul eax, dword ptr [esi + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5745A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5745C: mov ecx, eax */
    ecx = eax;
    /* 5745E: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 57460: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 57463: jge 0x57482 */
    if (CC_GE(fl)) goto L_57482;
    /* 57465: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 57467: jle 0x57482 */
    if (CC_LE(fl)) goto L_57482;
    /* 57469: mov eax, edx */
    eax = edx;
    /* 5746B: and eax, 0x80000007 */
    eax = lf_logic(&fl, eax & 0x80000007u, 0xFFFFFFFFu, 0x80000000u);
    /* 57470: jns 0x57477 */
    if (CC_NS(fl)) goto L_57477;
    /* 57472: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57473: or eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax | 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 57476: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_57477: ;
    /* 57477: movss xmm2, dword ptr [esi + eax*4 + 0x2e8] */
    xm2.u[0] = U32((esi + eax * 4 + 0x2E8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 57480: jmp 0x5748a */
    goto L_5748A;
L_57482: ;
    /* 57482: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_5748A: ;
    /* 5748A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5748C: cmp word ptr [esi], 1 */
    (void)lf_sub(&fl, U16((esi), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 57490: jle 0x575df */
    if (CC_LE(fl)) goto L_575DF;
    /* 57496: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 5749B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5749D: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 574A5: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 574A8: jle 0x575cd */
    if (CC_LE(fl)) goto L_575CD;
    /* 574AE: mov edi, edi */
    edi = edi;
L_574B0: ;
    /* 574B0: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 574B7: lea ecx, [eax + 0x10d0] */
    ecx = (eax + 0x10D0u);
    /* 574BD: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 574BF: je 0x57509 */
    if (CC_E(fl)) goto L_57509;
    /* 574C1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 574C3: jl 0x574fe */
    if (CC_L(fl)) goto L_574FE;
    /* 574C5: mov eax, dword ptr [ecx + 0x2e0] */
    eax = U32((ecx + 0x2E0u), 0);
    /* 574CB: mov ebp, dword ptr [ecx + 0x2dc] */
    ebp = U32((ecx + 0x2DCu), 0);
    /* 574D1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 574D2: imul eax, dword ptr [ecx + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ecx + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 574D6: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 574D8: mov ebp, eax */
    ebp = eax;
    /* 574DA: sub ebp, edx */
    ebp = lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 574DC: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 574DF: jge 0x574fe */
    if (CC_GE(fl)) goto L_574FE;
    /* 574E1: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 574E3: jle 0x574fe */
    if (CC_LE(fl)) goto L_574FE;
    /* 574E5: mov eax, edx */
    eax = edx;
    /* 574E7: and eax, 0x80000007 */
    eax = lf_logic(&fl, eax & 0x80000007u, 0xFFFFFFFFu, 0x80000000u);
    /* 574EC: jns 0x574f3 */
    if (CC_NS(fl)) goto L_574F3;
    /* 574EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 574EF: or eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax | 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 574F2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_574F3: ;
    /* 574F3: movss xmm0, dword ptr [ecx + eax*4 + 0x2e8] */
    xm0.u[0] = U32((ecx + eax * 4 + 0x2E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 574FC: jmp 0x57501 */
    goto L_57501;
L_574FE: ;
    /* 574FE: movaps xmm0, xmm3 */
    xm0 = xm3;
L_57501: ;
    /* 57501: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 57504: jbe 0x57509 */
    if (CC_BE(fl)) goto L_57509;
    /* 57506: movaps xmm1, xmm0 */
    xm1 = xm0;
L_57509: ;
    /* 57509: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 5750E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5750F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57511: jl 0x574b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_574B0; }
    /* 57513: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 5751A: jbe 0x575cd */
    if (CC_BE(fl)) goto L_575CD;
    /* 57520: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 57523: jb 0x575cd */
    if (CC_B(fl)) goto L_575CD;
    /* 57529: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 5752D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 57530: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 57537: jb 0x575a2 */
    if (CC_B(fl)) goto L_575A2;
    /* 57539: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 5753F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 57542: mov eax, dword ptr [edx + 0x21e8] */
    eax = U32((edx + 0x21E8u), 0);
    /* 57548: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57549: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 5754D: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 57551: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57552: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 57556: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 5755A: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 5755F: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 57563: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 57566: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57568: mov byte ptr [esp + 0x12], 1 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x1u);
    /* 5756D: je 0x575cd */
    if (CC_E(fl)) goto L_575CD;
    /* 5756F: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 57572: jle 0x575cd */
    if (CC_LE(fl)) goto L_575CD;
    /* 57574: mov ebp, dword ptr [esp + 0x130] */
    ebp = P_U32((esp + 0x130u), 0);
    /* 5757B: mov esi, dword ptr [ebp + 0xcc] */
    esi = U32((ebp + 0xCCu), 0);
    /* 57581: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57583: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 57585: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57587: add esi, 0x124 */
    esi = lf_add(&fl, esi, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 5758D: mov edi, 0x8f */
    edi = 0x8Fu;
    /* 57592: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 57597: mov dword ptr [ebp + 0xd8], ebx */
    U32((ebp + 0xD8u), 0) = (uint32_t)(ebx);
    /* 5759D: jmp 0x57744 */
    goto L_57744;
L_575A2: ;
    /* 575A2: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 575A9: jb 0x575cd */
    if (CC_B(fl)) goto L_575CD;
    /* 575AB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 575B1: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 575B4: mov ecx, dword ptr [eax + 0x21f0] */
    ecx = U32((eax + 0x21F0u), 0);
    /* 575BA: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 575BC: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 575C0: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 575C5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 575C8: mov byte ptr [esp + 0x12], 1 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x1u);
L_575CD: ;
    /* 575CD: mov ebp, dword ptr [esp + 0x130] */
    ebp = P_U32((esp + 0x130u), 0);
L_575D4: ;
    /* 575D4: mov dword ptr [ebp + 0xd8], ebx */
    U32((ebp + 0xD8u), 0) = (uint32_t)(ebx);
    /* 575DA: jmp 0x57744 */
    goto L_57744;
L_575DF: ;
    /* 575DF: mov ebp, dword ptr [0x73a54c] */
    ebp = U32(0x0073A54Cu, 0);
    /* 575E5: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 575E7: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 575EA: jle 0x5773d */
    if (CC_LE(fl)) goto L_5773D;
L_575F0: ;
    /* 575F0: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 575F7: lea ecx, [eax + 0x10d0] */
    ecx = (eax + 0x10D0u);
    /* 575FD: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 575FF: je 0x57651 */
    if (CC_E(fl)) goto L_57651;
    /* 57601: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 57603: jl 0x57651 */
    if (CC_L(fl)) goto L_57651;
    /* 57605: mov eax, dword ptr [ecx + 0x2e0] */
    eax = U32((ecx + 0x2E0u), 0);
    /* 5760B: mov ebx, dword ptr [ecx + 0x2dc] */
    ebx = U32((ecx + 0x2DCu), 0);
    /* 57611: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57612: imul eax, dword ptr [ecx + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ecx + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 57616: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 57618: mov ebx, eax */
    ebx = eax;
    /* 5761A: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5761C: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5761F: jge 0x5764d */
    if (CC_GE(fl)) goto L_5764D;
    /* 57621: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 57623: jle 0x5764d */
    if (CC_LE(fl)) goto L_5764D;
    /* 57625: mov eax, edx */
    eax = edx;
    /* 57627: and eax, 0x80000007 */
    eax = lf_logic(&fl, eax & 0x80000007u, 0xFFFFFFFFu, 0x80000000u);
    /* 5762C: jns 0x57633 */
    if (CC_NS(fl)) goto L_57633;
    /* 5762E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5762F: or eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax | 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 57632: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_57633: ;
    /* 57633: movss xmm1, dword ptr [ecx + eax*4 + 0x2e8] */
    xm1.u[0] = U32((ecx + eax * 4 + 0x2E8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5763C: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 57643: jbe 0x5764d */
    if (CC_BE(fl)) goto L_5764D;
    /* 57645: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 57648: jbe 0x5764d */
    if (CC_BE(fl)) goto L_5764D;
    /* 5764A: movaps xmm0, xmm1 */
    xm0 = xm1;
L_5764D: ;
    /* 5764D: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
L_57651: ;
    /* 57651: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57652: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 57654: jl 0x575f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_575F0; }
    /* 57656: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 57659: jbe 0x5773d */
    if (CC_BE(fl)) goto L_5773D;
    /* 5765F: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 57662: jbe 0x575cd */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_575CD; }
    /* 57668: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 5766C: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 57673: jb 0x576db */
    if (CC_B(fl)) goto L_576DB;
    /* 57675: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 5767B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 5767E: mov eax, dword ptr [edx + 0x21e4] */
    eax = U32((edx + 0x21E4u), 0);
    /* 57684: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57685: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 57689: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 5768D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5768E: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 57692: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 57696: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 5769B: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 5769F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 576A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 576A4: mov byte ptr [esp + 0x12], 1 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x1u);
    /* 576A9: je 0x575cd */
    if (CC_E(fl)) { XB_PUNTO(); goto L_575CD; }
    /* 576AF: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 576B2: jg 0x575cd */
    if (CC_G(fl)) { XB_PUNTO(); goto L_575CD; }
    /* 576B8: mov ebp, dword ptr [esp + 0x130] */
    ebp = P_U32((esp + 0x130u), 0);
    /* 576BF: mov esi, dword ptr [ebp + 0xcc] */
    esi = U32((ebp + 0xCCu), 0);
    /* 576C5: mov ecx, esi */
    ecx = esi;
    /* 576C7: call 0x1947d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((uint32_t (*)(uint32_t))fn_001947D0)(ecx);
    /* 576CC: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 576D3: jbe 0x575d4 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_575D4; }
    /* 576D9: jmp 0x5771f */
    goto L_5771F;
L_576DB: ;
    /* 576DB: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 576E2: jb 0x57706 */
    if (CC_B(fl)) goto L_57706;
    /* 576E4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 576EA: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 576ED: mov ecx, dword ptr [eax + 0x21ec] */
    ecx = U32((eax + 0x21ECu), 0);
    /* 576F3: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 576F5: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 576F9: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 576FE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 57701: mov byte ptr [esp + 0x12], 1 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x1u);
L_57706: ;
    /* 57706: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 5770A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5770C: mov ebp, dword ptr [esp + 0x130] */
    ebp = P_U32((esp + 0x130u), 0);
    /* 57713: je 0x575d4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_575D4; }
    /* 57719: mov esi, dword ptr [ebp + 0xcc] */
    esi = U32((ebp + 0xCCu), 0);
L_5771F: ;
    /* 5771F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57721: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 57723: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57725: add esi, 0x124 */
    esi = lf_add(&fl, esi, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 5772B: mov edi, 0x8d */
    edi = 0x8Du;
    /* 57730: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 57735: mov dword ptr [ebp + 0xd8], ebx */
    U32((ebp + 0xD8u), 0) = (uint32_t)(ebx);
    /* 5773B: jmp 0x57744 */
    goto L_57744;
L_5773D: ;
    /* 5773D: mov ebp, dword ptr [esp + 0x130] */
    ebp = P_U32((esp + 0x130u), 0);
L_57744: ;
    /* 57744: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 5774A: mov ecx, dword ptr [eax + 0x80] */
    ecx = U32((eax + 0x80u), 0);
    /* 57750: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 57752: je 0x577fa */
    if (CC_E(fl)) goto L_577FA;
    /* 57758: mov edx, dword ptr [eax + 0x68] */
    edx = U32((eax + 0x68u), 0);
    /* 5775B: cmp edx, dword ptr [ebp + 0xd4] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xD4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 57761: je 0x577fa */
    if (CC_E(fl)) goto L_577FA;
    /* 57767: movss xmm0, dword ptr [eax + 0x500] */
    xm0.u[0] = U32((eax + 0x500u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5776F: addss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A50u, 0);
    /* 57777: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5777C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 5777F: jbe 0x577fa */
    if (CC_BE(fl)) goto L_577FA;
    /* 57781: mov dword ptr [ebp + 0xd4], edx */
    U32((ebp + 0xD4u), 0) = (uint32_t)(edx);
    /* 57787: mov ecx, dword ptr [eax + 0x74] */
    ecx = U32((eax + 0x74u), 0);
    /* 5778A: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5778D: jne 0x57793 */
    if (CC_NE(fl)) goto L_57793;
    /* 5778F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 57791: jmp 0x5779e */
    goto L_5779E;
L_57793: ;
    /* 57793: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 57796: je 0x577fa */
    if (CC_E(fl)) goto L_577FA;
    /* 57798: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57799: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5779C: je 0x577fa */
    if (CC_E(fl)) goto L_577FA;
L_5779E: ;
    /* 5779E: mov eax, dword ptr [eax + 0x80] */
    eax = U32((eax + 0x80u), 0);
    /* 577A4: mov esi, dword ptr [eax + ecx*4] */
    esi = U32((eax + ecx * 4), 0);
    /* 577A7: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 577AA: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 577AB: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 577AD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 577B3: jne 0x577d2 */
    if (CC_NE(fl)) goto L_577D2;
    /* 577B5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 577B8: mov ecx, dword ptr [ecx*4 + 0x389bfc] */
    ecx = U32((ecx * 4 + 0x389BFCu), 0);
    /* 577BF: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* 577C2: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 577C4: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 577C8: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 577CD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 577D0: jmp 0x577ed */
    goto L_577ED;
L_577D2: ;
    /* 577D2: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 577D5: mov ecx, dword ptr [ecx*4 + 0x389c08] */
    ecx = U32((ecx * 4 + 0x389C08u), 0);
    /* 577DC: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 577DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 577E0: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 577E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 577E5: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 577EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_577ED: ;
    /* 577ED: mov dword ptr [esp + 0x1c], 0xc */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xCu);
    /* 577F5: mov byte ptr [esp + 0x15], 1 */
    P_U8((esp + 0x15u), 0) = (uint8_t)(0x1u);
L_577FA: ;
    /* 577FA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 577FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57801: mov ecx, 0x4d5260 */
    ecx = 0x4D5260u;
    /* 57806: je 0x57817 */
    if (CC_E(fl)) goto L_57817;
    /* 57808: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 5780D: jne 0x57817 */
    if (CC_NE(fl)) goto L_57817;
    /* 5780F: cmp dword ptr [eax + 0x1b8], ecx */
    (void)lf_sub(&fl, U32((eax + 0x1B8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 57815: jne 0x5784e */
    if (CC_NE(fl)) goto L_5784E;
L_57817: ;
    /* 57817: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 5781D: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57825: comiss xmm0, dword ptr [eax + 0x5f4] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x5F4u), 0));
    /* 5782C: jbe 0x57832 */
    if (CC_BE(fl)) goto L_57832;
    /* 5782E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 57830: jmp 0x57834 */
    goto L_57834;
L_57832: ;
    /* 57832: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_57834: ;
    /* 57834: cmp al, byte ptr [ebp + 0x11f] */
    (void)lf_sub(&fl, LO8(eax), U8((ebp + 0x11Fu), 0), 0xFFu, 0x80u);
    /* 5783A: je 0x5784e */
    if (CC_E(fl)) goto L_5784E;
    /* 5783C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5783E: je 0x57847 */
    if (CC_E(fl)) goto L_57847;
    /* 57840: mov byte ptr [esp + 0x1a], 1 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x1u);
    /* 57845: jmp 0x5784e */
    goto L_5784E;
L_57847: ;
    /* 57847: mov byte ptr [ebp + 0x11f], 0 */
    U8((ebp + 0x11Fu), 0) = (uint8_t)(0x0u);
L_5784E: ;
    /* 5784E: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 57854: cmp dword ptr [edx + 0x1b8], ecx */
    (void)lf_sub(&fl, U32((edx + 0x1B8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5785A: jne 0x578ec */
    if (CC_NE(fl)) goto L_578EC;
    /* 57860: movzx eax, byte ptr [0x464020] */
    eax = U8(0x00464020u, 0);
    /* 57867: mov ecx, dword ptr [ebp + 0xcc] */
    ecx = U32((ebp + 0xCCu), 0);
    /* 5786D: mov edx, dword ptr [ecx + 0x68] */
    edx = U32((ecx + 0x68u), 0);
    /* 57870: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57871: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57873: jne 0x578ec */
    if (CC_NE(fl)) goto L_578EC;
    /* 57875: movss xmm0, dword ptr [ebp + 0x114] */
    xm0.u[0] = U32((ebp + 0x114u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5787D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 57880: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 57883: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 57884: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 57887: jp 0x5789b */
    if (CC_P(fl)) goto L_5789B;
    /* 57889: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57891: movss dword ptr [ebp + 0x114], xmm0 */
    U32((ebp + 0x114u), 0) = xm0.u[0];
    /* 57899: jmp 0x578ef */
    goto L_578EF;
L_5789B: ;
    /* 5789B: movss xmm0, dword ptr [ebp + 0x114] */
    xm0.u[0] = U32((ebp + 0x114u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 578A3: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 578AB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 578AE: movss dword ptr [ebp + 0x114], xmm0 */
    U32((ebp + 0x114u), 0) = xm0.u[0];
    /* 578B6: jb 0x578ef */
    if (CC_B(fl)) goto L_578EF;
    /* 578B8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 578BE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 578C1: mov ecx, dword ptr [eax + 0xc24] */
    ecx = U32((eax + 0xC24u), 0);
    /* 578C7: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 578C9: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 578CD: mov byte ptr [esp + 0x19], 1 */
    P_U8((esp + 0x19u), 0) = (uint8_t)(0x1u);
    /* 578D2: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 578D7: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 578DF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 578E2: movss dword ptr [ebp + 0x114], xmm0 */
    U32((ebp + 0x114u), 0) = xm0.u[0];
    /* 578EA: jmp 0x578ef */
    goto L_578EF;
L_578EC: ;
    /* 578EC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_578EF: ;
    /* 578EF: mov al, byte ptr [ebp + 0x121] */
    SET_LO8(eax, U8((ebp + 0x121u), 0));
    /* 578F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 578F7: je 0x5797e */
    if (CC_E(fl)) goto L_5797E;
    /* 578FD: mov al, byte ptr [ebp + 0x120] */
    SET_LO8(eax, U8((ebp + 0x120u), 0));
    /* 57903: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57905: jne 0x5797e */
    if (CC_NE(fl)) goto L_5797E;
    /* 57907: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 5790D: movss xmm0, dword ptr [eax + 0x104] */
    xm0.u[0] = U32((eax + 0x104u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57915: comiss xmm0, dword ptr [eax + 0x110] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x110u), 0));
    /* 5791C: jb 0x5796e */
    if (CC_B(fl)) goto L_5796E;
    /* 5791E: mov cl, byte ptr [eax + 0x11e] */
    SET_LO8(ecx, U8((eax + 0x11Eu), 0));
    /* 57924: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57926: jne 0x5796e */
    if (CC_NE(fl)) goto L_5796E;
    /* 57928: movss xmm0, dword ptr [ebp + 0x124] */
    xm0.u[0] = U32((ebp + 0x124u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57930: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 57938: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 5793B: movss dword ptr [ebp + 0x124], xmm0 */
    U32((ebp + 0x124u), 0) = xm0.u[0];
    /* 57943: jb 0x5797e */
    if (CC_B(fl)) goto L_5797E;
    /* 57945: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 5794B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 5794E: mov eax, dword ptr [edx + 0x224] */
    eax = U32((edx + 0x224u), 0);
    /* 57954: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5795C: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 57960: mov byte ptr [esp + 0x16], 1 */
    P_U8((esp + 0x16u), 0) = (uint8_t)(0x1u);
    /* 57965: mov byte ptr [ebp + 0x120], 1 */
    U8((ebp + 0x120u), 0) = (uint8_t)(0x1u);
    /* 5796C: jmp 0x57976 */
    goto L_57976;
L_5796E: ;
    /* 5796E: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_57976: ;
    /* 57976: movss dword ptr [ebp + 0x124], xmm0 */
    U32((ebp + 0x124u), 0) = xm0.u[0];
L_5797E: ;
    /* 5797E: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 57984: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 5798A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 5798C: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 57992: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 57995: jne 0x57c4c */
    if (CC_NE(fl)) goto L_57C4C;
    /* 5799B: mov cl, byte ptr [0x73b6f0] */
    SET_LO8(ecx, U8(0x0073B6F0u, 0));
    /* 579A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 579A3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 579A5: mov byte ptr [esp + 0x10], 1 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x1u);
    /* 579AA: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 579AF: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 579B3: jne 0x579bd */
    if (CC_NE(fl)) goto L_579BD;
    /* 579B5: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 579B9: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_579BD: ;
    /* 579BD: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 579C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 579C5: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 579CD: jle 0x57c1a */
    if (CC_LE(fl)) goto L_57C1A;
    /* 579D3: mov ebx, dword ptr [0x73a538] */
    ebx = U32(0x0073A538u, 0);
    /* 579D9: mov edi, dword ptr [0x73a534] */
    edi = U32(0x0073A534u, 0);
    /* 579DF: mov dword ptr [esp + 0x34], 0x73be24 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x73BE24u);
    /* 579E7: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 579EB: jmp 0x579f0 */
    goto L_579F0;
L_579F0: ;
    /* 579F0: mov esi, dword ptr [edx - 0x18cc] */
    esi = U32((edx + 0xFFFFE734u), 0);
    /* 579F6: mov al, byte ptr [esi + 0x1170] */
    SET_LO8(eax, U8((esi + 0x1170u), 0));
    /* 579FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 579FE: jne 0x57bbd */
    if (CC_NE(fl)) goto L_57BBD;
    /* 57A04: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57A08: comiss xmm0, dword ptr [0x389c14] */
    lf_comiss(&fl, xm0.f[0], F32(0x00389C14u, 0));
    /* 57A0F: jbe 0x57a15 */
    if (CC_BE(fl)) goto L_57A15;
    /* 57A11: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
L_57A15: ;
    /* 57A15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57A17: jne 0x57bbd */
    if (CC_NE(fl)) goto L_57BBD;
    /* 57A1D: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57A25: comiss xmm0, dword ptr [edx] */
    lf_comiss(&fl, xm0.f[0], F32((edx), 0));
    /* 57A28: jbe 0x57a2e */
    if (CC_BE(fl)) goto L_57A2E;
    /* 57A2A: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_57A2E: ;
    /* 57A2E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57A30: jne 0x57bbd */
    if (CC_NE(fl)) goto L_57BBD;
    /* 57A36: mov al, byte ptr [esi + 0x1171] */
    SET_LO8(eax, U8((esi + 0x1171u), 0));
    /* 57A3C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57A3E: jne 0x57bbd */
    if (CC_NE(fl)) goto L_57BBD;
    /* 57A44: cmp dword ptr [esi + 0x1920], 2 */
    (void)lf_sub(&fl, U32((esi + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 57A4B: jne 0x57a61 */
    if (CC_NE(fl)) goto L_57A61;
    /* 57A4D: mov eax, dword ptr [esi + 0x1a98] */
    eax = U32((esi + 0x1A98u), 0);
    /* 57A53: mov cl, byte ptr [eax + 0x4d8c] */
    SET_LO8(ecx, U8((eax + 0x4D8Cu), 0));
    /* 57A59: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57A5B: jne 0x57bbd */
    if (CC_NE(fl)) goto L_57BBD;
L_57A61: ;
    /* 57A61: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 57A66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57A68: lea ecx, [esi + 0x10d0] */
    ecx = (esi + 0x10D0u);
    /* 57A6E: je 0x57ad0 */
    if (CC_E(fl)) goto L_57AD0;
    /* 57A70: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 57A72: cvtsi2ss xmm0, dword ptr [ecx + 0x2c4] */
    xm0.f[0] = (float)(int32_t)U32((ecx + 0x2C4u), 0);
    /* 57A7A: mulss xmm0, dword ptr [edi + ebx*8 - 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + ebx * 8 + 0xFFFFFFF8u), 0);
    /* 57A80: jne 0x57a96 */
    if (CC_NE(fl)) goto L_57A96;
    /* 57A82: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 57A85: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 57A89: subss xmm0, dword ptr [ecx + 0x5fc] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x5FCu), 0);
    /* 57A91: jmp 0x57b10 */
    goto L_57B10;
L_57A96: ;
    /* 57A96: mov eax, dword ptr [ecx + 0x34c] */
    eax = U32((ecx + 0x34Cu), 0);
    /* 57A9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57A9E: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 57AA1: je 0x57aa9 */
    if (CC_E(fl)) goto L_57AA9;
    /* 57AA3: movss xmm3, dword ptr [edi + eax*8 - 8] */
    xm3.u[0] = U32((edi + eax * 8 + 0xFFFFFFF8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_57AA9: ;
    /* 57AA9: movss xmm2, dword ptr [edi + eax*8] */
    xm2.u[0] = U32((edi + eax * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 57AAE: movss xmm1, dword ptr [ecx + 0x348] */
    xm1.u[0] = U32((ecx + 0x348u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57AB6: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 57ABA: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 57ABE: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 57AC2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 57AC6: subss xmm0, dword ptr [ecx + 0x5fc] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x5FCu), 0);
    /* 57ACE: jmp 0x57b10 */
    goto L_57B10;
L_57AD0: ;
    /* 57AD0: movss xmm0, dword ptr [ecx + 0x28c] */
    xm0.u[0] = U32((ecx + 0x28Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57AD8: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 57ADF: cvtsi2ss xmm4, dword ptr [ecx + 0x2c4] */
    xm4.f[0] = (float)(int32_t)U32((ecx + 0x2C4u), 0);
    /* 57AE7: mulss xmm4, dword ptr [edi + ebx*8 - 8] */
    xm4.f[0] = xm4.f[0] * F32((edi + ebx * 8 + 0xFFFFFFF8u), 0);
    /* 57AED: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 57AEE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 57AF1: jp 0x57af8 */
    if (CC_P(fl)) goto L_57AF8;
    /* 57AF3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 57AF6: jmp 0x57b09 */
    goto L_57B09;
L_57AF8: ;
    /* 57AF8: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 57AFD: subss xmm0, dword ptr [ecx + 0x28c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x28Cu), 0);
    /* 57B05: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
L_57B09: ;
    /* 57B09: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 57B0D: movaps xmm0, xmm4 */
    xm0 = xm4;
L_57B10: ;
    /* 57B10: mov eax, dword ptr [0x45bd7c] */
    eax = xb_pu32(2, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 57B15: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57B17: je 0x57b37 */
    if (CC_E(fl)) goto L_57B37;
    /* 57B19: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 57B1C: je 0x57b37 */
    if (CC_E(fl)) goto L_57B37;
    /* 57B1E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 57B24: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 57B27: mulss xmm0, dword ptr [0x3b1a90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A90u, 0);
    /* 57B2F: mov eax, dword ptr [ecx + 0x1f64] */
    eax = U32((ecx + 0x1F64u), 0);
    /* 57B35: jmp 0x57b4e */
    goto L_57B4E;
L_57B37: ;
    /* 57B37: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 57B3D: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 57B40: mulss xmm0, dword ptr [0x389c2c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389C2Cu, 0);
    /* 57B48: mov eax, dword ptr [ecx + 0x1f68] */
    eax = U32((ecx + 0x1F68u), 0);
L_57B4E: ;
    /* 57B4E: movss xmm1, dword ptr [ebp + 0x130] */
    xm1.u[0] = U32((ebp + 0x130u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57B56: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 57B5D: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 57B61: jbe 0x57bbd */
    if (CC_BE(fl)) goto L_57BBD;
    /* 57B63: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 57B66: jbe 0x57bbd */
    if (CC_BE(fl)) goto L_57BBD;
    /* 57B68: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 57B6C: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 57B70: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 57B74: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 57B77: mov eax, dword ptr [ecx + 0x227c] */
    eax = U32((ecx + 0x227Cu), 0);
    /* 57B7D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57B7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57B7F: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 57B83: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 57B87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57B88: mov byte ptr [esp + 0x23], 1 */
    P_U8((esp + 0x23u), 0) = (uint8_t)(0x1u);
    /* 57B8D: call 0x58c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00058C40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 57B92: movss xmm0, dword ptr [ebp + 0x130] */
    xm0.u[0] = U32((ebp + 0x130u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57B9A: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* 57BA2: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 57BA6: movss dword ptr [ebp + 0x130], xmm0 */
    U32((ebp + 0x130u), 0) = xm0.u[0];
    /* 57BAE: mov ebx, dword ptr [0x73a538] */
    ebx = U32(0x0073A538u, 0);
    /* 57BB4: mov edi, dword ptr [0x73a534] */
    edi = U32(0x0073A534u, 0);
    /* 57BBA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_57BBD: ;
    /* 57BBD: mov al, byte ptr [esi + 0x1170] */
    SET_LO8(eax, U8((esi + 0x1170u), 0));
    /* 57BC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57BC5: jne 0x57bf8 */
    if (CC_NE(fl)) goto L_57BF8;
    /* 57BC7: mov al, byte ptr [esi + 0x1171] */
    SET_LO8(eax, U8((esi + 0x1171u), 0));
    /* 57BCD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57BCF: jne 0x57bf8 */
    if (CC_NE(fl)) goto L_57BF8;
    /* 57BD1: cmp dword ptr [esi + 0x1920], 2 */
    (void)lf_sub(&fl, U32((esi + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 57BD8: jne 0x57bea */
    if (CC_NE(fl)) goto L_57BEA;
    /* 57BDA: mov eax, dword ptr [esi + 0x1a98] */
    eax = U32((esi + 0x1A98u), 0);
    /* 57BE0: mov cl, byte ptr [eax + 0x4d8c] */
    SET_LO8(ecx, U8((eax + 0x4D8Cu), 0));
    /* 57BE6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57BE8: jne 0x57bf8 */
    if (CC_NE(fl)) goto L_57BF8;
L_57BEA: ;
    /* 57BEA: mov eax, dword ptr [esi + 0x16d8] */
    eax = U32((esi + 0x16D8u), 0);
    /* 57BF0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57BF2: jne 0x57bf8 */
    if (CC_NE(fl)) goto L_57BF8;
    /* 57BF4: inc dword ptr [esp + 0x24] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x24u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_57BF8: ;
    /* 57BF8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 57BFC: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 57C02: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57C03: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 57C06: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 57C08: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 57C0C: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 57C10: jl 0x579f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_579F0; }
    /* 57C16: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_57C1A: ;
    /* 57C1A: mov cl, byte ptr [esp + 0x10] */
    SET_LO8(ecx, P_U8((esp + 0x10u), 0));
    /* 57C1E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57C20: je 0x57c27 */
    if (CC_E(fl)) goto L_57C27;
    /* 57C22: mov byte ptr [esp + 0x19], 1 */
    P_U8((esp + 0x19u), 0) = (uint8_t)(0x1u);
L_57C27: ;
    /* 57C27: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 57C2B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57C2D: je 0x57c34 */
    if (CC_E(fl)) goto L_57C34;
    /* 57C2F: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_57C34: ;
    /* 57C34: cmp dword ptr [ebp + 0x134], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x134u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 57C3B: je 0x57c46 */
    if (CC_E(fl)) goto L_57C46;
    /* 57C3D: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 57C40: jne 0x57c46 */
    if (CC_NE(fl)) goto L_57C46;
    /* 57C42: mov byte ptr [esp + 0x18], al */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(eax));
L_57C46: ;
    /* 57C46: mov dword ptr [ebp + 0x134], eax */
    U32((ebp + 0x134u), 0) = (uint32_t)(eax);
L_57C4C: ;
    /* 57C4C: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 57C51: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57C53: je 0x57cd5 */
    if (CC_E(fl)) goto L_57CD5;
    /* 57C59: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 57C5F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57C61: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 57C63: mov byte ptr [esp + 0x14], 1 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x1u);
    /* 57C68: jle 0x57c91 */
    if (CC_LE(fl)) goto L_57C91;
    /* 57C6A: lea ebx, [ebx] */
    ebx = (ebx);
L_57C70: ;
    /* 57C70: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* 57C77: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 57C79: je 0x57c85 */
    if (CC_E(fl)) goto L_57C85;
    /* 57C7B: mov bl, byte ptr [ecx + 0x4d8c] */
    SET_LO8(ebx, U8((ecx + 0x4D8Cu), 0));
    /* 57C81: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 57C83: je 0x57c8c */
    if (CC_E(fl)) goto L_57C8C;
L_57C85: ;
    /* 57C85: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57C86: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 57C88: jl 0x57c70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_57C70; }
    /* 57C8A: jmp 0x57c91 */
    goto L_57C91;
L_57C8C: ;
    /* 57C8C: mov byte ptr [esp + 0x14], 0 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x0u);
L_57C91: ;
    /* 57C91: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 57C97: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* 57C9D: mov al, byte ptr [edx + 0x5c] */
    SET_LO8(eax, U8((edx + 0x5Cu), 0));
    /* 57CA0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57CA2: je 0x57cc1 */
    if (CC_E(fl)) goto L_57CC1;
    /* 57CA4: movss xmm0, dword ptr [ebp + 0x118] */
    xm0.u[0] = U32((ebp + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57CAC: subss xmm0, dword ptr [esp + 0x134] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x134u), 0);
    /* 57CB5: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 57CB7: movss dword ptr [ebp + 0x118], xmm0 */
    U32((ebp + 0x118u), 0) = xm0.u[0];
    /* 57CBF: jmp 0x57cd9 */
    goto L_57CD9;
L_57CC1: ;
    /* 57CC1: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57CC9: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 57CCB: movss dword ptr [ebp + 0x118], xmm0 */
    U32((ebp + 0x118u), 0) = xm0.u[0];
    /* 57CD3: jmp 0x57cd9 */
    goto L_57CD9;
L_57CD5: ;
    /* 57CD5: mov bl, byte ptr [esp + 0x2b] */
    SET_LO8(ebx, P_U8((esp + 0x2Bu), 0));
L_57CD9: ;
    /* 57CD9: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 57CDF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 57CE1: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 57CE4: mov cl, byte ptr [esp + 0x14] */
    SET_LO8(ecx, P_U8((esp + 0x14u), 0));
    /* 57CE8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57CEA: je 0x57d13 */
    if (CC_E(fl)) goto L_57D13;
    /* 57CEC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 57CF2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 57CF5: mov esi, dword ptr [edx + 0x3114] */
    esi = U32((edx + 0x3114u), 0);
L_57CFB: ;
    /* 57CFB: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 57CFF: mov edi, 0x18 */
    edi = 0x18u;
    /* 57D04: mov byte ptr [esp + 0x38], 1 */
    P_U8((esp + 0x38u), 0) = (uint8_t)(0x1u);
    /* 57D09: mov byte ptr [esp + 0x11], 0 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x0u);
    /* 57D0E: jmp 0x57fea */
    goto L_57FEA;
L_57D13: ;
    /* 57D13: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 57D15: je 0x57daf */
    if (CC_E(fl)) goto L_57DAF;
    /* 57D1B: movss xmm0, dword ptr [ebp + 0x118] */
    xm0.u[0] = U32((ebp + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57D23: addss xmm0, dword ptr [0x3a6d80] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D80u, 0);
    /* 57D2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57D2D: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 57D31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57D32: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 57D37: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 57D3D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 57D40: mov esi, dword ptr [edx + 0x310c] */
    esi = U32((edx + 0x310Cu), 0);
    /* 57D46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57D47: lea eax, [esp + 0xd4] */
    eax = (esp + 0xD4u);
    /* 57D4E: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 57D53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57D54: mov dword ptr [esp + 0x138], 0 */
    P_U32((esp + 0x138u), 0) = (uint32_t)(0x0u);
    /* 57D5F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 57D64: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 57D67: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 57D69: lea eax, [esp + 0xec] */
    eax = (esp + 0xECu);
    /* 57D70: lea edx, [esp + 0xcc] */
    edx = (esp + 0xCCu);
    /* 57D77: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 57D7C: mov eax, dword ptr [esp + 0x128] */
    eax = P_U32((esp + 0x128u), 0);
    /* 57D83: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 57D86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57D88: jne 0x57d91 */
    if (CC_NE(fl)) goto L_57D91;
    /* 57D8A: lea eax, [esp + 0xe8] */
    eax = (esp + 0xE8u);
L_57D91: ;
    /* 57D91: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57D93: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57D95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57D96: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 57D9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57D9B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57D9C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 57D9E: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 57DA3: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 57DA6: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 57DAA: jmp 0x57cfb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_57CFB; }
L_57DAF: ;
    /* 57DAF: mov cl, byte ptr [esp + 0x1a] */
    SET_LO8(ecx, P_U8((esp + 0x1Au), 0));
    /* 57DB3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57DB5: movss xmm0, dword ptr [0x54ffac] */
    xm0.u[0] = U32(0x0054FFACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 57DBD: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 57DC1: je 0x57e23 */
    if (CC_E(fl)) goto L_57E23;
    /* 57DC3: mov ecx, dword ptr [ebp + 0xcc] */
    ecx = U32((ebp + 0xCCu), 0);
    /* 57DC9: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57DCE: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57DD5: jbe 0x57e23 */
    if (CC_BE(fl)) goto L_57E23;
    /* 57DD7: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57DDB: comiss xmm1, dword ptr [ecx + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0xCu), 0));
    /* 57DDF: jbe 0x57e23 */
    if (CC_BE(fl)) goto L_57E23;
    /* 57DE1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57DE3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 57DE5: mov byte ptr [ebp + 0x11f], 1 */
    U8((ebp + 0x11Fu), 0) = (uint8_t)(0x1u);
    /* 57DEC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 57DF2: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 57DF5: mov esi, dword ptr [eax + 0x2230] */
    esi = U32((eax + 0x2230u), 0);
    /* 57DFB: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 57E00: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 57E05: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 57E0A: push 0xb894eb49 */
    esp -= 4;
    P_U32(esp, 0) = 0xB894EB49u;
    /* 57E0F: push 0x168a0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x168A0000u;
    /* 57E14: mov edi, 9 */
    edi = 0x9u;
    /* 57E19: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 57E1E: jmp 0x57fea */
    goto L_57FEA;
L_57E23: ;
    /* 57E23: mov cl, byte ptr [ebp + 0x140] */
    SET_LO8(ecx, U8((ebp + 0x140u), 0));
    /* 57E29: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 57E2B: je 0x57e6e */
    if (CC_E(fl)) goto L_57E6E;
    /* 57E2D: mov ecx, dword ptr [ebp + 0xcc] */
    ecx = U32((ebp + 0xCCu), 0);
    /* 57E33: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 57E36: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 57E37: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 57E39: jne 0x57e6e */
    if (CC_NE(fl)) goto L_57E6E;
    /* 57E3B: movss xmm1, dword ptr [ecx + 0x2cc] */
    xm1.u[0] = U32((ecx + 0x2CCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57E43: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57E4A: jbe 0x57e6e */
    if (CC_BE(fl)) goto L_57E6E;
    /* 57E4C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57E50: comiss xmm1, dword ptr [ecx + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0xCu), 0));
    /* 57E54: jbe 0x57e6e */
    if (CC_BE(fl)) goto L_57E6E;
    /* 57E56: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 57E5B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 57E5E: mov esi, dword ptr [ecx + 0x1fc4] */
    esi = U32((ecx + 0x1FC4u), 0);
    /* 57E64: mov byte ptr [esp + 0x11], 1 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x1u);
    /* 57E69: jmp 0x57fe6 */
    goto L_57FE6;
L_57E6E: ;
    /* 57E6E: mov al, byte ptr [ebp + 0x141] */
    SET_LO8(eax, U8((ebp + 0x141u), 0));
    /* 57E74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57E76: je 0x57eac */
    if (CC_E(fl)) goto L_57EAC;
    /* 57E78: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 57E7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57E7E: je 0x57eac */
    if (CC_E(fl)) goto L_57EAC;
    /* 57E80: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57E86: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57E8B: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57E92: jbe 0x57eac */
    if (CC_BE(fl)) goto L_57EAC;
    /* 57E94: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57E98: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57E9C: jbe 0x57eac */
    if (CC_BE(fl)) goto L_57EAC;
    /* 57E9E: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 57EA2: mov byte ptr [esp + 0x11], 1 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x1u);
    /* 57EA7: jmp 0x57fe6 */
    goto L_57FE6;
L_57EAC: ;
    /* 57EAC: mov al, byte ptr [esp + 0x15] */
    SET_LO8(eax, P_U8((esp + 0x15u), 0));
    /* 57EB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57EB2: je 0x57edb */
    if (CC_E(fl)) goto L_57EDB;
    /* 57EB4: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57EBA: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57EBF: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57EC6: jbe 0x57edb */
    if (CC_BE(fl)) goto L_57EDB;
    /* 57EC8: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57ECC: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57ED0: jbe 0x57edb */
    if (CC_BE(fl)) goto L_57EDB;
    /* 57ED2: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 57ED6: jmp 0x57fe6 */
    goto L_57FE6;
L_57EDB: ;
    /* 57EDB: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* 57EDF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57EE1: je 0x57f0f */
    if (CC_E(fl)) goto L_57F0F;
    /* 57EE3: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57EE9: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57EEE: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57EF5: jbe 0x57f0f */
    if (CC_BE(fl)) goto L_57F0F;
    /* 57EF7: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57EFB: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57EFF: jbe 0x57f0f */
    if (CC_BE(fl)) goto L_57F0F;
    /* 57F01: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* 57F05: mov byte ptr [esp + 0x11], 0 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x0u);
    /* 57F0A: jmp 0x57fe6 */
    goto L_57FE6;
L_57F0F: ;
    /* 57F0F: mov al, byte ptr [esp + 0x19] */
    SET_LO8(eax, P_U8((esp + 0x19u), 0));
    /* 57F13: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57F15: je 0x57f49 */
    if (CC_E(fl)) goto L_57F49;
    /* 57F17: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57F1D: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57F22: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57F29: jbe 0x57f49 */
    if (CC_BE(fl)) goto L_57F49;
    /* 57F2B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57F2F: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57F33: jbe 0x57f49 */
    if (CC_BE(fl)) goto L_57F49;
    /* 57F35: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 57F3B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 57F3E: mov esi, dword ptr [eax + 0x2274] */
    esi = U32((eax + 0x2274u), 0);
    /* 57F44: jmp 0x57fe6 */
    goto L_57FE6;
L_57F49: ;
    /* 57F49: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 57F4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57F4F: je 0x57f80 */
    if (CC_E(fl)) goto L_57F80;
    /* 57F51: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57F57: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57F5C: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57F63: jbe 0x57f80 */
    if (CC_BE(fl)) goto L_57F80;
    /* 57F65: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57F69: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57F6D: jbe 0x57f80 */
    if (CC_BE(fl)) goto L_57F80;
    /* 57F6F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 57F75: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 57F78: mov esi, dword ptr [edx + 0x2278] */
    esi = U32((edx + 0x2278u), 0);
    /* 57F7E: jmp 0x57fe6 */
    goto L_57FE6;
L_57F80: ;
    /* 57F80: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 57F84: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57F86: je 0x57fac */
    if (CC_E(fl)) goto L_57FAC;
    /* 57F88: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57F8E: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57F93: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57F9A: jbe 0x57fac */
    if (CC_BE(fl)) goto L_57FAC;
    /* 57F9C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57FA0: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57FA4: jbe 0x57fac */
    if (CC_BE(fl)) goto L_57FAC;
    /* 57FA6: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 57FAA: jmp 0x57fe6 */
    goto L_57FE6;
L_57FAC: ;
    /* 57FAC: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 57FB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 57FB2: je 0x57fe2 */
    if (CC_E(fl)) goto L_57FE2;
    /* 57FB4: mov eax, dword ptr [ebp + 0xcc] */
    eax = U32((ebp + 0xCCu), 0);
    /* 57FBA: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 57FBF: comiss xmm1, dword ptr [ebx + 0x88] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x88u), 0));
    /* 57FC6: jbe 0x57fe2 */
    if (CC_BE(fl)) goto L_57FE2;
    /* 57FC8: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 57FCC: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 57FD0: jbe 0x57fe2 */
    if (CC_BE(fl)) goto L_57FE2;
    /* 57FD2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 57FD7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 57FDA: mov esi, dword ptr [ecx + 0x2280] */
    esi = U32((ecx + 0x2280u), 0);
    /* 57FE0: jmp 0x57fe6 */
    goto L_57FE6;
L_57FE2: ;
    /* 57FE2: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
L_57FE6: ;
    /* 57FE6: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
L_57FEA: ;
    /* 57FEA: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 57FEE: mov eax, dword ptr [esp + 0x134] */
    eax = P_U32((esp + 0x134u), 0);
    /* 57FF5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57FF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57FF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57FF8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 57FF9: mov eax, esi */
    eax = esi;
    /* 57FFB: call 0x581a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000581A0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 58000: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 58002: je 0x58165 */
    if (CC_E(fl)) goto L_58165;
    /* 58008: mov al, byte ptr [esp + 0x11] */
    SET_LO8(eax, P_U8((esp + 0x11u), 0));
    /* 5800C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5800E: je 0x58165 */
    if (CC_E(fl)) goto L_58165;
    /* 58014: lea eax, [edi - 4] */
    eax = (edi + 0xFFFFFFFCu);
    /* 58017: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 5801A: ja 0x58100 */
    if (CC_A(fl)) goto L_58100;
    /* 58020: jmp dword ptr [eax*4 + 0x58174] */
    switch (eax) {
    case 0: goto L_58064;
    case 1: goto L_58100;
    case 2: goto L_58100;
    case 3: goto L_58100;
    case 4: goto L_58100;
    case 5: goto L_58027;
    case 6: goto L_580DE;
    case 7: goto L_580DE;
    case 8: goto L_580DE;
    case 9: goto L_58100;
    case 10: goto L_58044;
    default: goto Lret;
    }
L_58027: ;
    /* 58027: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58029: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5802B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 58030: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 58035: push 0x5370d087 */
    esp -= 4;
    P_U32(esp, 0) = 0x5370D087u;
    /* 5803A: push 0xc0000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0000000u;
    /* 5803F: jmp 0x5815b */
    goto L_5815B;
L_58044: ;
    /* 58044: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 58049: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5804B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 58050: push 0x3f666666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F666666u;
    /* 58055: push 0xbebb1cdb */
    esp -= 4;
    P_U32(esp, 0) = 0xBEBB1CDBu;
    /* 5805A: push 0x8db40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8DB40000u;
    /* 5805F: jmp 0x5815b */
    goto L_5815B;
L_58064: ;
    /* 58064: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 58069: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5806B: je 0x580c5 */
    if (CC_E(fl)) goto L_580C5;
    /* 5806D: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 58077: jne 0x580c5 */
    if (CC_NE(fl)) goto L_580C5;
    /* 58079: cmp dword ptr [eax + 0x1b8], 0x4d4fe8 */
    (void)lf_sub(&fl, U32((eax + 0x1B8u), 0), 0x4D4FE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 58083: jne 0x580c5 */
    if (CC_NE(fl)) goto L_580C5;
    /* 58085: mov ecx, dword ptr [0x73b6d0] */
    ecx = U32(0x0073B6D0u, 0);
    /* 5808B: mov eax, dword ptr [0x73b6b8] */
    eax = U32(0x0073B6B8u, 0);
    /* 58090: sub eax, dword ptr [ecx + 8] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 58093: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58095: jle 0x580c5 */
    if (CC_LE(fl)) goto L_580C5;
    /* 58097: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 5809A: jl 0x580c7 */
    if (CC_L(fl)) goto L_580C7;
    /* 5809C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5809F: jle 0x58100 */
    if (CC_LE(fl)) goto L_58100;
    /* 580A1: add eax, -5 */
    eax = lf_add(&fl, eax, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 580A4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 580A7: jle 0x580ae */
    if (CC_LE(fl)) goto L_580AE;
    /* 580A9: mov eax, 4 */
    eax = 0x4u;
L_580AE: ;
    /* 580AE: mov esi, 0x411930 */
    esi = 0x411930u;
    /* 580B3: call 0x141490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00141490)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 580B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 580B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 580BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 580BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 580BC: add esp, 0x11c */
    esp = lf_add(&fl, esp, 0x11Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 580C2: ret 8 */
    goto Lret;
L_580C5: ;
    /* 580C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_580C7: ;
    /* 580C7: mov esi, 0x411930 */
    esi = 0x411930u;
    /* 580CC: call 0x141070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00141070)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 580D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 580D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 580D3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 580D4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 580D5: add esp, 0x11c */
    esp = lf_add(&fl, esp, 0x11Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 580DB: ret 8 */
    goto Lret;
L_580DE: ;
    /* 580DE: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 580E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 580E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 580E7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 580EC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 580F1: push 0x6048d35d */
    esp -= 4;
    P_U32(esp, 0) = 0x6048D35Du;
    /* 580F6: push 0x3000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000000u;
    /* 580FB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_58100: ;
    /* 58100: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 58103: je 0x5811e */
    if (CC_E(fl)) goto L_5811E;
    /* 58105: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 58108: je 0x5811e */
    if (CC_E(fl)) goto L_5811E;
    /* 5810A: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 5810D: je 0x5811e */
    if (CC_E(fl)) goto L_5811E;
    /* 5810F: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 58112: je 0x5811e */
    if (CC_E(fl)) goto L_5811E;
    /* 58114: cmp edi, 7 */
    (void)lf_sub(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 58117: je 0x5811e */
    if (CC_E(fl)) goto L_5811E;
    /* 58119: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5811C: jne 0x58165 */
    if (CC_NE(fl)) goto L_58165;
L_5811E: ;
    /* 5811E: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 58123: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58125: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 58127: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 5812C: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 58131: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 58136: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 5813B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 58140: push 0x3e800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E800000u;
    /* 58145: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 58147: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 5814C: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 58151: push 0x6048d35d */
    esp -= 4;
    P_U32(esp, 0) = 0x6048D35Du;
    /* 58156: push 0x3000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000000u;
L_5815B: ;
    /* 5815B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 58160: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_58165: ;
    /* 58165: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 58166: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 58167: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 58168: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 58169: add esp, 0x11c */
    esp = lf_add(&fl, esp, 0x11Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5816F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

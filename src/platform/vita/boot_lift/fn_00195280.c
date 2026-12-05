/* 0x00195280 — elevado automáticamente de 1446 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — [C]), FUN_00194A80 (rubbing), FUN_00194EE0 (near miss), FUN_00195490 (crash || * **Near miss** (FUN_00194EE0) [S struct, C params]: 8 tracked slots */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_00196170(void);
typedef float (*lfnf1)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00195280(uint32_t esi)
{
    XB_COV(3689);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_195280: ;
    /* 195280: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 195283: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 195289: movss xmm0, dword ptr [eax + 0x64] */
    xm0.u[0] = U32((eax + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19528E: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 195296: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195297: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195298: movsx ebp, byte ptr [eax + 0x19bc] */
    ebp = SX8(U8((eax + 0x19BCu), 0));
    /* 19529F: movzx eax, byte ptr [ebp + 0x649eec] */
    eax = U8((ebp + 0x649EECu), 0);
    /* 1952A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1952A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1952A9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1952AF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1952B3: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1952BB: jle 0x19544d */
    if (CC_LE(fl)) goto L_19544D;
L_1952C1: ;
    /* 1952C1: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1952C5: mov bl, byte ptr [eax + ebp*8 + 0x649e3e] */
    SET_LO8(ebx, U8((eax + ebp * 8 + 0x649E3Eu), 0));
    /* 1952CC: movzx eax, bl */
    eax = LO8(ebx);
    /* 1952CF: lea edi, [eax + eax*2] */
    edi = (eax + eax * 2);
    /* 1952D2: shl edi, 7 */
    edi = lf_shl(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1952D5: add edi, 0x626360 */
    edi = lf_add(&fl, edi, 0x626360u, 0xFFFFFFFFu, 0x80000000u);
    /* 1952DB: mov ecx, edi */
    ecx = edi;
    /* 1952DD: mov eax, esi */
    eax = esi;
    /* 1952DF: call 0x196170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00196170)(eax, ecx);
    /* 1952E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1952E6: je 0x195432 */
    if (CC_E(fl)) goto L_195432;
    /* 1952EC: mov edi, dword ptr [edi + 0x10c] */
    edi = U32((edi + 0x10Cu), 0);
    /* 1952F2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1952F4: je 0x1952fc */
    if (CC_E(fl)) goto L_1952FC;
    /* 1952F6: mov bl, byte ptr [edi + 0x177] */
    SET_LO8(ebx, U8((edi + 0x177u), 0));
L_1952FC: ;
    /* 1952FC: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195302: comiss xmm0, dword ptr [0x3f7794] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F7794u, 0));
    /* 195309: jb 0x195432 */
    if (CC_B(fl)) goto L_195432;
    /* 19530F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_195311: ;
    /* 195311: cmp byte ptr [esi + eax + 0x3e8], bl */
    (void)lf_sub(&fl, U8((esi + eax + 0x3E8u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 195318: je 0x1953f6 */
    if (CC_E(fl)) goto L_1953F6;
    /* 19531E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19531F: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 195322: jl 0x195311 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_195311; }
    /* 195324: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195326: jmp 0x195330 */
    goto L_195330;
L_195330: ;
    /* 195330: cmp byte ptr [esi + eax + 0x3e8], 0xff */
    (void)lf_sub(&fl, U8((esi + eax + 0x3E8u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 195338: je 0x195402 */
    if (CC_E(fl)) goto L_195402;
    /* 19533E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19533F: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 195342: jl 0x195330 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_195330; }
    /* 195344: movss xmm0, dword ptr [esi + 0x3dc] */
    xm0.u[0] = U32((esi + 0x3DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19534C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 19534F: comiss xmm0, dword ptr [esi + 0x3f0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x3F0u), 0));
    /* 195356: jbe 0x195362 */
    if (CC_BE(fl)) goto L_195362;
    /* 195358: movss xmm0, dword ptr [esi + 0x3f0] */
    xm0.u[0] = U32((esi + 0x3F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195360: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_195362: ;
    /* 195362: comiss xmm0, dword ptr [esi + 0x3f4] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x3F4u), 0));
    /* 195369: jbe 0x195378 */
    if (CC_BE(fl)) goto L_195378;
    /* 19536B: movss xmm0, dword ptr [esi + 0x3f4] */
    xm0.u[0] = U32((esi + 0x3F4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195373: mov eax, 1 */
    eax = 0x1u;
L_195378: ;
    /* 195378: comiss xmm0, dword ptr [esi + 0x3f8] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x3F8u), 0));
    /* 19537F: jbe 0x19538e */
    if (CC_BE(fl)) goto L_19538E;
    /* 195381: movss xmm0, dword ptr [esi + 0x3f8] */
    xm0.u[0] = U32((esi + 0x3F8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195389: mov eax, 2 */
    eax = 0x2u;
L_19538E: ;
    /* 19538E: comiss xmm0, dword ptr [esi + 0x3fc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x3FCu), 0));
    /* 195395: jbe 0x1953a4 */
    if (CC_BE(fl)) goto L_1953A4;
    /* 195397: movss xmm0, dword ptr [esi + 0x3fc] */
    xm0.u[0] = U32((esi + 0x3FCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19539F: mov eax, 3 */
    eax = 0x3u;
L_1953A4: ;
    /* 1953A4: comiss xmm0, dword ptr [esi + 0x400] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x400u), 0));
    /* 1953AB: jbe 0x1953ba */
    if (CC_BE(fl)) goto L_1953BA;
    /* 1953AD: movss xmm0, dword ptr [esi + 0x400] */
    xm0.u[0] = U32((esi + 0x400u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1953B5: mov eax, 4 */
    eax = 0x4u;
L_1953BA: ;
    /* 1953BA: comiss xmm0, dword ptr [esi + 0x404] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x404u), 0));
    /* 1953C1: jbe 0x1953d0 */
    if (CC_BE(fl)) goto L_1953D0;
    /* 1953C3: movss xmm0, dword ptr [esi + 0x404] */
    xm0.u[0] = U32((esi + 0x404u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1953CB: mov eax, 5 */
    eax = 0x5u;
L_1953D0: ;
    /* 1953D0: comiss xmm0, dword ptr [esi + 0x408] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x408u), 0));
    /* 1953D7: jbe 0x1953e6 */
    if (CC_BE(fl)) goto L_1953E6;
    /* 1953D9: movss xmm0, dword ptr [esi + 0x408] */
    xm0.u[0] = U32((esi + 0x408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1953E1: mov eax, 6 */
    eax = 0x6u;
L_1953E6: ;
    /* 1953E6: comiss xmm0, dword ptr [esi + 0x40c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x40Cu), 0));
    /* 1953ED: jbe 0x195415 */
    if (CC_BE(fl)) goto L_195415;
    /* 1953EF: mov eax, 7 */
    eax = 0x7u;
    /* 1953F4: jmp 0x195419 */
    goto L_195419;
L_1953F6: ;
    /* 1953F6: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1953F9: mov dword ptr [esi + eax*4 + 0x3f0], ecx */
    U32((esi + eax * 4 + 0x3F0u), 0) = (uint32_t)(ecx);
    /* 195400: jmp 0x195432 */
    goto L_195432;
L_195402: ;
    /* 195402: mov byte ptr [esi + eax + 0x3e8], bl */
    U8((esi + eax + 0x3E8u), 0) = (uint8_t)(LO8(ebx));
    /* 195409: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 19540C: mov dword ptr [esi + eax*4 + 0x3f0], edx */
    U32((esi + eax * 4 + 0x3F0u), 0) = (uint32_t)(edx);
    /* 195413: jmp 0x19542a */
    goto L_19542A;
L_195415: ;
    /* 195415: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195417: jl 0x195432 */
    if (CC_L(fl)) goto L_195432;
L_195419: ;
    /* 195419: mov byte ptr [esi + eax + 0x3e8], bl */
    U8((esi + eax + 0x3E8u), 0) = (uint8_t)(LO8(ebx));
    /* 195420: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 195423: mov dword ptr [esi + eax*4 + 0x3f0], ecx */
    U32((esi + eax * 4 + 0x3F0u), 0) = (uint32_t)(ecx);
L_19542A: ;
    /* 19542A: mov byte ptr [eax + esi + 0x410], 1 */
    U8((eax + esi + 0x410u), 0) = (uint8_t)(0x1u);
L_195432: ;
    /* 195432: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 195436: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 19543A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19543B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19543D: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 195441: jl 0x1952c1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1952C1; }
    /* 195447: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_19544D: ;
    /* 19544D: mov eax, dword ptr [esi + 0x3d0] */
    eax = U32((esi + 0x3D0u), 0);
    /* 195453: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195455: je 0x1955e9 */
    if (CC_E(fl)) goto L_1955E9;
    /* 19545B: movss xmm1, dword ptr [esi + 0x3e0] */
    xm1.u[0] = U32((esi + 0x3E0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195463: addss xmm1, dword ptr [0x3f77a0] */
    xm1.f[0] = xm1.f[0] + F32(0x003F77A0u, 0);
    /* 19546B: movss xmm2, dword ptr [esi + 0xc] */
    xm2.u[0] = U32((esi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 195470: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 195473: ja 0x195486 */
    if (CC_A(fl)) goto L_195486;
    /* 195475: movss xmm1, dword ptr [0x3f7798] */
    xm1.u[0] = U32(0x003F7798u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19547D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195480: jbe 0x1955e9 */
    if (CC_BE(fl)) goto L_1955E9;
L_195486: ;
    /* 195486: mov al, byte ptr [esi + 0x429] */
    SET_LO8(eax, U8((esi + 0x429u), 0));
    /* 19548C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19548E: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 195491: mov dword ptr [esi + 0x3e4], edx */
    U32((esi + 0x3E4u), 0) = (uint32_t)(edx);
    /* 195497: mov dword ptr [esi + 0x3d0], 0 */
    U32((esi + 0x3D0u), 0) = (uint32_t)(0x0u);
    /* 1954A1: jl 0x1955a9 */
    if (CC_L(fl)) goto L_1955A9;
    /* 1954A7: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1954AD: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1954B3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1954B5: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1954B8: mov edi, dword ptr [eax*4 + 0x3f78b4] */
    edi = U32((eax * 4 + 0x3F78B4u), 0);
    /* 1954BF: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 1954C2: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1954C4: je 0x1954dc */
    if (CC_E(fl)) goto L_1954DC;
    /* 1954C6: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 1954C9: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* 1954CD: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 1954D1: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1954D3: mov dword ptr [esi + 0x4c], edx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 1954D6: add dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_1954DC: ;
    /* 1954DC: movsx eax, byte ptr [esi + 0x429] */
    eax = SX8(U8((esi + 0x429u), 0));
    /* 1954E3: mov edi, dword ptr [eax*4 + 0x3f78b4] */
    edi = U32((eax * 4 + 0x3F78B4u), 0);
    /* 1954EA: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1954EF: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1954F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1954F6: jne 0x1955a9 */
    if (CC_NE(fl)) goto L_1955A9;
    /* 1954FC: mov eax, dword ptr [esi + 0x254] */
    eax = U32((esi + 0x254u), 0);
    /* 195502: mov ebx, 0x74 */
    ebx = 0x74u;
    /* 195507: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 195509: jle 0x195539 */
    if (CC_LE(fl)) goto L_195539;
    /* 19550B: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 195511: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 195517: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 195519: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19551C: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 19551E: je 0x1955a9 */
    if (CC_E(fl)) goto L_1955A9;
    /* 195524: mov eax, dword ptr [esi + 0x258] */
    eax = U32((esi + 0x258u), 0);
    /* 19552A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19552B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19552C: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 195531: mov dword ptr [esi + 0x258], eax */
    U32((esi + 0x258u), 0) = (uint32_t)(eax);
    /* 195537: jmp 0x1955a6 */
    goto L_1955A6;
L_195539: ;
    /* 195539: mov ecx, dword ptr [esi + 0x26c] */
    ecx = U32((esi + 0x26Cu), 0);
    /* 19553F: mov byte ptr [esi + 0x135], 0 */
    U8((esi + 0x135u), 0) = (uint8_t)(0x0u);
    /* 195546: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 19554C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19554E: jne 0x1955a9 */
    if (CC_NE(fl)) goto L_1955A9;
    /* 195550: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 195556: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 19555C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19555E: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 195561: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 195563: jne 0x195567 */
    if (CC_NE(fl)) goto L_195567;
    /* 195565: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_195567: ;
    /* 195567: mov ecx, dword ptr [esi + 0x258] */
    ecx = U32((esi + 0x258u), 0);
    /* 19556D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19556E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19556F: mov dword ptr [esi + 0x254], ebx */
    U32((esi + 0x254u), 0) = (uint32_t)(ebx);
    /* 195575: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19557A: mov edx, dword ptr [esi + 0x26c] */
    edx = U32((esi + 0x26Cu), 0);
    /* 195580: mov dword ptr [esi + 0x258], eax */
    U32((esi + 0x258u), 0) = (uint32_t)(eax);
    /* 195586: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19558C: mov dword ptr [esi + 0x25c], eax */
    U32((esi + 0x25Cu), 0) = (uint32_t)(eax);
    /* 195592: mov byte ptr [esi + 0x134], 1 */
    U8((esi + 0x134u), 0) = (uint8_t)(0x1u);
    /* 195599: movsx ecx, byte ptr [esi + 0x429] */
    ecx = SX8(U8((esi + 0x429u), 0));
    /* 1955A0: mov dword ptr [esi + 0x260], ecx */
    U32((esi + 0x260u), 0) = (uint32_t)(ecx);
L_1955A6: ;
    /* 1955A6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1955A9: ;
    /* 1955A9: mov edx, dword ptr [esi + 0x418] */
    edx = U32((esi + 0x418u), 0);
    /* 1955AF: mov al, byte ptr [esi + 0x429] */
    SET_LO8(eax, U8((esi + 0x429u), 0));
    /* 1955B5: mov ecx, dword ptr [esi + 0x430] */
    ecx = U32((esi + 0x430u), 0);
    /* 1955BB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1955BE: mov dword ptr [esi + 0x420], edx */
    U32((esi + 0x420u), 0) = (uint32_t)(edx);
    /* 1955C4: mov byte ptr [esi + 0x42a], al */
    U8((esi + 0x42Au), 0) = (uint8_t)(LO8(eax));
    /* 1955CA: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1955CD: mov dword ptr [esi + 0x41c], edx */
    U32((esi + 0x41Cu), 0) = (uint32_t)(edx);
    /* 1955D3: movss dword ptr [esi + 0x418], xmm0 */
    U32((esi + 0x418u), 0) = xm0.u[0];
    /* 1955DB: mov byte ptr [esi + 0x428], 0 */
    U8((esi + 0x428u), 0) = (uint8_t)(0x0u);
    /* 1955E2: mov byte ptr [esi + 0x429], 0xff */
    U8((esi + 0x429u), 0) = (uint8_t)(0xFFu);
L_1955E9: ;
    /* 1955E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1955EB: lea ebp, [esi + 0x3f0] */
    ebp = (esi + 0x3F0u);
L_1955F1: ;
    /* 1955F1: cmp byte ptr [esi + ebx + 0x3e8], 0xff */
    (void)lf_sub(&fl, U8((esi + ebx + 0x3E8u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1955F9: je 0x195811 */
    if (CC_E(fl)) goto L_195811;
    /* 1955FF: movss xmm0, dword ptr [esi + 0x3dc] */
    xm0.u[0] = U32((esi + 0x3DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195607: comiss xmm0, dword ptr [ebp] */
    lf_comiss(&fl, xm0.f[0], F32((ebp), 0));
    /* 19560B: jbe 0x1957e5 */
    if (CC_BE(fl)) goto L_1957E5;
    /* 195611: mov al, byte ptr [ebx + esi + 0x410] */
    SET_LO8(eax, U8((ebx + esi + 0x410u), 0));
    /* 195618: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19561A: je 0x1957e5 */
    if (CC_E(fl)) goto L_1957E5;
    /* 195620: mov byte ptr [ebx + esi + 0x410], 0 */
    U8((ebx + esi + 0x410u), 0) = (uint8_t)(0x0u);
    /* 195628: mov edi, dword ptr [esi + 0x3d0] */
    edi = U32((esi + 0x3D0u), 0);
    /* 19562E: mov edx, dword ptr [esi + 0x3cc] */
    edx = U32((esi + 0x3CCu), 0);
    /* 195634: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195635: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195636: mov dword ptr [esi + 0x3d0], edi */
    U32((esi + 0x3D0u), 0) = (uint32_t)(edi);
    /* 19563C: mov dword ptr [esi + 0x3cc], edx */
    U32((esi + 0x3CCu), 0) = (uint32_t)(edx);
    /* 195642: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 195647: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195649: movss xmm0, dword ptr [0x3f779c] */
    xm0.u[0] = U32(0x003F779Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195651: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 195657: je 0x1956b4 */
    if (CC_E(fl)) goto L_1956B4;
    /* 195659: mov edi, dword ptr [eax + 0x1b8] */
    edi = U32((eax + 0x1B8u), 0);
    /* 19565F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 195661: je 0x1956b4 */
    if (CC_E(fl)) goto L_1956B4;
    /* 195663: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 195665: mov ecx, edi */
    ecx = edi;
    /* 195667: call dword ptr [eax + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x90u), 0))(ecx);
    /* 19566D: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 195670: je 0x195733 */
    if (CC_E(fl)) goto L_195733;
    /* 195676: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 195678: mov ecx, edi */
    ecx = edi;
    /* 19567A: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 195680: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 195683: je 0x195733 */
    if (CC_E(fl)) goto L_195733;
    /* 195689: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 19568B: mov ecx, edi */
    ecx = edi;
    /* 19568D: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 195693: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195696: je 0x195733 */
    if (CC_E(fl)) goto L_195733;
    /* 19569C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 19569E: mov ecx, edi */
    ecx = edi;
    /* 1956A0: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 1956A6: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1956A9: je 0x195733 */
    if (CC_E(fl)) goto L_195733;
    /* 1956AF: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
L_1956B4: ;
    /* 1956B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1956B6: movss xmm0, dword ptr [esi + 0x118] */
    xm0.u[0] = U32((esi + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1956BE: addss xmm0, dword ptr [esi + 0x114] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x114u), 0);
    /* 1956C6: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x14u), 0);
    /* 1956CC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1956D2: je 0x1956f6 */
    if (CC_E(fl)) goto L_1956F6;
    /* 1956D4: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 1956DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1956DC: je 0x1956f6 */
    if (CC_E(fl)) goto L_1956F6;
    /* 1956DE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1956E0: mov ecx, eax */
    ecx = eax;
    /* 1956E2: call dword ptr [edx + 0xac] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFNV(lfnf1, U32((edx + 0xACu), 0))(ecx));
    /* 1956E8: fmul dword ptr [esp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 1956EC: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1956F0: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1956F6: ;
    /* 1956F6: movss xmm1, dword ptr [esi + 0x108] */
    xm1.u[0] = U32((esi + 0x108u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1956FE: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 195702: movss dword ptr [esi + 0x108], xmm1 */
    U32((esi + 0x108u), 0) = xm1.u[0];
    /* 19570A: movss xmm1, dword ptr [esi + 0x104] */
    xm1.u[0] = U32((esi + 0x104u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195712: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 195716: comiss xmm1, dword ptr [esi + 0x100] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x100u), 0));
    /* 19571D: movss dword ptr [esi + 0x104], xmm1 */
    U32((esi + 0x104u), 0) = xm1.u[0];
    /* 195725: jbe 0x195733 */
    if (CC_BE(fl)) goto L_195733;
    /* 195727: mov eax, dword ptr [esi + 0x100] */
    eax = U32((esi + 0x100u), 0);
    /* 19572D: mov dword ptr [esi + 0x104], eax */
    U32((esi + 0x104u), 0) = (uint32_t)(eax);
L_195733: ;
    /* 195733: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 195739: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 19573F: mov edi, dword ptr [esi + 0x3d0] */
    edi = U32((esi + 0x3D0u), 0);
    /* 195745: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 195747: imul edi, dword ptr [0x3f7850] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)U32(0x003F7850u, 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19574E: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 195751: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 195753: je 0x19576b */
    if (CC_E(fl)) goto L_19576B;
    /* 195755: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 195758: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* 19575C: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 195760: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195762: mov dword ptr [esi + 0x4c], edx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 195765: add dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_19576B: ;
    /* 19576B: cvtsi2ss xmm0, dword ptr [esi + 0x3d0] */
    xm0.f[0] = (float)(int32_t)U32((esi + 0x3D0u), 0);
    /* 195773: mov byte ptr [esi + 0x428], 1 */
    U8((esi + 0x428u), 0) = (uint8_t)(0x1u);
    /* 19577A: mov eax, dword ptr [esi + 0x418] */
    eax = U32((esi + 0x418u), 0);
    /* 195780: mov ecx, dword ptr [esi + 0x430] */
    ecx = U32((esi + 0x430u), 0);
    /* 195786: mov dword ptr [esi + 0x420], eax */
    U32((esi + 0x420u), 0) = (uint32_t)(eax);
    /* 19578C: movsx eax, byte ptr [esi + 0x42b] */
    eax = SX8(U8((esi + 0x42Bu), 0));
    /* 195793: movss dword ptr [esi + 0x418], xmm0 */
    U32((esi + 0x418u), 0) = xm0.u[0];
    /* 19579B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 19579E: mov dword ptr [esi + 0x41c], edx */
    U32((esi + 0x41Cu), 0) = (uint32_t)(edx);
    /* 1957A4: mov dl, byte ptr [esi + 0x429] */
    SET_LO8(edx, U8((esi + 0x429u), 0));
    /* 1957AA: movsx edi, dl */
    edi = SX8(LO8(edx));
    /* 1957AD: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 1957B0: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1957B2: jge 0x1957dc */
    if (CC_GE(fl)) goto L_1957DC;
    /* 1957B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1957B6: je 0x1957dc */
    if (CC_E(fl)) goto L_1957DC;
    /* 1957B8: mov ecx, dword ptr [esi + 0x424] */
    ecx = U32((esi + 0x424u), 0);
    /* 1957BE: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
L_1957C1: ;
    /* 1957C1: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1957C4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1957C5: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 1957C8: jae 0x1957d0 */
    if (CC_AE(fl)) goto L_1957D0;
    /* 1957CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1957CC: jne 0x1957c1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1957C1; }
    /* 1957CE: jmp 0x1957dc */
    goto L_1957DC;
L_1957D0: ;
    /* 1957D0: mov byte ptr [esi + 0x42a], dl */
    U8((esi + 0x42Au), 0) = (uint8_t)(LO8(edx));
    /* 1957D6: mov byte ptr [esi + 0x429], al */
    U8((esi + 0x429u), 0) = (uint8_t)(LO8(eax));
L_1957DC: ;
    /* 1957DC: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1957DF: mov dword ptr [esi + 0x3e0], edx */
    U32((esi + 0x3E0u), 0) = (uint32_t)(edx);
L_1957E5: ;
    /* 1957E5: cmp byte ptr [esi + ebx + 0x3e8], 0xff */
    (void)lf_sub(&fl, U8((esi + ebx + 0x3E8u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1957ED: je 0x195811 */
    if (CC_E(fl)) goto L_195811;
    /* 1957EF: movss xmm0, dword ptr [ebp] */
    xm0.u[0] = U32((ebp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1957F4: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 1957FC: movss xmm1, dword ptr [esi + 0x3dc] */
    xm1.u[0] = U32((esi + 0x3DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195804: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195807: jbe 0x195811 */
    if (CC_BE(fl)) goto L_195811;
    /* 195809: mov byte ptr [esi + ebx + 0x3e8], 0xff */
    U8((esi + ebx + 0x3E8u), 0) = (uint8_t)(0xFFu);
L_195811: ;
    /* 195811: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195812: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195815: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 195818: jl 0x1955f1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1955F1; }
    /* 19581E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 195821: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 195822: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 195823: mov dword ptr [esi + 0x3dc], eax */
    U32((esi + 0x3DCu), 0) = (uint32_t)(eax);
    /* 195829: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19582A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 19582D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

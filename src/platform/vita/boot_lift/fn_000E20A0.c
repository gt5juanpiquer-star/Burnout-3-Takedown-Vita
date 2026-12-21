/* 0x000E20A0 — elevado automáticamente de 622 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157A60(void);
extern void fn_00157E80(void);
extern void fn_00158400(void);
extern void fn_00158980(void);
extern void fn_001C08E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000E20A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2776);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E20A0: ;
    /* E20A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E20A1: mov ebp, esp */
    ebp = esp;
    /* E20A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E20A6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* E20A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E20AA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* E20AD: mov al, byte ptr [ebx + 0x8e4] */
    SET_LO8(eax, U8((ebx + 0x8E4u), 0));
    /* E20B3: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* E20B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E20B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E20B7: jne 0xe2143 */
    if (CC_NE(fl)) goto L_E2143;
    /* E20BD: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E20C2: addss xmm0, dword ptr [ebx + 0x28c] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x28Cu), 0);
    /* E20CA: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* E20CE: movss dword ptr [ebx + 0x28c], xmm0 */
    U32((ebx + 0x28Cu), 0) = xm0.u[0];
    /* E20D6: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E20DA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E20DE: movss dword ptr [ebx + 0x28c], xmm0 */
    U32((ebx + 0x28Cu), 0) = xm0.u[0];
    /* E20E6: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* E20EE: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* E20F6: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* E20FC: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* E2100: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* E2102: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E2106: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E210C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2114: mulss xmm1, dword ptr [0x3b1af0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF0u, 0);
    /* E211C: addss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A59B8u, 0);
    /* E2124: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* E212A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E2130: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E2136: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E213C: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* E2141: jmp 0xe2184 */
    goto L_E2184;
L_E2143: ;
    /* E2143: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* E2145: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E214D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E2153: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E2159: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E215F: jne 0xe2174 */
    if (CC_NE(fl)) goto L_E2174;
    /* E2161: mov esi, dword ptr [0x464994] */
    esi = U32(0x00464994u, 0);
    /* E2167: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E216D: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* E2172: jmp 0xe218a */
    goto L_E218A;
L_E2174: ;
    /* E2174: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2179: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* E217F: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
L_E2184: ;
    /* E2184: mov esi, dword ptr [0x464998] */
    esi = U32(0x00464998u, 0);
L_E218A: ;
    /* E218A: mov ecx, dword ptr [ebx + 0x22c] */
    ecx = U32((ebx + 0x22Cu), 0);
    /* E2190: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* E2194: mov al, byte ptr [ebx + 0x290] */
    SET_LO8(eax, U8((ebx + 0x290u), 0));
    /* E219A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E219C: mov ecx, dword ptr [ebx + 0x264] */
    ecx = U32((ebx + 0x264u), 0);
    /* E21A2: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* E21A7: je 0xe2305 */
    if (CC_E(fl)) goto L_E2305;
    /* E21AD: mov al, byte ptr [ebx + 0x8e6] */
    SET_LO8(eax, U8((ebx + 0x8E6u), 0));
    /* E21B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E21B5: je 0xe2206 */
    if (CC_E(fl)) goto L_E2206;
    /* E21B7: cmp byte ptr [ebx + 0x8e4], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x8E4u), 0), 0x3u, 0xFFu, 0x80u);
    /* E21BE: jne 0xe2206 */
    if (CC_NE(fl)) goto L_E2206;
    /* E21C0: movzx edx, word ptr [0x5505b0] */
    edx = U16(0x005505B0u, 0);
    /* E21C7: add edx, 0xb */
    edx = lf_add(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* E21CA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E21CD: mov eax, dword ptr [edx + ebx] */
    eax = U32((edx + ebx), 0);
    /* E21D0: mov ecx, dword ptr [eax*8 + 0x39dc34] */
    ecx = U32((eax * 8 + 0x39DC34u), 0);
    /* E21D7: mov edx, dword ptr [eax*8 + 0x39dc30] */
    edx = U32((eax * 8 + 0x39DC30u), 0);
    /* E21DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E21DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E21E0: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* E21E5: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* E21E8: mov ecx, dword ptr [eax*4 + 0x419f6c] */
    ecx = U32((eax * 4 + 0x419F6Cu), 0);
    /* E21EF: lea eax, [eax*4 + 0x419f60] */
    eax = (eax * 4 + 0x419F60u);
    /* E21F6: lea edi, [ebx + 0x294] */
    edi = (ebx + 0x294u);
    /* E21FC: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* E21FE: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* E2201: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E2204: jmp 0xe2240 */
    goto L_E2240;
L_E2206: ;
    /* E2206: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* E220C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E220F: je 0xe2225 */
    if (CC_E(fl)) goto L_E2225;
    /* E2211: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2212: je 0xe221e */
    if (CC_E(fl)) goto L_E221E;
    /* E2214: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2215: jne 0xe2225 */
    if (CC_NE(fl)) goto L_E2225;
    /* E2217: mov eax, 0x15 */
    eax = 0x15u;
    /* E221C: jmp 0xe2227 */
    goto L_E2227;
L_E221E: ;
    /* E221E: mov eax, 9 */
    eax = 0x9u;
    /* E2223: jmp 0xe2227 */
    goto L_E2227;
L_E2225: ;
    /* E2225: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E2227: ;
    /* E2227: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E2229: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E222C: mov ecx, dword ptr [eax + 0x41a730] */
    ecx = U32((eax + 0x41A730u), 0);
    /* E2232: lea edi, [ebx + 0x294] */
    edi = (ebx + 0x294u);
    /* E2238: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* E223A: mov edx, dword ptr [eax + 0x41a734] */
    edx = U32((eax + 0x41A734u), 0);
L_E2240: ;
    /* E2240: mov al, byte ptr [ebx + 0x8e6] */
    SET_LO8(eax, U8((ebx + 0x8E6u), 0));
    /* E2246: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2248: movss dword ptr [ebx + 0x2a0], xmm0 */
    U32((ebx + 0x2A0u), 0) = xm0.u[0];
    /* E2250: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2258: mov dword ptr [ebx + 0x298], edx */
    U32((ebx + 0x298u), 0) = (uint32_t)(edx);
    /* E225E: movss dword ptr [ebx + 0x29c], xmm0 */
    U32((ebx + 0x29Cu), 0) = xm0.u[0];
    /* E2266: jne 0xe22c3 */
    if (CC_NE(fl)) goto L_E22C3;
    /* E2268: cmp byte ptr [ebx + 0x8e4], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x8E4u), 0), 0x3u, 0xFFu, 0x80u);
    /* E226F: jne 0xe22c3 */
    if (CC_NE(fl)) goto L_E22C3;
    /* E2271: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E2274: mov ecx, dword ptr [ebx + 0x300] */
    ecx = U32((ebx + 0x300u), 0);
    /* E227A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E227B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E227D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E2283: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E2289: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E228F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E2295: call 0x158400 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00158400)(ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E229A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E229B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E229C: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E22A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E22A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E22A3: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* E22A8: movss xmm0, dword ptr [eax*4 + 0x39f8f0] */
    xm0.u[0] = U32((eax * 4 + 0x39F8F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E22B1: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* E22B9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E22BC: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* E22C1: jmp 0xe22e4 */
    goto L_E22E4;
L_E22C3: ;
    /* E22C3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E22C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E22C7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E22CD: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E22D3: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E22D9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E22DF: push 0xbe4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0xBE4CCCCDu;
L_E22E4: ;
    /* E22E4: mov esi, dword ptr [ebx + 0x22c] */
    esi = U32((ebx + 0x22Cu), 0);
    /* E22EA: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* E22EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E22EF: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* E22F3: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* E22F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E22F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E22F9: call 0x1c08e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C08E0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E22FE: mov byte ptr [ebx + 0x290], 0 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x0u);
L_E2305: ;
    /* E2305: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E2306: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2307: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E2308: mov esp, ebp */
    esp = ebp;
    /* E230A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E230B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

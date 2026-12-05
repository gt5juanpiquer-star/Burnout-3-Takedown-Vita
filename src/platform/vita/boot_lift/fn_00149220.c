/* 0x00149220 — elevado automáticamente de 484 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00148ee0` | per-vehicle engine loops | `pveh/<class>/Car<N>.hwd` / `.lwd` via `_sprintf("%swd", base+"h"|"l")`, high/low flag at +0x5e | decompile; `.h`/`.l` strings registered next to Sound/Esm.cfg | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00149420(void);
extern void fn_001CA040(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00149220(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3235);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 672 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_149220: ;
    /* 149220: sub esp, 0x204 */
    esp = lf_sub(&fl, esp, 0x204u, 0xFFFFFFFFu, 0x80000000u);
    /* 149226: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149227: mov ebp, dword ptr [esp + 0x210] */
    ebp = P_U32((esp + 0x210u), 0);
    /* 14922E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14922F: mov esi, ecx */
    esi = ecx;
    /* 149231: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 149234: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 149237: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149238: mov edi, dword ptr [esp + 0x21c] */
    edi = P_U32((esp + 0x21Cu), 0);
    /* 14923F: ja 0x1493d2 */
    if (CC_A(fl)) goto L_1493D2;
    /* 149245: jmp dword ptr [eax*4 + 0x149404] */
    switch (eax) {
    case 0: goto L_14924C;
    case 1: goto L_1493D2;
    case 2: goto L_149290;
    case 3: goto L_1492E7;
    case 4: goto L_1492EE;
    case 5: goto L_1492EE;
    default: goto Lret;
    }
L_14924C: ;
    /* 14924C: mov al, byte ptr [esi + 0x5e] */
    SET_LO8(eax, U8((esi + 0x5Eu), 0));
    /* 14924F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149251: je 0x14926f */
    if (CC_E(fl)) goto L_14926F;
    /* 149253: mov eax, dword ptr [esp + 0x220] */
    eax = P_U32((esp + 0x220u), 0);
    /* 14925A: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 149261: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* 149264: mov eax, dword ptr [edx + 0x16dc] */
    eax = U32((edx + 0x16DCu), 0);
    /* 14926A: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 14926D: jmp 0x149289 */
    goto L_149289;
L_14926F: ;
    /* 14926F: mov ecx, dword ptr [esp + 0x220] */
    ecx = P_U32((esp + 0x220u), 0);
    /* 149276: mov edx, dword ptr [ecx*4 + 0x73a558] */
    edx = U32((ecx * 4 + 0x73A558u), 0);
    /* 14927D: mov eax, dword ptr [edx + 0x50] */
    eax = U32((edx + 0x50u), 0);
    /* 149280: mov ecx, dword ptr [eax + 0x16e0] */
    ecx = U32((eax + 0x16E0u), 0);
    /* 149286: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
L_149289: ;
    /* 149289: mov dword ptr [esi + 0x38], 2 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x2u);
L_149290: ;
    /* 149290: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149292: mov al, byte ptr [esi + 0x5e] */
    SET_LO8(eax, U8((esi + 0x5Eu), 0));
    /* 149295: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 149299: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14929A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14929B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14929C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14929D: call 0x149420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00149420)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1492A2: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1492A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1492A7: lea edx, [esp + 0x124] */
    edx = (esp + 0x124u);
    /* 1492AE: push 0x3aed98 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AED98u;
    /* 1492B3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1492B4: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1492B9: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1492BC: push 0x800 */
    esp -= 4;
    P_U32(esp, 0) = 0x800u;
    /* 1492C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1492C3: lea eax, [esp + 0x118] */
    eax = (esp + 0x118u);
    /* 1492CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1492CB: push 0x40bbc4 */
    esp -= 4;
    P_U32(esp, 0) = 0x40BBC4u;
    /* 1492D0: call 0x1ca040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CA040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1492D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1492D7: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 1492DA: je 0x1493d2 */
    if (CC_E(fl)) goto L_1493D2;
    /* 1492E0: mov dword ptr [esi + 0x38], 3 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x3u);
L_1492E7: ;
    /* 1492E7: mov dword ptr [esi + 0x38], 4 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x4u);
L_1492EE: ;
    /* 1492EE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1492F1: movss dword ptr [esi + 0x44], xmm0 */
    U32((esi + 0x44u), 0) = xm0.u[0];
    /* 1492F6: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 1492FB: movss dword ptr [esi + 0x4c], xmm0 */
    U32((esi + 0x4Cu), 0) = xm0.u[0];
    /* 149300: movss dword ptr [esi + 0x40], xmm0 */
    U32((esi + 0x40u), 0) = xm0.u[0];
    /* 149305: movss xmm0, dword ptr [0x3ec6ec] */
    xm0.u[0] = U32(0x003EC6ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14930D: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 149312: movsx ecx, word ptr [0x4a1fa2] */
    ecx = SX16(U16(0x004A1FA2u, 0));
    /* 149319: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 14931E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 149321: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149323: mov ecx, dword ptr [0x4a1fa4] */
    ecx = U32(0x004A1FA4u, 0);
    /* 149329: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14932B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14932D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14932F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 149333: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 149338: mov dword ptr [0x4a1fa4], ecx */
    U32(0x004A1FA4u, 0) = (uint32_t)(ecx);
    /* 14933E: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 149342: jge 0x14934a */
    if (CC_GE(fl)) goto L_14934A;
    /* 149344: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14934A: ;
    /* 14934A: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 149350: fld dword ptr [0x3ec6f4] */
    fp[1] = x87_ld(xb_u2f(U32(0x003EC6F4u, 0)));
    /* 149356: fsub dword ptr [0x3ec6f0] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003EC6F0u, 0))));
    /* 14935C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 14935E: fadd dword ptr [0x3ec6f0] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003EC6F0u, 0))));
    /* 149364: fadd dword ptr [0x3b1a90] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* 14936A: fstp dword ptr [esi + 0x50] */
    U32((esi + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14936D: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 149372: mov edx, dword ptr [0x4a1fa0] */
    edx = U32(0x004A1FA0u, 0);
    /* 149378: mov ecx, dword ptr [0x4a1fa4] */
    ecx = U32(0x004A1FA4u, 0);
    /* 14937E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 149381: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 149384: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 149386: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149388: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14938A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14938C: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 149390: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 149394: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 149399: mov dword ptr [0x4a1fa4], ecx */
    U32(0x004A1FA4u, 0) = (uint32_t)(ecx);
    /* 14939F: jge 0x1493a7 */
    if (CC_GE(fl)) goto L_1493A7;
    /* 1493A1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1493A7: ;
    /* 1493A7: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1493AD: fld dword ptr [0x3ec6f4] */
    fp[1] = x87_ld(xb_u2f(U32(0x003EC6F4u, 0)));
    /* 1493B3: fsub dword ptr [0x3ec6f0] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003EC6F0u, 0))));
    /* 1493B9: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 1493BB: fadd dword ptr [0x3ec6f0] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003EC6F0u, 0))));
    /* 1493C1: mov byte ptr [esi + 0x5c], 0 */
    U8((esi + 0x5Cu), 0) = (uint8_t)(0x0u);
    /* 1493C5: mov byte ptr [esi + 0x61], 0 */
    U8((esi + 0x61u), 0) = (uint8_t)(0x0u);
    /* 1493C9: fadd dword ptr [0x3b1a90] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* 1493CF: fstp dword ptr [esi + 0x54] */
    U32((esi + 0x54u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1493D2: ;
    /* 1493D2: mov dword ptr [esi + 0x28], ebp */
    U32((esi + 0x28u), 0) = (uint32_t)(ebp);
    /* 1493D5: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
    /* 1493D8: mov esi, dword ptr [esi + 0x38] */
    esi = U32((esi + 0x38u), 0);
    /* 1493DB: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1493DE: je 0x1493f3 */
    if (CC_E(fl)) goto L_1493F3;
    /* 1493E0: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1493E3: je 0x1493f3 */
    if (CC_E(fl)) goto L_1493F3;
    /* 1493E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1493E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1493E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1493E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1493EA: add esp, 0x204 */
    esp = lf_add(&fl, esp, 0x204u, 0xFFFFFFFFu, 0x80000000u);
    /* 1493F0: ret 0x10 */
    goto Lret;
L_1493F3: ;
    /* 1493F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1493F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1493F5: mov eax, 1 */
    eax = 0x1u;
    /* 1493FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1493FB: add esp, 0x204 */
    esp = lf_add(&fl, esp, 0x204u, 0xFFFFFFFFu, 0x80000000u);
    /* 149401: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

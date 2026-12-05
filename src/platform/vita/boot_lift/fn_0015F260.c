/* 0x0015F260 — elevado automáticamente de 374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > (`t = 2.5 s`) drive **Mode 1 (Takedown Camera, `FUN_0015EF20` / || | 12 takedown director | **`FUN_0015EF20`, `FUN_0015F0A0`, `FUN_0015F270`, `FUN_0015CDF0`, `FUN_0015D340` executed** + image bytes | `DAT_004CFB20` listener wiring (`0x001 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001757F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015F260(uint32_t eax, uint32_t edx, uint32_t ebx)
{
    XB_COV(3356);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 352 - 4;
    P_U32(esp, 0) = 0;
L_15F260: ;
    /* 15F260: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F261: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F269: mov dword ptr [ebx + 0x6c], eax */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(eax);
    /* 15F26C: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* 15F271: movss xmm0, dword ptr [0x3b1be4] */
    xm0.u[0] = U32(0x003B1BE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F279: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
    /* 15F27E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15F281: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15F284: movss dword ptr [ebx + 0x68], xmm0 */
    U32((ebx + 0x68u), 0) = xm0.u[0];
    /* 15F289: mov byte ptr [ebx + 0x74], 1 */
    U8((ebx + 0x74u), 0) = (uint8_t)(0x1u);
    /* 15F28D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F290: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F293: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 15F299: mov eax, dword ptr [ecx + 0x13f4] */
    eax = U32((ecx + 0x13F4u), 0);
    /* 15F29F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F2A0: mov si, word ptr [eax + 0x18c8] */
    SET_LO16(esi, U16((eax + 0x18C8u), 0));
    /* 15F2A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F2A8: mov edi, dword ptr [eax + 0x18c4] */
    edi = U32((eax + 0x18C4u), 0);
    /* 15F2AE: jne 0x15f2ed */
    if (CC_NE(fl)) goto L_15F2ED;
    /* 15F2B0: movss xmm0, dword ptr [0x3b1c10] */
    xm0.u[0] = U32(0x003B1C10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F2B8: movzx eax, si */
    eax = LO16(esi);
    /* 15F2BB: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 15F2BE: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 15F2C1: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 15F2C4: mov dl, byte ptr [eax + edx*2 + 3] */
    SET_LO8(edx, U8((eax + edx * 2 + 0x3u), 0));
    /* 15F2C8: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 15F2CB: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 15F2CE: je 0x15f2d8 */
    if (CC_E(fl)) goto L_15F2D8;
    /* 15F2D0: movss xmm0, dword ptr [0x3b1b1c] */
    xm0.u[0] = U32(0x003B1B1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_15F2D8: ;
    /* 15F2D8: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15F2DE: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F2E6: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* 15F2EB: jmp 0x15f305 */
    goto L_15F305;
L_15F2ED: ;
    /* 15F2ED: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F2F0: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* 15F2F5: je 0x15f2ff */
    if (CC_E(fl)) goto L_15F2FF;
    /* 15F2F7: movss xmm0, dword ptr [0x3b1c10] */
    xm0.u[0] = U32(0x003B1C10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_15F2FF: ;
    /* 15F2FF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_15F305: ;
    /* 15F305: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 15F308: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 15F30B: movzx eax, si */
    eax = LO16(esi);
    /* 15F30E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 15F311: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 15F314: mov dl, 0xff */
    SET_LO8(edx, 0xFFu);
    /* 15F316: cmp byte ptr [eax + 4], dl */
    (void)lf_sub(&fl, U8((eax + 0x4u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 15F319: jne 0x15f31f */
    if (CC_NE(fl)) goto L_15F31F;
    /* 15F31B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 15F31D: jmp 0x15f38d */
    goto L_15F38D;
L_15F31F: ;
    /* 15F31F: cmp byte ptr [eax + 5], dl */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 15F322: jne 0x15f328 */
    if (CC_NE(fl)) goto L_15F328;
    /* 15F324: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15F326: jmp 0x15f38d */
    goto L_15F38D;
L_15F328: ;
    /* 15F328: mov ecx, dword ptr [ecx + 0x204] */
    ecx = U32((ecx + 0x204u), 0);
    /* 15F32E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F32F: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F332: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F333: call 0x1757f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001757F0)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 15F338: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 15F33B: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 15F33E: mov ecx, 1 */
    ecx = 0x1u;
L_15F343: ;
    /* 15F343: movzx eax, si */
    eax = LO16(esi);
    /* 15F346: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 15F349: mov dl, byte ptr [ebp + eax*2 + 3] */
    SET_LO8(edx, U8((ebp + eax * 2 + 0x3u), 0));
    /* 15F34D: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 15F350: add ecx, 0xffff */
    ecx = lf_add(&fl, ecx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 15F356: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 15F359: je 0x15f379 */
    if (CC_E(fl)) goto L_15F379;
    /* 15F35B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15F35C: cmp si, word ptr [edi + 0xc] */
    (void)lf_sub(&fl, LO16(esi), U16((edi + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 15F360: jb 0x15f36b */
    if (CC_B(fl)) goto L_15F36B;
    /* 15F362: mov al, byte ptr [edi + 0xe] */
    SET_LO8(eax, U8((edi + 0xEu), 0));
    /* 15F365: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15F367: je 0x15f370 */
    if (CC_E(fl)) goto L_15F370;
    /* 15F369: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_15F36B: ;
    /* 15F36B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 15F36E: jne 0x15f343 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_15F343; }
L_15F370: ;
    /* 15F370: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 15F377: jmp 0x15f384 */
    goto L_15F384;
L_15F379: ;
    /* 15F379: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15F381: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
L_15F384: ;
    /* 15F384: jbe 0x15f38a */
    if (CC_BE(fl)) goto L_15F38A;
    /* 15F386: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15F388: jmp 0x15f38c */
    goto L_15F38C;
L_15F38A: ;
    /* 15F38A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_15F38C: ;
    /* 15F38C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_15F38D: ;
    /* 15F38D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15F38F: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F397: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15F398: movss dword ptr [ebx + 0x54], xmm0 */
    U32((ebx + 0x54u), 0) = xm0.u[0];
    /* 15F39D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15F39E: je 0x15f3b9 */
    if (CC_E(fl)) goto L_15F3B9;
    /* 15F3A0: subss xmm0, dword ptr [esp] */
    xm0.f[0] = xm0.f[0] - F32((esp), 0);
    /* 15F3A5: movss dword ptr [ebx + 0x54], xmm0 */
    U32((ebx + 0x54u), 0) = xm0.u[0];
    /* 15F3AA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F3B2: movss dword ptr [ebx + 0x58], xmm0 */
    U32((ebx + 0x58u), 0) = xm0.u[0];
    /* 15F3B7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15F3B8: ret  */
    goto Lret;
L_15F3B9: ;
    /* 15F3B9: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15F3BE: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15F3C2: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F3CA: movss dword ptr [ebx + 0x54], xmm1 */
    U32((ebx + 0x54u), 0) = xm1.u[0];
    /* 15F3CF: movss dword ptr [ebx + 0x58], xmm0 */
    U32((ebx + 0x58u), 0) = xm0.u[0];
    /* 15F3D4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15F3D5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

/* 0x001B0030 — elevado automáticamente de 734 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00162690(void);
extern void fn_001B06D0(void);
extern void fn_001B1B20(void);
extern void fn_001B2A90(void);
typedef uint32_t (*lfs_uint32_t_f_f_u_u_f_f)(float, float, uint32_t, uint32_t, float, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B0030(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3785);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1600), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 1600 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B0030: ;
    /* 1B0030: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0031: mov ebp, esp */
    ebp = esp;
    /* 1B0033: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0036: sub esp, 0x358 */
    esp = lf_sub(&fl, esp, 0x358u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B003C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B003E: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 1B0041: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1B0044: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0045: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1B0048: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 1B004B: movss xmm3, dword ptr [ebx] */
    xm3.u[0] = U32((ebx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B004F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0050: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1B0056: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B005E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B005F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1B0063: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1B0067: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0068: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1B006E: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0074: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 1B0078: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1B007C: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1B0080: call 0x1b06d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_f_u_u_f_f)fn_001B06D0)(xm0.f[0], xm3.f[0], ecx, edx, P_F32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 1B0085: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B0087: je 0x1b0306 */
    if (CC_E(fl)) goto L_1B0306;
    /* 1B008D: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1B0090: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 1B0093: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1B0096: movss xmm3, dword ptr [ebx + 4] */
    xm3.u[0] = U32((ebx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B009B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B009C: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1B00A0: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B00A6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1B00AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B00AB: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 1B00AF: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1B00B3: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1B00B7: call 0x1b06d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_f_u_u_f_f)fn_001B06D0)(xm0.f[0], xm3.f[0], ecx, edx, P_F32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 1B00BC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B00BE: je 0x1b0306 */
    if (CC_E(fl)) goto L_1B0306;
    /* 1B00C4: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1B00C7: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 1B00CA: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1B00CD: movss xmm3, dword ptr [ebx + 8] */
    xm3.u[0] = U32((ebx + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B00D2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B00D3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1B00D7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1B00DB: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B00E1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B00E2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1B00E6: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 1B00EA: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1B00EE: call 0x1b06d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_f_u_u_f_f)fn_001B06D0)(xm0.f[0], xm3.f[0], ecx, edx, P_F32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 1B00F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B00F5: je 0x1b0306 */
    if (CC_E(fl)) goto L_1B0306;
    /* 1B00FB: cmp word ptr [edi + 0x2a], 0 */
    (void)lf_sub(&fl, U16((edi + 0x2Au), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B0100: mov word ptr [esp + 0x2c], 0 */
    P_U16((esp + 0x2Cu), 0) = (uint16_t)(0x0u);
    /* 1B0107: jne 0x1b0112 */
    if (CC_NE(fl)) goto L_1B0112;
    /* 1B0109: mov al, byte ptr [edi + 0x28] */
    SET_LO8(eax, U8((edi + 0x28u), 0));
    /* 1B010C: mov byte ptr [esp + 0x2f], al */
    P_U8((esp + 0x2Fu), 0) = (uint8_t)(LO8(eax));
    /* 1B0110: jmp 0x1b0117 */
    goto L_1B0117;
L_1B0112: ;
    /* 1B0112: mov byte ptr [esp + 0x2f], 0xff */
    P_U8((esp + 0x2Fu), 0) = (uint8_t)(0xFFu);
L_1B0117: ;
    /* 1B0117: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 1B011A: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* 1B011E: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1B0121: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1B0125: mov ecx, ebx */
    ecx = ebx;
    /* 1B0127: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1B012C: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 1B0131: call 0x162690 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00162690)(eax, ecx);
    /* 1B0136: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1B0139: movss xmm4, dword ptr [0x3b1a5c] */
    xm4.u[0] = U32(0x003B1A5Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B0141: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1B0146: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B014C: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1B0150: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1B0156: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B015C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 1B0160: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1B0164: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 1B0168: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 1B016E: lea esi, [esp + 0x6c] */
    esi = (esp + 0x6Cu);
    /* 1B0172: jmp 0x1b0180 */
    goto L_1B0180;
L_1B0174: ;
    /* 1B0174: movss xmm4, dword ptr [0x3b1a5c] */
    xm4.u[0] = U32(0x003B1A5Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B017C: lea esp, [esp] */
    esp = (esp);
L_1B0180: ;
    /* 1B0180: mov edx, dword ptr [esi - 0xc] */
    edx = U32((esi + 0xFFFFFFF4u), 0);
    /* 1B0183: mov al, byte ptr [edx + 7] */
    SET_LO8(eax, U8((edx + 0x7u), 0));
    /* 1B0186: sub esi, 0xc */
    esi = lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0189: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1B018B: jne 0x1b02c4 */
    if (CC_NE(fl)) goto L_1B02C4;
    /* 1B0191: mov ebx, dword ptr [edi + 0x20] */
    ebx = U32((edi + 0x20u), 0);
L_1B0194: ;
    /* 1B0194: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1B0196: movzx eax, word ptr [eax + 4] */
    eax = U16((eax + 0x4u), 0);
    /* 1B019A: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B019F: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B01A4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B01A7: movzx ecx, byte ptr [eax + ebx + 6] */
    ecx = U8((eax + ebx + 0x6u), 0);
    /* 1B01AC: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B01AE: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B01B1: movss xmm2, dword ptr [esp + ecx + 0x40] */
    xm2.u[0] = U32((esp + ecx + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B01B7: comiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 1B01BE: movss xmm3, dword ptr [esp + ecx + 0x50] */
    xm3.u[0] = U32((esp + ecx + 0x50u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B01C4: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1B01C8: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1B01CC: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1B01D0: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1B01D4: jbe 0x1b023d */
    if (CC_BE(fl)) goto L_1B023D;
    /* 1B01D6: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B01DB: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1B01DE: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
    /* 1B01E1: jbe 0x1b01ea */
    if (CC_BE(fl)) goto L_1B01EA;
    /* 1B01E3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B01E5: jmp 0x1b02b5 */
    goto L_1B02B5;
L_1B01EA: ;
    /* 1B01EA: comiss xmm1, dword ptr [eax] */
    lf_comiss(&fl, xm1.f[0], F32((eax), 0));
    /* 1B01ED: jbe 0x1b01f6 */
    if (CC_BE(fl)) goto L_1B01F6;
    /* 1B01EF: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1B01F1: jmp 0x1b02b5 */
    goto L_1B02B5;
L_1B01F6: ;
    /* 1B01F6: movss xmm3, dword ptr [esp + ecx + 0x30] */
    xm3.u[0] = U32((esp + ecx + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B01FC: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B01FF: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B0204: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0207: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 1B020A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B020C: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 1B020F: movss dword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0];
    /* 1B0214: jbe 0x1b022f */
    if (CC_BE(fl)) goto L_1B022F;
    /* 1B0216: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B021A: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1B021E: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1B0222: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* 1B0226: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 1B022A: movss dword ptr [esi + 8], xmm5 */
    U32((esi + 0x8u), 0) = xm5.u[0];
L_1B022F: ;
    /* 1B022F: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0233: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1B0236: mov dword ptr [esi - 0xc], edx */
    U32((esi + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1B0239: jbe 0x1b02b5 */
    if (CC_BE(fl)) goto L_1B02B5;
    /* 1B023B: jmp 0x1b029f */
    goto L_1B029F;
L_1B023D: ;
    /* 1B023D: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 1B0240: jbe 0x1b0249 */
    if (CC_BE(fl)) goto L_1B0249;
    /* 1B0242: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0245: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B0247: jmp 0x1b02b5 */
    goto L_1B02B5;
L_1B0249: ;
    /* 1B0249: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B024E: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1B0251: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
    /* 1B0254: jbe 0x1b025a */
    if (CC_BE(fl)) goto L_1B025A;
    /* 1B0256: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1B0258: jmp 0x1b02b5 */
    goto L_1B02B5;
L_1B025A: ;
    /* 1B025A: movss xmm3, dword ptr [esp + ecx + 0x30] */
    xm3.u[0] = U32((esp + ecx + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B0260: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B0263: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B0267: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B026C: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B026F: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 1B0272: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1B0274: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 1B0277: movss dword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0];
    /* 1B027C: jbe 0x1b0293 */
    if (CC_BE(fl)) goto L_1B0293;
    /* 1B027E: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 1B0282: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1B0286: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* 1B028A: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 1B028E: movss dword ptr [esi + 8], xmm5 */
    U32((esi + 0x8u), 0) = xm5.u[0];
L_1B0293: ;
    /* 1B0293: comiss xmm1, dword ptr [eax] */
    lf_comiss(&fl, xm1.f[0], F32((eax), 0));
    /* 1B0296: mov dword ptr [esi - 0xc], eax */
    U32((esi + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1B0299: jbe 0x1b02b5 */
    if (CC_BE(fl)) goto L_1B02B5;
    /* 1B029B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B029F: ;
    /* 1B029F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1B02A3: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1B02A7: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1B02AB: addss xmm0, dword ptr [esi - 8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xFFFFFFF8u), 0);
    /* 1B02B0: movss dword ptr [esi - 8], xmm0 */
    U32((esi + 0xFFFFFFF8u), 0) = xm0.u[0];
L_1B02B5: ;
    /* 1B02B5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1B02B7: cmp byte ptr [edx + 7], 0xff */
    (void)lf_sub(&fl, U8((edx + 0x7u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1B02BB: je 0x1b0194 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1B0194; }
    /* 1B02C1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_1B02C4: ;
    /* 1B02C4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1B02C6: mov ax, word ptr [eax + 4] */
    SET_LO16(eax, U16((eax + 0x4u), 0));
    /* 1B02CA: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
    /* 1B02CD: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1B02D0: movzx eax, ax */
    eax = LO16(eax);
    /* 1B02D3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B02D6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B02D8: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1B02DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B02DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B02DD: je 0x1b02ee */
    if (CC_E(fl)) goto L_1B02EE;
    /* 1B02DF: add eax, dword ptr [edi + 0x24] */
    eax = lf_add(&fl, eax, U32((edi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B02E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B02E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B02E4: call 0x1b2a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B2A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1B02E9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B02EC: jmp 0x1b02fa */
    goto L_1B02FA;
L_1B02EE: ;
    /* 1B02EE: add eax, dword ptr [edi + 0x24] */
    eax = lf_add(&fl, eax, U32((edi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B02F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B02F2: call 0x1b1b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B1B20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B02F7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1B02FA: ;
    /* 1B02FA: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1B02FE: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0300: ja 0x1b0174 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1B0174; }
L_1B0306: ;
    /* 1B0306: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B0307: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B0308: mov esp, ebp */
    esp = ebp;
    /* 1B030A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B030B: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

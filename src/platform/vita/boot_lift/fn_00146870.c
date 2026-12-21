/* 0x00146870 — elevado automáticamente de 1329 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00146530` | boost/doppler pass-by | `bstpss0%i` (small), `bstpsl0%i` (large), i=1..4; `cardry1` — generic.awd | sprintf'd names, lookup on trigger; speed-dependent vol/pitch from globals in the Doppler param block ("Big/Little Pass S */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D20(void);
extern void fn_000FF430(void);
extern void fn_001AEE40(void);
extern void fn_001CA210(void);
extern void fn_001CC7A0(void);
extern void fn_001CD190(void);
extern void fn_001CD540(void);
extern void fn_001CDC90(void);
extern void fn_002435C5_impl(void);
extern void fn_00244145(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);

void fn_00146870(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(3233);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_146870: ;
    /* 146870: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146871: mov ebp, esp */
    ebp = esp;
    /* 146873: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 146876: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14687C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14687D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14687E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 146881: cmp dword ptr [esi + 0x20], 7 */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 146885: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146886: je 0x146d98 */
    if (CC_E(fl)) goto L_146D98;
    /* 14688C: movss xmm1, dword ptr [0x3b20f8] */
    xm1.u[0] = U32(0x003B20F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146894: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146899: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14689C: jbe 0x1468a1 */
    if (CC_BE(fl)) goto L_1468A1;
    /* 14689E: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1468A1: ;
    /* 1468A1: mov cl, byte ptr [esi + 4] */
    SET_LO8(ecx, U8((esi + 0x4u), 0));
    /* 1468A4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1468A6: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 1468AE: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 1468B3: jne 0x1468ce */
    if (CC_NE(fl)) goto L_1468CE;
    /* 1468B5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1468B8: subss xmm0, dword ptr [0x40ffc0] */
    xm0.f[0] = xm0.f[0] - F32(0x0040FFC0u, 0);
    /* 1468C0: movss xmm1, dword ptr [ebp + 0x20] */
    xm1.u[0] = U32((ebp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1468C5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1468C8: ja 0x146d98 */
    if (CC_A(fl)) goto L_146D98;
L_1468CE: ;
    /* 1468CE: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1468D1: mov bl, 0x3c */
    SET_LO8(ebx, 0x3Cu);
    /* 1468D3: jne 0x1468da */
    if (CC_NE(fl)) goto L_1468DA;
    /* 1468D5: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1468D8: jne 0x1468f7 */
    if (CC_NE(fl)) goto L_1468F7;
L_1468DA: ;
    /* 1468DA: cmp byte ptr [esi + 6], bl */
    (void)lf_sub(&fl, U8((esi + 0x6u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1468DD: jbe 0x1468e2 */
    if (CC_BE(fl)) goto L_1468E2;
    /* 1468DF: mov byte ptr [esi + 6], bl */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(ebx));
L_1468E2: ;
    /* 1468E2: mov al, byte ptr [esi + 6] */
    SET_LO8(eax, U8((esi + 0x6u), 0));
    /* 1468E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1468E7: je 0x1468f7 */
    if (CC_E(fl)) goto L_1468F7;
    /* 1468E9: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1468EB: mov byte ptr [esi + 6], al */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(eax));
    /* 1468EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1468EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1468F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1468F1: mov esp, ebp */
    esp = ebp;
    /* 1468F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1468F4: ret 0x1c */
    goto Lret;
L_1468F7: ;
    /* 1468F7: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1468FA: jne 0x146984 */
    if (CC_NE(fl)) goto L_146984;
    /* 146900: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 146902: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 146904: je 0x146984 */
    if (CC_E(fl)) goto L_146984;
    /* 146906: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 14690B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14690D: je 0x146bf1 */
    if (CC_E(fl)) goto L_146BF1;
    /* 146913: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 146915: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 146918: cmp ecx, dword ptr [esi + 0x34] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 14691B: jne 0x146bf1 */
    if (CC_NE(fl)) goto L_146BF1;
    /* 146921: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 146925: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 14692A: mov eax, 0x3aec00 */
    eax = 0x3AEC00u;
    /* 14692F: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 146934: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 146938: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14693A: lea ebx, [esp + 0x24] */
    ebx = (esp + 0x24u);
    /* 14693E: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 146943: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 146947: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 14694C: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 146953: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 146956: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14695A: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 146960: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146965: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 14696B: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146970: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 146972: lea edi, [esp + 0x68] */
    edi = (esp + 0x68u);
    /* 146976: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 14697C: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 146981: inc byte ptr [esi + 5] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x5u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x5u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_146984: ;
    /* 146984: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
    /* 146987: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 146989: jne 0x146c07 */
    if (CC_NE(fl)) goto L_146C07;
    /* 14698F: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 146992: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 146995: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 146998: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 14699D: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 1469A0: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1469A4: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1469A9: call 0xff430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FF430)(eax);
    /* 1469AE: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1469B2: call 0xff430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FF430)(eax);
    /* 1469B7: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1469BB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1469BF: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 1469C4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1469CA: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1469CE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1469D0: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1469D4: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1469DA: movss xmm1, dword ptr [0x40ffe4] */
    xm1.u[0] = U32(0x0040FFE4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1469E2: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1469E6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1469EA: mov eax, ebx */
    eax = ebx;
    /* 1469EC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1469F2: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1469F8: call 0xff430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FF430)(eax);
    /* 1469FD: movss xmm0, dword ptr [esi + 0x30] */
    xm0.u[0] = U32((esi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146A02: movaps xmm1, xmmword ptr [ebx] */
    lf_load_ps(&xm1, (ebx));
    /* 146A05: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 146A08: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 146A0B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 146A11: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 146A15: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146A19: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 146A1D: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 146A20: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 146A23: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 146A26: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 146A2A: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 146A2E: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 146A31: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 146A34: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 146A38: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 146A3D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 146A42: call 0xff430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FF430)(eax);
    /* 146A47: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 146A4A: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 146A4D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 146A50: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 146A56: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 146A5C: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 146A60: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 146A65: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 146A6B: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 146A6F: fabs  */
    fp[0] = fabs(fp[0]);
    /* 146A71: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 146A75: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 146A7B: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146A81: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 146A84: jbe 0x146a89 */
    if (CC_BE(fl)) goto L_146A89;
    /* 146A86: movaps xmm2, xmm1 */
    xm2 = xm1;
L_146A89: ;
    /* 146A89: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 146A8C: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 146A90: movss xmm2, dword ptr [0x40ffe8] */
    xm2.u[0] = U32(0x0040FFE8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 146A98: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 146A9C: movss xmm1, dword ptr [0x40ffec] */
    xm1.u[0] = U32(0x0040FFECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146AA4: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 146AA8: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 146AAC: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 146AB0: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146AB8: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 146ABE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 146AC1: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 146AC7: movss xmm2, dword ptr [0x40ffc0] */
    xm2.u[0] = U32(0x0040FFC0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 146ACF: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 146AD5: movss xmm0, dword ptr [0x40ffc4] */
    xm0.u[0] = U32(0x0040FFC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146ADD: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 146AE3: movss xmm1, dword ptr [ebp + 0x20] */
    xm1.u[0] = U32((ebp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146AE8: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 146AEC: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 146AF0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 146AF3: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 146AF7: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 146AFB: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 146B01: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146B07: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 146B0D: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 146B13: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 146B19: movss xmm1, dword ptr [0x40ffdc] */
    xm1.u[0] = U32(0x0040FFDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146B21: movss xmm0, dword ptr [0x40ffe0] */
    xm0.u[0] = U32(0x0040FFE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146B29: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 146B2F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 146B33: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 146B37: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 146B3B: movss xmm1, dword ptr [0x40ffcc] */
    xm1.u[0] = U32(0x0040FFCCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146B43: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 146B49: movss xmm0, dword ptr [0x40ffc8] */
    xm0.u[0] = U32(0x0040FFC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146B51: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 146B55: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 146B59: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 146B5D: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* 146B62: movsx ecx, word ptr [0x40ff8a] */
    ecx = SX16(U16(0x0040FF8Au, 0));
    /* 146B69: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
    /* 146B6E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 146B71: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 146B73: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 146B79: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 146B7B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 146B7D: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 146B83: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 146B85: mov ecx, 0x7d0 */
    ecx = 0x7D0u;
    /* 146B8A: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 146B8F: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 146B91: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 146B93: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 146B97: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 146B9B: jge 0x146ba3 */
    if (CC_GE(fl)) goto L_146BA3;
    /* 146B9D: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_146BA3: ;
    /* 146BA3: fmul dword ptr [0x3b1c4c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C4Cu, 0))));
    /* 146BA9: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 146BAC: mov eax, ebx */
    eax = ebx;
    /* 146BAE: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 146BB2: fsub dword ptr [0x3a6d84] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003A6D84u, 0))));
    /* 146BB8: fadd dword ptr [esi + 0x2c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x2Cu), 0))));
    /* 146BBB: fmul dword ptr [esp + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x50u), 0))));
    /* 146BBF: fst dword ptr [esi + 0x2c] */
    U32((esi + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 146BC2: fld dword ptr [0x40ffd0] */
    fp[1] = x87_ld(xb_u2f(U32(0x0040FFD0u, 0)));
    /* 146BC8: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 146BCA: fmul dword ptr [ebp + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0x20u), 0))));
    /* 146BCD: fchs  */
    fp[1] = -fp[1];
    /* 146BCF: fld dword ptr [0x40ffd4] */
    fp[2] = x87_ld(xb_u2f(U32(0x0040FFD4u, 0)));
    /* 146BD5: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* 146BD8: fmul dword ptr [0x3b1a44] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 146BDE: fsubp st(1) */
    fp[1] = x87_sub(fp[1], fp[2]);
    /* 146BE0: fstp dword ptr [esi + 0x30] */
    U32((esi + 0x30u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 146BE3: fstp st(0) */
    /* 146BE5: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 146BEA: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 146BEF: jmp 0x146c0a */
    goto L_146C0A;
L_146BF1: ;
    /* 146BF1: mov byte ptr [esi + 6], bl */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(ebx));
    /* 146BF4: mov byte ptr [esi + 4], 0 */
    U8((esi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 146BF8: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 146BFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 146BFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 146C00: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 146C01: mov esp, ebp */
    esp = ebp;
    /* 146C03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 146C04: ret 0x1c */
    goto Lret;
L_146C07: ;
    /* 146C07: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_146C0A: ;
    /* 146C0A: movss xmm1, dword ptr [esi + 0x28] */
    xm1.u[0] = U32((esi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 146C0F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 146C12: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 146C15: jb 0x146d98 */
    if (CC_B(fl)) goto L_146D98;
    /* 146C1B: comiss xmm0, dword ptr [esi + 0x24] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x24u), 0));
    /* 146C1F: jbe 0x146d98 */
    if (CC_BE(fl)) goto L_146D98;
    /* 146C25: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
    /* 146C28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 146C2A: jne 0x146d98 */
    if (CC_NE(fl)) goto L_146D98;
    /* 146C30: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 146C33: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 146C36: je 0x146c69 */
    if (CC_E(fl)) goto L_146C69;
    /* 146C38: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 146C3B: je 0x146c69 */
    if (CC_E(fl)) goto L_146C69;
    /* 146C3D: call 0x244145 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00244145)();
    /* 146C42: and eax, 0x80000003 */
    eax = lf_logic(&fl, eax & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 146C47: jns 0x146c4e */
    if (CC_NS(fl)) goto L_146C4E;
    /* 146C49: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 146C4A: or eax, 0xfffffffc */
    eax = lf_logic(&fl, eax | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 146C4D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_146C4E: ;
    /* 146C4E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 146C4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146C50: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 146C54: push 0x3aebe8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AEBE8u;
    /* 146C59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146C5A: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 146C5F: movss xmm0, dword ptr [0x40fff0] */
    xm0.u[0] = U32(0x0040FFF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146C67: jmp 0x146c93 */
    goto L_146C93;
L_146C69: ;
    /* 146C69: call 0x244145 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00244145)();
    /* 146C6E: and eax, 0x80000003 */
    eax = lf_logic(&fl, eax & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 146C73: jns 0x146c7a */
    if (CC_NS(fl)) goto L_146C7A;
    /* 146C75: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 146C76: or eax, 0xfffffffc */
    eax = lf_logic(&fl, eax | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 146C79: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_146C7A: ;
    /* 146C7A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 146C7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146C7C: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 146C80: push 0x3aebf4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AEBF4u;
    /* 146C85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 146C86: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 146C8B: movss xmm0, dword ptr [0x40fff4] */
    xm0.u[0] = U32(0x0040FFF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_146C93: ;
    /* 146C93: mulss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x20u), 0);
    /* 146C99: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 146C9C: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 146CA0: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 146CA6: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 146CAB: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 146CAF: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 146CB4: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 146CB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 146CBA: lea ebx, [esp + 0x54] */
    ebx = (esp + 0x54u);
    /* 146CBE: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 146CC3: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 146CC7: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 146CCC: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146CD0: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 146CD6: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146CDB: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 146CE1: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146CE6: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 146CEC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 146CF2: mulss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x4Cu), 0);
    /* 146CF8: mulss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x20u), 0);
    /* 146CFE: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 146D03: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 146D0A: mov eax, 0x3aebdc */
    eax = 0x3AEBDCu;
    /* 146D0F: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 146D18: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 146D1D: mov byte ptr [esp + 0xad], 0 */
    P_U8((esp + 0xADu), 0) = (uint8_t)(0x0u);
    /* 146D25: mov byte ptr [esp + 0xac], 0xa */
    P_U8((esp + 0xACu), 0) = (uint8_t)(0xAu);
    /* 146D2D: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 146D32: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 146D36: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 146D38: lea ebx, [esp + 0x24] */
    ebx = (esp + 0x24u);
    /* 146D3C: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 146D41: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 146D45: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 146D4A: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 146D4D: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 146D50: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 146D53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 146D55: jge 0x146d5d */
    if (CC_GE(fl)) goto L_146D5D;
    /* 146D57: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_146D5D: ;
    /* 146D5D: fmul dword ptr [esi + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x2Cu), 0))));
    /* 146D60: lea edi, [esp + 0x68] */
    edi = (esp + 0x68u);
    /* 146D64: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 146D69: fstp dword ptr [esp + 0x8c] */
    P_U32((esp + 0x8Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 146D70: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 146D75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 146D77: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 146D7A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 146D7C: mov byte ptr [ecx + 5], 0 */
    U8((ecx + 0x5u), 0) = (uint8_t)(0x0u);
    /* 146D80: je 0x146d98 */
    if (CC_E(fl)) goto L_146D98;
    /* 146D82: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 146D85: mov byte ptr [edx + 0x84], 0xff */
    U8((edx + 0x84u), 0) = (uint8_t)(0xFFu);
    /* 146D8C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 146D8E: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 146D91: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 146D94: mov byte ptr [ecx + 4], 1 */
    U8((ecx + 0x4u), 0) = (uint8_t)(0x1u);
L_146D98: ;
    /* 146D98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 146D99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 146D9A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 146D9B: mov esp, ebp */
    esp = ebp;
    /* 146D9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 146D9E: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

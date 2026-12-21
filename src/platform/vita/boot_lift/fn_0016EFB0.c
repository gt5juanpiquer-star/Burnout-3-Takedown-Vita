/* 0x0016EFB0 — elevado automáticamente de 893 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0016EC70` | **TRAFFIC and every other physics vehicle**: the global list `DAT_00731E90[]` (`DAT_00731F9C` entries) | uses `v+0xBC` speed and `v+0x204` frame — a swept forecast. **No distance discard**: the only cuts are `abs(dy) <= " */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C1D0(void);
extern void fn_0016D760(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0016EFB0(uint32_t edi)
{
    XB_COV(3468);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 400 - 4;
    P_U32(esp, 0) = 0;
L_16EFB0: ;
    /* 16EFB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EFB1: mov ebp, esp */
    ebp = esp;
    /* 16EFB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EFB6: sub esp, 0xf8 */
    esp = lf_sub(&fl, esp, 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EFBC: mov ecx, dword ptr [0x73234c] */
    ecx = U32(0x0073234Cu, 0);
    /* 16EFC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16EFC4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EFC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EFC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EFC8: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16EFCC: jle 0x16f333 */
    if (CC_LE(fl)) goto L_16F333;
    /* 16EFD2: jmp 0x16efe0 */
    goto L_16EFE0;
L_16EFE0: ;
    /* 16EFE0: mov esi, dword ptr [eax*4 + 0x732240] */
    esi = U32((eax * 4 + 0x732240u), 0);
    /* 16EFE7: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EFEF: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 16EFF5: mov eax, dword ptr [edi + 0x454] */
    eax = U32((edi + 0x454u), 0);
    /* 16EFFB: movaps xmm1, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm1, (ebx + 0x20u));
    /* 16EFFF: mov edx, dword ptr [eax + 0x2440] */
    edx = U32((eax + 0x2440u), 0);
    /* 16F005: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 16F00B: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 16F00F: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F013: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16F017: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 16F01A: movaps xmm0, xmmword ptr [edx + 0xb0] */
    lf_load_ps(&xm0, (edx + 0xB0u));
    /* 16F021: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16F024: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 16F029: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 16F02C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16F02F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16F033: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16F036: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16F03A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16F03E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16F042: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 16F046: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 16F04A: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F052: comiss xmm0, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 16F057: jbe 0x16f072 */
    if (CC_BE(fl)) goto L_16F072;
    /* 16F059: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F061: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F067: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 16F06B: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 16F070: jmp 0x16f094 */
    goto L_16F094;
L_16F072: ;
    /* 16F072: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 16F076: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16F07B: movss xmm1, dword ptr [0x3a8298] */
    xm1.u[0] = U32(0x003A8298u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F083: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16F086: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F08C: jbe 0x16f094 */
    if (CC_BE(fl)) goto L_16F094;
    /* 16F08E: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
L_16F094: ;
    /* 16F094: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 16F098: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 16F09C: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16F09F: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 16F0A4: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F0AA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16F0B0: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16F0B4: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16F0B6: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16F0BA: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F0C0: comiss xmm0, dword ptr [0x47a554] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A554u, 0));
    /* 16F0C7: ja 0x16f31c */
    if (CC_A(fl)) goto L_16F31C;
    /* 16F0CD: mov ebx, dword ptr [edi + 0x454] */
    ebx = U32((edi + 0x454u), 0);
    /* 16F0D3: movaps xmm0, xmmword ptr [ebx + 0x1af0] */
    lf_load_ps(&xm0, (ebx + 0x1AF0u));
    /* 16F0DA: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 16F0DF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16F0E2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16F0E5: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16F0E9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16F0ED: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16F0F0: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16F0F4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16F0F8: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 16F0FC: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16F100: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16F103: subss xmm0, dword ptr [ebx + 0x2448] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x2448u), 0);
    /* 16F10B: comiss xmm0, dword ptr [esp + 0x3c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x3Cu), 0));
    /* 16F110: ja 0x16f31c */
    if (CC_A(fl)) goto L_16F31C;
    /* 16F116: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 16F11A: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16F11F: movss xmm1, dword ptr [0x3b1b4c] */
    xm1.u[0] = U32(0x003B1B4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F127: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16F12A: movss xmm4, dword ptr [0x47a558] */
    xm4.u[0] = U32(0x0047A558u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16F132: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 16F138: jbe 0x16f148 */
    if (CC_BE(fl)) goto L_16F148;
    /* 16F13A: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 16F13D: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 16F143: jmp 0x16f1d5 */
    goto L_16F1D5;
L_16F148: ;
    /* 16F148: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 16F14D: mulps xmm1, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x60u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 16F152: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16F155: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16F159: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 16F15C: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 16F160: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 16F164: movss xmm2, dword ptr [0x3a8298] */
    xm2.u[0] = U32(0x003A8298u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16F16C: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 16F170: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 16F174: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 16F178: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F17E: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 16F181: ja 0x16f31c */
    if (CC_A(fl)) goto L_16F31C;
    /* 16F187: mulss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x10u), 0);
    /* 16F18D: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 16F191: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16F194: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16F197: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F19A: ja 0x16f31c */
    if (CC_A(fl)) goto L_16F31C;
    /* 16F1A0: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 16F1A3: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 16F1AB: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 16F1AF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16F1B2: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F1B5: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 16F1BB: jbe 0x16f1c8 */
    if (CC_BE(fl)) goto L_16F1C8;
    /* 16F1BD: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16F1C0: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 16F1C6: jmp 0x16f1d5 */
    goto L_16F1D5;
L_16F1C8: ;
    /* 16F1C8: comiss xmm3, dword ptr [0x3b1a70] */
    lf_comiss(&fl, xm3.f[0], F32(0x003B1A70u, 0));
    /* 16F1CF: ja 0x16f31c */
    if (CC_A(fl)) goto L_16F31C;
L_16F1D5: ;
    /* 16F1D5: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 16F1DB: movaps xmm5, xmmword ptr [eax] */
    lf_load_ps(&xm5, (eax));
    /* 16F1DE: movaps xmm6, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm6, (eax + 0x10u));
    /* 16F1E2: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 16F1E6: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 16F1EA: mov eax, dword ptr [ebx + 0x2440] */
    eax = U32((ebx + 0x2440u), 0);
    /* 16F1F0: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 16F1F6: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 16F1FE: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 16F205: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 16F208: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F20B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16F20F: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 16F215: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16F219: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 16F21B: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 16F21F: mulps xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    xm7.f[1] = xm7.f[1] * xm2.f[1];
    xm7.f[2] = xm7.f[2] * xm2.f[2];
    xm7.f[3] = xm7.f[3] * xm2.f[3];
    /* 16F222: movaps xmm2, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm2, (esp + 0xA0u));
    /* 16F22A: movaps xmmword ptr [esp + 0xe0], xmm2 */
    lf_store_ps_p((esp + 0xE0u), &xm2);
    /* 16F232: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 16F236: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 16F23A: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 16F23E: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 16F244: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16F248: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 16F24B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 16F24E: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 16F252: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 16F255: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 16F259: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 16F25C: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 16F25F: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 16F263: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 16F267: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16F26A: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 16F26D: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 16F272: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* 16F27A: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16F27D: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 16F282: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16F285: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16F288: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16F28C: movaps xmmword ptr [esp + 0xf0], xmm2 */
    lf_store_ps_p((esp + 0xF0u), &xm2);
    /* 16F294: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16F297: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16F29B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16F29F: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 16F2A3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16F2A7: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16F2AB: movsx eax, byte ptr [esi + 0x242b] */
    eax = SX8(U8((esi + 0x242Bu), 0));
    /* 16F2B2: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 16F2B5: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F2B8: mov edx, dword ptr [ecx + 0x626410] */
    edx = U32((ecx + 0x626410u), 0);
    /* 16F2BE: add edx, 0xe80 */
    edx = lf_add(&fl, edx, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F2C4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2C5: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* 16F2CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2CD: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* 16F2D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2D5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 16F2D9: lea edx, [esp + 0xfc] */
    edx = (esp + 0xFCu);
    /* 16F2E0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2E1: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 16F2E5: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* 16F2EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2ED: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 16F2F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2F4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 16F2F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F2F7: movaps xmmword ptr [esp + 0xa8], xmm5 */
    lf_store_ps_p((esp + 0xA8u), &xm5);
    /* 16F2FF: movaps xmmword ptr [esp + 0xb8], xmm6 */
    lf_store_ps_p((esp + 0xB8u), &xm6);
    /* 16F307: movaps xmmword ptr [esp + 0xe8], xmm5 */
    lf_store_ps_p((esp + 0xE8u), &xm5);
    /* 16F30F: movaps xmmword ptr [esp + 0xf8], xmm6 */
    lf_store_ps_p((esp + 0xF8u), &xm6);
    /* 16F317: call 0x16d760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0016D760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
L_16F31C: ;
    /* 16F31C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 16F320: mov ecx, dword ptr [0x73234c] */
    ecx = U32(0x0073234Cu, 0);
    /* 16F326: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16F327: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F329: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16F32D: jl 0x16efe0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16EFE0; }
L_16F333: ;
    /* 16F333: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16F334: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16F335: mov esp, ebp */
    esp = ebp;
    /* 16F337: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16F338: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

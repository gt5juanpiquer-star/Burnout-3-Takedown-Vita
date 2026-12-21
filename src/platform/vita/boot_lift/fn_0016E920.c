/* 0x0016E920 — elevado automáticamente de 1115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0016EC70` | **TRAFFIC and every other physics vehicle**: the global list `DAT_00731E90[]` (`DAT_00731F9C` entries) | uses `v+0xBC` speed and `v+0x204` frame — a swept forecast. **No distance discard**: the only cuts are `abs(dy) <= " */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D20(void);
extern void fn_0002C1D0(void);
extern void fn_0016D760(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0016E920(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3465);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_16E920: ;
    /* 16E920: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E921: mov ebp, esp */
    ebp = esp;
    /* 16E923: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E926: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E929: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16E92F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 16E932: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 16E935: mov edx, dword ptr [eax + 0x2440] */
    edx = U32((eax + 0x2440u), 0);
    /* 16E93B: movaps xmm0, xmmword ptr [edx + 0xb0] */
    lf_load_ps(&xm0, (edx + 0xB0u));
    /* 16E942: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16E945: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps_p((esp + 0x18u), &xm0);
    /* 16E94A: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 16E94D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E950: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E954: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E957: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E95B: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16E95F: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E963: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 16E967: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 16E96B: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E973: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 16E978: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E979: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 16E97C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E97D: jbe 0x16e998 */
    if (CC_BE(fl)) goto L_16E998;
    /* 16E97F: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E987: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16E98D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 16E991: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16E996: jmp 0x16e9ba */
    goto L_16E9BA;
L_16E998: ;
    /* 16E998: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 16E99C: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16E9A1: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E9A9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16E9AC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16E9B2: jbe 0x16e9ba */
    if (CC_BE(fl)) goto L_16E9BA;
    /* 16E9B4: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
L_16E9BA: ;
    /* 16E9BA: movaps xmm1, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm1, (esi + 0x20u));
    /* 16E9BE: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 16E9C2: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 16E9C5: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16E9C8: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 16E9CD: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E9D3: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16E9D9: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 16E9DD: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E9DF: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E9E3: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E9E9: comiss xmm1, dword ptr [0x47a554] */
    lf_comiss(&fl, xm1.f[0], F32(0x0047A554u, 0));
    /* 16E9F0: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
    /* 16E9F6: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 16E9FA: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 16E9FF: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16EA04: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 16EA07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16EA09: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16EA0F: je 0x16eb44 */
    if (CC_E(fl)) goto L_16EB44;
    /* 16EA15: comiss xmm0, dword ptr [0x47a550] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A550u, 0));
    /* 16EA1C: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
    /* 16EA22: mov ecx, dword ptr [esi + 0x454] */
    ecx = U32((esi + 0x454u), 0);
    /* 16EA28: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 16EA2E: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 16EA33: lea edx, [eax + 0xc0] */
    edx = (eax + 0xC0u);
    /* 16EA39: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 16EA3B: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 16EA3F: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 16EA42: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 16EA46: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 16EA49: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 16EA4C: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 16EA50: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 16EA54: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 16EA59: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16EA5C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16EA5F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16EA63: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16EA66: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16EA6A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16EA6E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16EA72: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 16EA76: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16EA7A: movss xmm0, dword ptr [0x3b20ec] */
    xm0.u[0] = U32(0x003B20ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EA82: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16EA87: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
    /* 16EA8D: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 16EA93: movss xmm2, dword ptr [0x47a558] */
    xm2.u[0] = U32(0x0047A558u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16EA9B: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EA9E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 16EAA1: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 16EAA7: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* 16EAAF: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 16EAB3: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16EAB7: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 16EABA: movaps xmm4, xmmword ptr [edx] */
    lf_load_ps(&xm4, (edx));
    /* 16EABD: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 16EABF: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 16EAC3: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 16EAC6: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 16EACA: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 16EACD: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 16EAD0: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 16EAD4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16EAD7: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 16EADB: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16EADE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EADF: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EAE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EAE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EAE4: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 16EAE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EAE9: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 16EAED: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 16EAF1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16EAF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EAF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EAF6: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 16EAFA: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 16EAFD: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 16EB00: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 16EB05: movaps xmm0, xmmword ptr [esp + 0x38] */
    lf_load_ps_p(&xm0, (esp + 0x38u));
    /* 16EB0A: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 16EB0F: movaps xmmword ptr [esp + 0x68], xmm1 */
    lf_store_ps_p((esp + 0x68u), &xm1);
    /* 16EB14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EB15: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16EB18: add ecx, 0x1af0 */
    ecx = lf_add(&fl, ecx, 0x1AF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EB1E: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 16EB22: movaps xmmword ptr [esp + 0x4c], xmm1 */
    lf_store_ps_p((esp + 0x4Cu), &xm1);
    /* 16EB27: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 16EB2C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EB2D: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 16EB30: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 16EB35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EB36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EB37: call 0x16d760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0016D760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 16EB3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16EB3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16EB3E: mov esp, ebp */
    esp = ebp;
    /* 16EB40: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16EB41: ret 0x18 */
    goto Lret;
L_16EB44: ;
    /* 16EB44: mov cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, U8((ebp + 0x14u), 0));
    /* 16EB47: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16EB49: je 0x16eb58 */
    if (CC_E(fl)) goto L_16EB58;
    /* 16EB4B: comiss xmm0, dword ptr [0x47a53c] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A53Cu, 0));
    /* 16EB52: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
L_16EB58: ;
    /* 16EB58: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16EB5A: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16EB60: movaps xmm1, xmmword ptr [eax + 0x1af0] */
    lf_load_ps(&xm1, (eax + 0x1AF0u));
    /* 16EB67: mulps xmm1, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x40u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 16EB6C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16EB6F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16EB73: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 16EB76: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 16EB7A: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 16EB7E: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 16EB82: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 16EB86: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 16EB8A: je 0x16eba7 */
    if (CC_E(fl)) goto L_16EBA7;
    /* 16EB8C: movss xmm1, dword ptr [eax + 0x2448] */
    xm1.u[0] = U32((eax + 0x2448u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16EB94: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* 16EB9C: comiss xmm1, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x10u), 0));
    /* 16EBA1: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
L_16EBA7: ;
    /* 16EBA7: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 16EBAC: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 16EBB1: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 16EBB4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16EBB7: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16EBBB: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 16EBBE: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 16EBC2: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 16EBC6: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 16EBCA: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 16EBCE: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 16EBD2: movss xmm4, dword ptr [esp + 0x10] */
    xm4.u[0] = P_U32((esp + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16EBD8: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16EBE0: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 16EBE3: jbe 0x16ebe8 */
    if (CC_BE(fl)) goto L_16EBE8;
    /* 16EBE5: movaps xmm4, xmm1 */
    xm4 = xm1;
L_16EBE8: ;
    /* 16EBE8: movss xmm1, dword ptr [0x3b1b4c] */
    xm1.u[0] = U32(0x003B1B4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16EBF0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16EBF3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 16EBF6: jbe 0x16ec00 */
    if (CC_BE(fl)) goto L_16EC00;
    /* 16EBF8: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 16EBFB: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 16EBFE: jmp 0x16ec50 */
    goto L_16EC50;
L_16EC00: ;
    /* 16EC00: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 16EC03: mulss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x14u), 0);
    /* 16EC09: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 16EC0D: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16EC10: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 16EC13: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
    /* 16EC19: movss xmm1, dword ptr [0x47a558] */
    xm1.u[0] = U32(0x0047A558u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16EC21: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 16EC29: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 16EC2D: comiss xmm0, dword ptr [0x3b1a70] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A70u, 0));
    /* 16EC34: ja 0x16ed73 */
    if (CC_A(fl)) goto L_16ED73;
    /* 16EC3A: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 16EC40: movss xmm1, dword ptr [eax + 0xbc] */
    xm1.u[0] = U32((eax + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16EC48: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 16EC4C: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
L_16EC50: ;
    /* 16EC50: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16EC52: je 0x16ecc4 */
    if (CC_E(fl)) goto L_16ECC4;
    /* 16EC54: addss xmm0, dword ptr [0x47a57c] */
    xm0.f[0] = xm0.f[0] + F32(0x0047A57Cu, 0);
    /* 16EC5C: addss xmm1, dword ptr [0x47a580] */
    xm1.f[0] = xm1.f[0] + F32(0x0047A580u, 0);
    /* 16EC64: addss xmm0, dword ptr [0x47a584] */
    xm0.f[0] = xm0.f[0] + F32(0x0047A584u, 0);
    /* 16EC6C: addss xmm1, dword ptr [0x47a588] */
    xm1.f[0] = xm1.f[0] + F32(0x0047A588u, 0);
    /* 16EC74: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 16EC7A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16EC80: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EC86: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16EC8C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16EC92: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EC98: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16EC9E: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 16ECA4: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16ECAA: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16ECB0: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 16ECB6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16ECBC: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16ECC2: jmp 0x16ecf6 */
    goto L_16ECF6;
L_16ECC4: ;
    /* 16ECC4: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 16ECCA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16ECD0: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16ECD6: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 16ECDC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16ECE2: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16ECE8: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 16ECF0: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_16ECF6: ;
    /* 16ECF6: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16ECFC: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 16ED02: mov ecx, dword ptr [ecx + 0x204] */
    ecx = U32((ecx + 0x204u), 0);
    /* 16ED08: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16ED0B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 16ED0D: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 16ED10: mulss xmm1, dword ptr [0x3872b4] */
    xm1.f[0] = xm1.f[0] * F32(0x003872B4u, 0);
    /* 16ED18: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 16ED1C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 16ED1F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 16ED23: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16ED26: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 16ED29: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 16ED2D: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16ED30: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED31: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 16ED35: movaps xmm0, xmmword ptr [esp + 0x24] */
    lf_load_ps_p(&xm0, (esp + 0x24u));
    /* 16ED3A: lea ecx, [ebx + 0x20] */
    ecx = (ebx + 0x20u);
    /* 16ED3D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED3E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED3F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 16ED43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED47: lea ecx, [eax + 0x1af0] */
    ecx = (eax + 0x1AF0u);
    /* 16ED4D: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 16ED50: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 16ED54: movaps xmmword ptr [esp + 0x4c], xmm2 */
    lf_store_ps_p((esp + 0x4Cu), &xm2);
    /* 16ED59: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 16ED5E: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 16ED63: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 16ED66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED67: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 16ED6C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED6D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED6E: call 0x16d760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0016D760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
L_16ED73: ;
    /* 16ED73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16ED74: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16ED75: mov esp, ebp */
    esp = ebp;
    /* 16ED77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16ED78: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

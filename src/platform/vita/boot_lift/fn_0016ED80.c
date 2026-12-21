/* 0x0016ED80 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0016EA40` | **the other RACECARS** | the `DAT_0073A1A8[]` table, `DAT_0073A19C` entries; gated on `racecar+0x134C != 0`; skips wrecked (`+0x18FA`), the aggression target (`+0x1BB8`), and cars in a takedown cinematic (`+0x27D8`) | ||  */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016E920(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0016ED80(uint32_t eax)
{
    XB_COV(3466);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_16ED80: ;
    /* 16ED80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED81: mov ebp, esp */
    ebp = esp;
    /* 16ED83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16ED86: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 16ED89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED8A: mov esi, eax */
    esi = eax;
    /* 16ED8C: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16ED92: mov ecx, dword ptr [eax + 0x134c] */
    ecx = U32((eax + 0x134Cu), 0);
    /* 16ED98: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16ED9A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16ED9B: je 0x16ee97 */
    if (CC_E(fl)) goto L_16EE97;
    /* 16EDA1: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 16EDA6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16EDA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16EDAA: jle 0x16ee97 */
    if (CC_LE(fl)) goto L_16EE97;
L_16EDB0: ;
    /* 16EDB0: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 16EDB7: mov ecx, dword ptr [esi + 0x454] */
    ecx = U32((esi + 0x454u), 0);
    /* 16EDBD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EDBF: je 0x16ee89 */
    if (CC_E(fl)) goto L_16EE89;
    /* 16EDC5: movss xmm0, dword ptr [ecx + 0x10dc] */
    xm0.u[0] = U32((ecx + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EDCD: comiss xmm0, dword ptr [0x3a82f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A82F4u, 0));
    /* 16EDD4: jbe 0x16ee04 */
    if (CC_BE(fl)) goto L_16EE04;
    /* 16EDD6: cmp eax, dword ptr [ecx + 0x1bb8] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x1BB8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16EDDC: je 0x16ee89 */
    if (CC_E(fl)) goto L_16EE89;
    /* 16EDE2: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 16EDE8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 16EDEA: jne 0x16ee0e */
    if (CC_NE(fl)) goto L_16EE0E;
    /* 16EDEC: mov edx, dword ptr [eax + 0x1920] */
    edx = U32((eax + 0x1920u), 0);
    /* 16EDF2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EDF4: jne 0x16ee04 */
    if (CC_NE(fl)) goto L_16EE04;
    /* 16EDF6: mov dl, byte ptr [eax + 0x27d8] */
    SET_LO8(edx, U8((eax + 0x27D8u), 0));
    /* 16EDFC: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 16EDFE: je 0x16ee89 */
    if (CC_E(fl)) goto L_16EE89;
L_16EE04: ;
    /* 16EE04: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 16EE0A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 16EE0C: je 0x16ee16 */
    if (CC_E(fl)) goto L_16EE16;
L_16EE0E: ;
    /* 16EE0E: cmp dword ptr [eax + 0x15dc], ecx */
    (void)lf_sub(&fl, U32((eax + 0x15DCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE14: je 0x16ee89 */
    if (CC_E(fl)) goto L_16EE89;
L_16EE16: ;
    /* 16EE16: movss xmm0, dword ptr [ecx + 0x44] */
    xm0.u[0] = U32((ecx + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EE1B: subss xmm0, dword ptr [eax + 0x44] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x44u), 0);
    /* 16EE20: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16EE26: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 16EE2A: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16EE2C: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16EE30: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EE36: comiss xmm0, dword ptr [0x47a554] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A554u, 0));
    /* 16EE3D: ja 0x16ee89 */
    if (CC_A(fl)) goto L_16EE89;
    /* 16EE3F: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 16EE46: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 16EE49: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE4C: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 16EE52: movaps xmm0, xmmword ptr [edx + 0xb0] */
    lf_load_ps(&xm0, (edx + 0xB0u));
    /* 16EE59: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 16EE5C: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 16EE62: add edx, 0xe80 */
    edx = lf_add(&fl, edx, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EE69: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 16EE6B: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 16EE6D: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps_p((esp + 0x14u), &xm0);
    /* 16EE72: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE74: add edx, 6 */
    edx = lf_add(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE77: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EE78: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 16EE7A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EE7B: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16EE7F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EE80: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EE84: call 0x16e920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0016E920)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_16EE89: ;
    /* 16EE89: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 16EE8E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16EE8F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16EE91: jl 0x16edb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16EDB0; }
L_16EE97: ;
    /* 16EE97: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16EE98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16EE99: mov esp, ebp */
    esp = ebp;
    /* 16EE9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16EE9C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

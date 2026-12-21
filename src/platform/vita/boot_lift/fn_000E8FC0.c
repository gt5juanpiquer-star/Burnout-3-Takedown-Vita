/* 0x000E8FC0 — elevado automáticamente de 3361 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E7E70(void);
extern void fn_000E8040(void);
extern void fn_000E8240(void);
extern void fn_000E84D0(void);
extern void fn_000E8F70(void);
extern void fn_00141350(void);
extern void fn_00142510(void);
extern void fn_00142680(void);
extern void fn_001426D0(void);
extern void fn_00142700(void);
extern void fn_001427F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E8FC0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2846);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E8FC0: ;
    /* E8FC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8FC1: mov ebp, esp */
    ebp = esp;
    /* E8FC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E8FC6: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* E8FCC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8FCD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8FCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8FCF: mov edi, eax */
    edi = eax;
    /* E8FD1: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* E8FD6: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E8FD9: jl 0xe9cd8 */
    if (CC_L(fl)) goto L_E9CD8;
    /* E8FDF: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E8FE2: jle 0xe9cd2 */
    if (CC_LE(fl)) goto L_E9CD2;
    /* E8FE8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E8FEB: jne 0xe9cd8 */
    if (CC_NE(fl)) goto L_E9CD8;
    /* E8FF1: mov al, byte ptr [edi + 0x204] */
    SET_LO8(eax, U8((edi + 0x204u), 0));
    /* E8FF7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8FF9: je 0xe908c */
    if (CC_E(fl)) goto L_E908C;
    /* E8FFF: mov al, byte ptr [edi + 0x1fe] */
    SET_LO8(eax, U8((edi + 0x1FEu), 0));
    /* E9005: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E9007: jl 0xe9cd8 */
    if (CC_L(fl)) goto L_E9CD8;
    /* E900D: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9015: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* E901A: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* E901E: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E9026: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E902A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E902E: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E9036: mulss xmm0, dword ptr [0x571d48] */
    xm0.f[0] = xm0.f[0] * F32(0x00571D48u, 0);
    /* E903E: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* E9046: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* E904E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E9054: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* E9058: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* E905A: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E905E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9066: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* E906C: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* E9074: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E9076: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9077: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* E907C: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* E907E: call 0xe8f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E8F70)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* E9083: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9084: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E9085: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E9086: mov esp, ebp */
    esp = ebp;
    /* E9088: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9089: ret 4 */
    goto Lret;
L_E908C: ;
    /* E908C: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9094: movss xmm4, dword ptr [0x571d7c] */
    xm4.u[0] = U32(0x00571D7Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E909C: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* E90A1: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E90A9: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E90AC: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* E90AF: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* E90B5: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* E90BD: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E90C5: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* E90CB: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* E90D1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E90D7: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E90DD: maxss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* E90E3: minss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* E90E9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E90EF: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E90F5: movss xmm5, dword ptr [0x571d3c] */
    xm5.u[0] = U32(0x00571D3Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E90FD: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E9103: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E9105: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* E9109: movss xmm4, dword ptr [0x571d84] */
    xm4.u[0] = U32(0x00571D84u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E9111: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E9114: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* E9118: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* E911C: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* E9120: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* E9123: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* E9127: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* E912B: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* E912F: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* E9132: jle 0xe95a0 */
    if (CC_LE(fl)) goto L_E95A0;
    /* E9138: mov eax, 0xfffffe38 */
    eax = 0xFFFFFE38u;
    /* E913D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E913F: lea edx, [edi + 0x1c8] */
    edx = (edi + 0x1C8u);
    /* E9145: lea esi, [edi + 0x14] */
    esi = (edi + 0x14u);
    /* E9148: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* E914C: lea esp, [esp] */
    esp = (esp);
L_E9150: ;
    /* E9150: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* E9152: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* E9155: je 0xe9161 */
    if (CC_E(fl)) goto L_E9161;
    /* E9157: cmp cl, 0xa */
    (void)lf_sub(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u);
    /* E915A: je 0xe9161 */
    if (CC_E(fl)) goto L_E9161;
    /* E915C: cmp cl, 0xb */
    (void)lf_sub(&fl, LO8(ecx), 0xBu, 0xFFu, 0x80u);
    /* E915F: jne 0xe9196 */
    if (CC_NE(fl)) goto L_E9196;
L_E9161: ;
    /* E9161: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* E9164: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E9166: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* E9168: mov dword ptr [esp + 0x80], ebx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(ebx);
    /* E916F: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* E9172: movss dword ptr [esp + 0x80], xmm4 */
    P_U32((esp + 0x80u), 0) = xm4.u[0];
    /* E917B: je 0xe9186 */
    if (CC_E(fl)) goto L_E9186;
    /* E917D: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
L_E9186: ;
    /* E9186: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* E918D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E918F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E9192: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_E9196: ;
    /* E9196: mov ebx, dword ptr [edi + 0x138] */
    ebx = U32((edi + 0x138u), 0);
    /* E919C: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E919F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E91A0: lea ecx, [eax + edx] */
    ecx = (eax + edx);
    /* E91A3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E91A5: jl 0xe9150 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E9150; }
    /* E91A7: mov eax, ebx */
    eax = ebx;
    /* E91A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E91AB: jle 0xe95a0 */
    if (CC_LE(fl)) goto L_E95A0;
    /* E91B1: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* E91B4: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* E91B8: mov eax, 0xfffffe38 */
    eax = 0xFFFFFE38u;
    /* E91BD: lea edx, [edi + 0x140] */
    edx = (edi + 0x140u);
    /* E91C3: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E91C5: lea ebx, [edi + 0x1c8] */
    ebx = (edi + 0x1C8u);
    /* E91CB: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* E91CF: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_E91D3: ;
    /* E91D3: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* E91D5: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* E91D7: je 0xe91e8 */
    if (CC_E(fl)) goto L_E91E8;
    /* E91D9: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* E91DB: je 0xe91e8 */
    if (CC_E(fl)) goto L_E91E8;
    /* E91DD: cmp al, 0xb */
    (void)lf_sub(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u);
    /* E91DF: je 0xe91e8 */
    if (CC_E(fl)) goto L_E91E8;
    /* E91E1: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* E91E6: jmp 0xe91f9 */
    goto L_E91F9;
L_E91E8: ;
    /* E91E8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* E91EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E91EE: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* E91F3: je 0xe9566 */
    if (CC_E(fl)) goto L_E9566;
L_E91F9: ;
    /* E91F9: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9201: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E9205: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* E920B: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* E9211: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* E9217: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E921D: maxss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x34u), 0));
    /* E9223: minss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* E9229: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* E922F: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9237: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E923B: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* E9240: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* E9246: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* E924C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* E9252: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9258: maxss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x40u), 0));
    /* E925E: minss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x3Cu), 0));
    /* E9264: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* E926A: movss xmm5, dword ptr [esp + 0x48] */
    xm5.u[0] = P_U32((esp + 0x48u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E9270: movss xmm4, dword ptr [esp + 0x4c] */
    xm4.u[0] = P_U32((esp + 0x4Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E9276: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* E927A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E927C: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* E927F: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E9282: mulss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    /* E9286: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* E928A: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* E928E: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* E9294: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* E929A: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* E92A0: je 0xe930f */
    if (CC_E(fl)) goto L_E930F;
    /* E92A2: ucomiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* E92A5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* E92A6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* E92A9: jp 0xe92cb */
    if (CC_P(fl)) goto L_E92CB;
    /* E92AB: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* E92AE: jbe 0xe92cb */
    if (CC_BE(fl)) goto L_E92CB;
    /* E92B0: mov esi, 0x411930 */
    esi = 0x411930u;
    /* E92B5: call 0x142680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142680)(esi);
    /* E92BA: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E92C2: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E92C8: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_E92CB: ;
    /* E92CB: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* E92CF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E92D1: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E92D3: movss xmm3, dword ptr [0x571d3c] */
    xm3.u[0] = U32(0x00571D3Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E92DB: movss xmm6, dword ptr [esp + 0x18] */
    xm6.u[0] = P_U32((esp + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E92E1: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E92E4: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* E92E7: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* E92EB: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* E92F2: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* E92F6: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* E92FA: movss dword ptr [esp + 0x80], xmm4 */
    P_U32((esp + 0x80u), 0) = xm4.u[0];
    /* E9303: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* E930A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E930C: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_E930F: ;
    /* E930F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* E9313: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E9315: je 0xe94a7 */
    if (CC_E(fl)) goto L_E94A7;
    /* E931B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E931D: comiss xmm6, xmm1 */
    lf_comiss(&fl, xm6.f[0], xm1.f[0]);
    /* E9320: jbe 0xe93c4 */
    if (CC_BE(fl)) goto L_E93C4;
    /* E9326: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E9329: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* E932A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* E932D: jp 0xe9394 */
    if (CC_P(fl)) goto L_E9394;
    /* E932F: cmp dword ptr [edi + 0x134], 6 */
    (void)lf_sub(&fl, U32((edi + 0x134u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* E9336: jne 0xe9363 */
    if (CC_NE(fl)) goto L_E9363;
    /* E9338: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* E933C: add eax, -7 */
    eax = lf_add(&fl, eax, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* E933F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9342: ja 0xe937f */
    if (CC_A(fl)) goto L_E937F;
    /* E9344: jmp dword ptr [eax*4 + 0xe9ce4] */
    switch (eax) {
    case 0: goto L_E9357;
    case 1: goto L_E934B;
    case 2: goto L_E9357;
    case 3: goto L_E9357;
    case 4: goto L_E9357;
    default: goto Lret;
    }
L_E934B: ;
    /* E934B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* E9350: call 0x142700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142700)(eax);
    /* E9355: jmp 0xe9389 */
    goto L_E9389;
L_E9357: ;
    /* E9357: mov eax, 0x411930 */
    eax = 0x411930u;
    /* E935C: call 0x1426d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001426D0)(eax);
    /* E9361: jmp 0xe9389 */
    goto L_E9389;
L_E9363: ;
    /* E9363: cmp dword ptr [edi + 0x200], 1 */
    (void)lf_sub(&fl, U32((edi + 0x200u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E936A: jne 0xe937f */
    if (CC_NE(fl)) goto L_E937F;
    /* E936C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* E9370: lea ecx, [ebx + eax] */
    ecx = (ebx + eax);
    /* E9373: mov eax, 0x411930 */
    eax = 0x411930u;
    /* E9378: call 0x1427f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001427F0)(eax, ecx);
    /* E937D: jmp 0xe9389 */
    goto L_E9389;
L_E937F: ;
    /* E937F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* E9384: call 0x142510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142510)(eax);
L_E9389: ;
    /* E9389: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E9391: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_E9394: ;
    /* E9394: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E939A: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E93A2: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* E93A5: jbe 0xe93c4 */
    if (CC_BE(fl)) goto L_E93C4;
    /* E93A7: movss dword ptr [0x468c64], xmm0 */
    U32(0x00468C64u, 0) = xm0.u[0];
    /* E93AF: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E93B7: mov esi, 0x468c64 */
    esi = 0x468C64u;
    /* E93BC: movss dword ptr [0x468c68], xmm0 */
    U32(0x00468C68u, 0) = xm0.u[0];
L_E93C4: ;
    /* E93C4: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* E93C8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E93CA: jne 0xe949d */
    if (CC_NE(fl)) goto L_E949D;
    /* E93D0: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E93D6: movss xmm5, dword ptr [edi + 0x13c] */
    xm5.u[0] = U32((edi + 0x13Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E93DE: movss xmm3, dword ptr [0x571e30] */
    xm3.u[0] = U32(0x00571E30u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E93E6: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E93E9: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E93ED: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* E93F1: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* E93F7: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* E93FD: movss dword ptr [esp + 0x5c], xmm5 */
    P_U32((esp + 0x5Cu), 0) = xm5.u[0];
    /* E9403: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9409: maxss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x58u), 0));
    /* E940F: minss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x54u), 0));
    /* E9415: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* E941B: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9421: mulss xmm0, dword ptr [0x571d8c] */
    xm0.f[0] = xm0.f[0] * F32(0x00571D8Cu, 0);
    /* E9429: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E942C: jbe 0xe948f */
    if (CC_BE(fl)) goto L_E948F;
    /* E942E: movss xmm5, dword ptr [0x3b1a48] */
    xm5.u[0] = U32(0x003B1A48u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E9436: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* E9439: jbe 0xe948f */
    if (CC_BE(fl)) goto L_E948F;
    /* E943B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E943D: jne 0xe9454 */
    if (CC_NE(fl)) goto L_E9454;
    /* E943F: movss xmm5, dword ptr [0x3b1a80] */
    xm5.u[0] = U32(0x003B1A80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E9447: mov esi, 0x468c64 */
    esi = 0x468C64u;
    /* E944C: movss dword ptr [0x468c64], xmm5 */
    U32(0x00468C64u, 0) = xm5.u[0];
L_E9454: ;
    /* E9454: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* E945C: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* E9464: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* E946A: fld dword ptr [esp + 0x64] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* E946E: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* E9470: fstp dword ptr [esp + 0x68] */
    P_U32((esp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E9474: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E947C: subss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x68u), 0);
    /* E9482: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* E948A: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
L_E948F: ;
    /* E948F: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* E9493: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* E9497: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
L_E949D: ;
    /* E949D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* E94A1: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* E94A4: mov dword ptr [edx + 0x2c], esi */
    U32((edx + 0x2Cu), 0) = (uint32_t)(esi);
L_E94A7: ;
    /* E94A7: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* E94AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E94AD: je 0xe9560 */
    if (CC_E(fl)) goto L_E9560;
    /* E94B3: cmp byte ptr [ebx], 8 */
    (void)lf_sub(&fl, U8((ebx), 0), 0x8u, 0xFFu, 0x80u);
    /* E94B6: je 0xe9546 */
    if (CC_E(fl)) goto L_E9546;
    /* E94BC: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E94C4: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* E94CA: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* E94D0: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* E94D6: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E94DC: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E94E2: maxss xmm0, dword ptr [esp + 0x70] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x70u), 0));
    /* E94E8: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* E94EE: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* E94F4: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* E94F8: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E94FE: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* E9504: lea esi, [ebx + eax] */
    esi = (ebx + eax);
    /* E9507: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9508: mov eax, edi */
    eax = edi;
    /* E950A: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E950F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* E9513: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E9515: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E951D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E951F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9520: mov eax, esi */
    eax = esi;
    /* E9522: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E9527: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E952D: addss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AA8u, 0);
    /* E9535: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E953D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E9540: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_E9546: ;
    /* E9546: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* E954A: movsx eax, byte ptr [ebx] */
    eax = SX8(U8((ebx), 0));
    /* E954D: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E9553: add edx, -8 */
    edx = lf_add(&fl, edx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E9556: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* E955A: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* E955E: jmp 0xe956e */
    goto L_E956E;
L_E9560: ;
    /* E9560: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_E9566: ;
    /* E9566: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
L_E956E: ;
    /* E956E: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* E9572: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* E9576: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E957A: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E9580: movss xmm7, dword ptr [esp + 0x1c] */
    xm7.u[0] = P_U32((esp + 0x1Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* E9586: add edx, 0x24 */
    edx = lf_add(&fl, edx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E9589: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E958C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E958D: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* E9591: lea edx, [ebx + ecx] */
    edx = (ebx + ecx);
    /* E9594: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E9596: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* E959A: jl 0xe91d3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E91D3; }
L_E95A0: ;
    /* E95A0: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E95A8: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E95AC: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* E95B2: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E95B8: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E95BE: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E95C4: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E95CA: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E95D0: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* E95D6: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E95DC: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E95E4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E95E6: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* E95EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E95EB: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* E95EF: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* E95F4: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* E95F8: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* E95FA: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E9600: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* E9606: call 0xe8f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E8F70)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* E960B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E960F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E9611: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9612: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* E9614: call 0xe8f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E8F70)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* E9619: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E961F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E9621: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E9623: jle 0xe9838 */
    if (CC_LE(fl)) goto L_E9838;
    /* E9629: lea ecx, [edi + 0x140] */
    ecx = (edi + 0x140u);
    /* E962F: lea edx, [edi + 0x20] */
    edx = (edi + 0x20u);
    /* E9632: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* E9636: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* E963A: lea ebx, [ebx] */
    ebx = (ebx);
L_E9640: ;
    /* E9640: cmp byte ptr [edi + esi + 0x1c8], 0xa */
    (void)lf_sub(&fl, U8((edi + esi + 0x1C8u), 0), 0xAu, 0xFFu, 0x80u);
    /* E9648: jne 0xe9813 */
    if (CC_NE(fl)) goto L_E9813;
    /* E964E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E9651: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E9657: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E965F: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* E9665: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E966D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E9671: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9673: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* E9679: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E967F: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9685: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E968B: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E9691: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* E9697: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E969D: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* E96A3: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* E96A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E96A8: mov eax, edi */
    eax = edi;
    /* E96AA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E96B0: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* E96B6: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E96BB: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* E96BF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E96C1: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E96C9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E96CB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E96CC: mov eax, esi */
    eax = esi;
    /* E96CE: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* E96D1: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E96D6: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E96DC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E96DF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E96E2: jbe 0xe980a */
    if (CC_BE(fl)) goto L_E980A;
    /* E96E8: movss xmm4, dword ptr [0x3b1a80] */
    xm4.u[0] = U32(0x003B1A80u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E96F0: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E96F6: movss xmm3, dword ptr [0x3b1aa8] */
    xm3.u[0] = U32(0x003B1AA8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E96FE: movss dword ptr [0x468c68], xmm4 */
    U32(0x00468C68u, 0) = xm4.u[0];
    /* E9706: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E970E: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E9712: mov ebx, 0x468c64 */
    ebx = 0x468C64u;
    /* E9717: movss dword ptr [esp + 0x6c], xmm3 */
    P_U32((esp + 0x6Cu), 0) = xm3.u[0];
    /* E971D: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* E9723: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* E9729: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E972F: maxss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x68u), 0));
    /* E9735: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* E973B: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* E9741: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9749: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E974D: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* E9752: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* E9758: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* E975E: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* E9764: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E976A: maxss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x5Cu), 0));
    /* E9770: minss xmm0, dword ptr [esp + 0x60] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x60u), 0));
    /* E9776: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* E977C: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9782: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* E9788: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E978B: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* E978F: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* E9795: jbe 0xe97a6 */
    if (CC_BE(fl)) goto L_E97A6;
    /* E9797: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* E979A: jbe 0xe97a6 */
    if (CC_BE(fl)) goto L_E97A6;
    /* E979C: movss dword ptr [0x468c64], xmm0 */
    U32(0x00468C64u, 0) = xm0.u[0];
    /* E97A4: jmp 0xe97ae */
    goto L_E97AE;
L_E97A6: ;
    /* E97A6: movss dword ptr [0x468c64], xmm4 */
    U32(0x00468C64u, 0) = xm4.u[0];
L_E97AE: ;
    /* E97AE: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E97B1: jbe 0xe980a */
    if (CC_BE(fl)) goto L_E980A;
    /* E97B3: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E97B9: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E97BC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* E97BD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* E97C0: jp 0xe980a */
    if (CC_P(fl)) goto L_E980A;
    /* E97C2: cmp dword ptr [edi + 0x134], 6 */
    (void)lf_sub(&fl, U32((edi + 0x134u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* E97C9: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E97CE: jne 0xe97ed */
    if (CC_NE(fl)) goto L_E97ED;
    /* E97D0: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* E97D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E97D7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E97DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E97E1: push 0xa8b667c9 */
    esp -= 4;
    P_U32(esp, 0) = 0xA8B667C9u;
    /* E97E6: push 0x26300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x26300000u;
    /* E97EB: jmp 0xe9805 */
    goto L_E9805;
L_E97ED: ;
    /* E97ED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E97EF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E97F1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E97F6: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* E97FB: push 0xa8c69079 */
    esp -= 4;
    P_U32(esp, 0) = 0xA8C69079u;
    /* E9800: push 0x27500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x27500000u;
L_E9805: ;
    /* E9805: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_E980A: ;
    /* E980A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* E980E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E9810: mov dword ptr [edx + 0x2c], ebx */
    U32((edx + 0x2Cu), 0) = (uint32_t)(ebx);
L_E9813: ;
    /* E9813: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* E9817: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* E981B: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E9821: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E9822: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9825: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E9828: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E982A: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* E982E: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* E9832: jl 0xe9640 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E9640; }
L_E9838: ;
    /* E9838: mov al, byte ptr [edi + 0x1fe] */
    SET_LO8(eax, U8((edi + 0x1FEu), 0));
    /* E983E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E9840: jle 0xe9c98 */
    if (CC_LE(fl)) goto L_E9C98;
    /* E9846: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* E984C: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* E9851: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* E9857: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E985D: subss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] - F32(0x003A6D74u, 0);
    /* E9865: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* E986C: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* E9871: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* E9878: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* E987C: mov dword ptr [esp + 0x88], edx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* E9883: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9884: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* E9888: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* E988F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9890: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* E9894: mov eax, edi */
    eax = edi;
    /* E9896: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9898: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E989E: call 0xe8040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E8040)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E98A3: movsx eax, byte ptr [edi + 0x1fe] */
    eax = SX8(U8((edi + 0x1FEu), 0));
    /* E98AA: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E98B0: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E98B6: movss xmm4, dword ptr [0x3b1aa8] */
    xm4.u[0] = U32(0x003B1AA8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E98BE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E98C1: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E98C4: mov ecx, dword ptr [edi + eax*4 + 0x28] */
    ecx = U32((edi + eax * 4 + 0x28u), 0);
    /* E98C8: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* E98D1: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E98D7: lea esi, [edi + eax*4 + 0xc] */
    esi = (edi + eax * 4 + 0xCu);
    /* E98DB: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* E98E0: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* E98E3: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* E98EB: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* E98EF: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E98F7: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E98FB: movss dword ptr [esp + 0x7c], xmm4 */
    P_U32((esp + 0x7Cu), 0) = xm4.u[0];
    /* E9901: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E9907: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E990D: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9913: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E9919: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E991F: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* E9925: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E992B: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* E9931: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E9934: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E993C: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* E9940: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* E9946: jbe 0xe996a */
    if (CC_BE(fl)) goto L_E996A;
    /* E9948: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* E994B: jbe 0xe996a */
    if (CC_BE(fl)) goto L_E996A;
    /* E994D: movss dword ptr [0x468c6c], xmm0 */
    U32(0x00468C6Cu, 0) = xm0.u[0];
    /* E9955: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E995D: mov ebx, 0x468c6c */
    ebx = 0x468C6Cu;
    /* E9962: movss dword ptr [0x468c70], xmm0 */
    U32(0x00468C70u, 0) = xm0.u[0];
L_E996A: ;
    /* E996A: movss xmm3, dword ptr [0x571e30] */
    xm3.u[0] = U32(0x00571E30u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E9972: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* E9975: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* E9979: movss xmm4, dword ptr [edi + 0x13c] */
    xm4.u[0] = U32((edi + 0x13Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E9981: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* E9985: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E998B: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E9991: movss dword ptr [esp + 0x74], xmm4 */
    P_U32((esp + 0x74u), 0) = xm4.u[0];
    /* E9997: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E999D: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E99A3: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E99A9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E99AF: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E99B5: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E99B8: jbe 0xe9a18 */
    if (CC_BE(fl)) goto L_E9A18;
    /* E99BA: movss xmm4, dword ptr [0x3844e8] */
    xm4.u[0] = U32(0x003844E8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E99C2: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* E99C5: jb 0xe9a18 */
    if (CC_B(fl)) goto L_E9A18;
    /* E99C7: mov al, byte ptr [0x411999] */
    SET_LO8(eax, U8(0x00411999u, 0));
    /* E99CC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E99CE: jne 0xe9a18 */
    if (CC_NE(fl)) goto L_E9A18;
    /* E99D0: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* E99D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E99D7: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* E99DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E99E1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* E99E6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* E99EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E99ED: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E99F2: movss xmm3, dword ptr [0x571e30] */
    xm3.u[0] = U32(0x00571E30u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E99FA: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E9A02: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E9A08: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9A0E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E9A11: mov byte ptr [0x411999], 5 */
    U8(0x00411999u, 0) = (uint8_t)(0x5u);
L_E9A18: ;
    /* E9A18: mulss xmm0, dword ptr [0x571d8c] */
    xm0.f[0] = xm0.f[0] * F32(0x00571D8Cu, 0);
    /* E9A20: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E9A23: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* E9A27: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* E9A2A: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* E9A30: jbe 0xe9a8d */
    if (CC_BE(fl)) goto L_E9A8D;
    /* E9A32: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E9A3A: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* E9A3D: jbe 0xe9a8d */
    if (CC_BE(fl)) goto L_E9A8D;
    /* E9A3F: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* E9A47: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E9A4F: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* E9A57: mov ebx, 0x468c6c */
    ebx = 0x468C6Cu;
    /* E9A5C: movss dword ptr [0x468c6c], xmm3 */
    U32(0x00468C6Cu, 0) = xm3.u[0];
    /* E9A64: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* E9A6A: fld dword ptr [esp + 0x7c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x7Cu), 0)));
    /* E9A6E: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* E9A70: fstp dword ptr [esp + 0x78] */
    P_U32((esp + 0x78u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E9A74: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* E9A77: subss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x78u), 0);
    /* E9A7D: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* E9A85: movss dword ptr [0x468c70], xmm0 */
    U32(0x00468C70u, 0) = xm0.u[0];
L_E9A8D: ;
    /* E9A8D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* E9A90: movss xmm3, dword ptr [0x3b1af0] */
    xm3.u[0] = U32(0x003B1AF0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E9A98: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* E9A9B: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9AA3: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E9AA7: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E9AAD: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E9AB3: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E9AB9: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9ABF: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E9AC5: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E9ACB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E9AD1: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9AD9: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E9ADD: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* E9AE2: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E9AE8: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E9AEE: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E9AF4: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9AFA: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E9B00: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E9B06: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* E9B0C: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9B12: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E9B15: jbe 0xe9b67 */
    if (CC_BE(fl)) goto L_E9B67;
    /* E9B17: movss xmm4, dword ptr [esp + 0x70] */
    xm4.u[0] = P_U32((esp + 0x70u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E9B1D: ucomiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* E9B20: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* E9B21: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* E9B24: jp 0xe9b67 */
    if (CC_P(fl)) goto L_E9B67;
    /* E9B26: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E9B2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E9B2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E9B2F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E9B34: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E9B39: push 0x99f1d4eb */
    esp -= 4;
    P_U32(esp, 0) = 0x99F1D4EBu;
    /* E9B3E: push 0x504f0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x504F0000u;
    /* E9B43: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E9B48: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E9B50: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E9B56: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9B5C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E9B5F: movss xmm3, dword ptr [0x3b1af0] */
    xm3.u[0] = U32(0x003B1AF0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_E9B67: ;
    /* E9B67: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* E9B6B: comiss xmm2, dword ptr [edi + 0x13c] */
    lf_comiss(&fl, xm2.f[0], F32((edi + 0x13Cu), 0));
    /* E9B72: jb 0xe9bab */
    if (CC_B(fl)) goto L_E9BAB;
    /* E9B74: mulss xmm0, dword ptr [0x571da0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571DA0u, 0);
    /* E9B7C: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* E9B80: movss xmm0, dword ptr [0x3a6d7c] */
    xm0.u[0] = U32(0x003A6D7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9B88: movss dword ptr [esp + 0x7c], xmm5 */
    P_U32((esp + 0x7Cu), 0) = xm5.u[0];
    /* E9B8E: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* E9B94: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9B9A: maxss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E9BA0: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E9BA6: jmp 0xe9c3f */
    goto L_E9C3F;
L_E9BAB: ;
    /* E9BAB: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9BB3: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E9BB7: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E9BBD: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E9BC3: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E9BC9: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9BCF: maxss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* E9BD5: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E9BDB: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* E9BE1: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9BE7: mulss xmm0, dword ptr [0x571da0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571DA0u, 0);
    /* E9BEF: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* E9BF5: movss xmm0, dword ptr [0x3a6d7c] */
    xm0.u[0] = U32(0x003A6D7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9BFD: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* E9C03: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9C09: maxss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* E9C0F: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E9C15: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* E9C18: movaps xmm4, xmmword ptr [0x4a3850] */
    lf_load_ps(&xm4, 0x004A3850u);
    /* E9C1F: movaps xmmword ptr [ecx + 0x10], xmm4 */
    lf_store_ps((ecx + 0x10u), &xm4);
    /* E9C23: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* E9C26: movaps xmm4, xmmword ptr [0x4a3850] */
    lf_load_ps(&xm4, 0x004A3850u);
    /* E9C2D: movaps xmmword ptr [edx + 0x10], xmm4 */
    lf_store_ps((edx + 0x10u), &xm4);
    /* E9C31: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* E9C34: movaps xmm4, xmmword ptr [0x557d50] */
    lf_load_ps(&xm4, 0x00557D50u);
    /* E9C3B: movaps xmmword ptr [eax + 0x10], xmm4 */
    lf_store_ps((eax + 0x10u), &xm4);
L_E9C3F: ;
    /* E9C3F: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9C45: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* E9C48: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* E9C51: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* E9C58: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* E9C61: mov eax, dword ptr [esp + 0x84] */
    eax = P_U32((esp + 0x84u), 0);
    /* E9C68: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* E9C6B: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* E9C6E: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* E9C71: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* E9C75: movaps xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* E9C79: movaps xmmword ptr [esp + 0x80], xmm3 */
    lf_store_ps_p((esp + 0x80u), &xm3);
    /* E9C81: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* E9C8A: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* E9C92: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* E9C96: jmp 0xe9ca1 */
    goto L_E9CA1;
L_E9C98: ;
    /* E9C98: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E9C9E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_E9CA1: ;
    /* E9CA1: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E9CA9: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* E9CAC: jbe 0xe9cb5 */
    if (CC_BE(fl)) goto L_E9CB5;
    /* E9CAE: mov eax, 1 */
    eax = 0x1u;
    /* E9CB3: jmp 0xe9cb7 */
    goto L_E9CB7;
L_E9CB5: ;
    /* E9CB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E9CB7: ;
    /* E9CB7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E9CB9: mov byte ptr [edi + 0x204], al */
    U8((edi + 0x204u), 0) = (uint8_t)(LO8(eax));
    /* E9CBF: je 0xe9cd8 */
    if (CC_E(fl)) goto L_E9CD8;
    /* E9CC1: movss dword ptr [edi + 0x13c], xmm1 */
    U32((edi + 0x13Cu), 0) = xm1.u[0];
    /* E9CC9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9CCA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E9CCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E9CCC: mov esp, ebp */
    esp = ebp;
    /* E9CCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9CCF: ret 4 */
    goto Lret;
L_E9CD2: ;
    /* E9CD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9CD3: call 0xe8240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E8240)(P_U32(esp, 0));
    esp += 4;
L_E9CD8: ;
    /* E9CD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9CD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E9CDA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E9CDB: mov esp, ebp */
    esp = ebp;
    /* E9CDD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9CDE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

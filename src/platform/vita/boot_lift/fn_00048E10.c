/* 0x00048E10 — elevado automáticamente de 2765 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ... tier-change flash FUN_00048C00 + sparks table 0x003FCB60 ... */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern uint32_t xb_ho_esi; /*HIDOUT*/
extern void fn_001C8580(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00048E10(float xmm2, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1593);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(848), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
    uint32_t ebp = 0;
    uint32_t esi = xb_ho_esi; /*HIDOUT*/
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    xm2.f[0] = xmm2;
    esp = lf_base + 848 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_48E10: ;
    /* 48E10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48E11: mov ebp, esp */
    ebp = esp;
    /* 48E13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 48E16: sub esp, 0x2e4 */
    esp = lf_sub(&fl, esp, 0x2E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 48E1C: cmp byte ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x0u, 0xFFu, 0x80u);
    /* 48E20: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 48E23: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 48E27: movaps xmm1, xmmword ptr [0x3fce80] */
    lf_load_ps(&xm1, 0x003FCE80u);
    /* 48E2E: movss xmm4, dword ptr [eax + 0xc] */
    xm4.u[0] = U32((eax + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 48E33: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 48E36: mulss xmm4, dword ptr [0x3b1dd8] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1DD8u, 0);
    /* 48E3E: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 48E46: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 48E49: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 48E4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48E4D: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps((esp + 0x48u), &xm0);
    /* 48E52: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48E57: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 48E5F: movaps xmmword ptr [esp + 0x38], xmm1 */
    lf_store_ps((esp + 0x38u), &xm1);
    /* 48E64: movss xmm1, dword ptr [0x3b1dc8] */
    xm1.u[0] = U32(0x003B1DC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48E6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48E6D: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 48E70: mulss xmm5, dword ptr [0x3a6d84] */
    xm5.f[0] = xm5.f[0] * F32(0x003A6D84u, 0);
    /* 48E78: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* 48E7E: movss xmm1, dword ptr [0x384e20] */
    xm1.u[0] = U32(0x00384E20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48E86: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48E87: mov ebx, 0x2b9d6f8 */
    ebx = 0x2B9D6F8u;
    /* 48E8C: mov edx, 0xfd462907 */
    edx = 0xFD462907u;
    /* 48E91: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 48E97: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 48E9D: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 48EA3: mov ecx, 0xa */
    ecx = 0xAu;
    /* 48EA8: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 48EAE: je 0x48ed5 */
    if (CC_E(fl)) goto L_48ED5;
    /* 48EB0: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48EB8: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 48EBE: movss xmm1, dword ptr [0x3b1b7c] */
    xm1.u[0] = U32(0x003B1B7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48EC6: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 48ECA: mov ecx, 5 */
    ecx = 0x5u;
    /* 48ECF: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
L_48ED5: ;
    /* 48ED5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 48ED7: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 48EDA: mulss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x8u), 0);
    /* 48EDF: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 48EE3: mulss xmm6, dword ptr [0x3b1be4] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1BE4u, 0);
    /* 48EEB: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 48EEF: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48EF4: movss dword ptr [esp + 0x1b8], xmm2 */
    P_U32((esp + 0x1B8u), 0) = xm2.u[0];
    /* 48EFD: movss xmm2, dword ptr [0x54f7c8] */
    xm2.u[0] = U32(0x0054F7C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48F05: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 48F09: mulss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x34u), 0);
    /* 48F0F: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* 48F13: mulss xmm2, dword ptr [eax + 0xc] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0xCu), 0);
    /* 48F18: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 48F1C: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* 48F25: movss dword ptr [esp + 0x1bc], xmm0 */
    P_U32((esp + 0x1BCu), 0) = xm0.u[0];
    /* 48F2E: movss dword ptr [esp + 0xac], xmm2 */
    P_U32((esp + 0xACu), 0) = xm2.u[0];
    /* 48F37: jle 0x498e3 */
    if (CC_LE(fl)) goto L_498E3;
    /* 48F3D: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 48F41: jmp 0x48f50 */
    goto L_48F50;
L_48F50: ;
    /* 48F50: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48F55: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 48F5D: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 48F60: subss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x34u), 0);
    /* 48F66: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 48F6F: jb 0x498b0 */
    if (CC_B(fl)) goto L_498B0;
    /* 48F75: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 48F78: jbe 0x48f82 */
    if (CC_BE(fl)) goto L_48F82;
    /* 48F7A: movss dword ptr [ebp + 0xc], xmm3 */
    U32((ebp + 0xCu), 0) = xm3.u[0];
    /* 48F7F: movaps xmm0, xmm3 */
    xm0 = xm3;
L_48F82: ;
    /* 48F82: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48F87: movss xmm6, dword ptr [esp + 0x20] */
    xm6.u[0] = P_U32((esp + 0x20u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 48F8D: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 48F91: movss dword ptr [esp + 0x178], xmm3 */
    P_U32((esp + 0x178u), 0) = xm3.u[0];
    /* 48F9A: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48F9F: mov eax, dword ptr [esp + 0x178] */
    eax = P_U32((esp + 0x178u), 0);
    /* 48FA6: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 48FAA: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 48FAE: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 48FB2: movss dword ptr [esp + 0x17c], xmm3 */
    P_U32((esp + 0x17Cu), 0) = xm3.u[0];
    /* 48FBB: mov ecx, dword ptr [esp + 0x17c] */
    ecx = P_U32((esp + 0x17Cu), 0);
    /* 48FC2: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 48FC6: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 48FCE: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 48FD1: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 48FD5: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 48FD9: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 48FDF: movss xmm0, dword ptr [0x54f7d0] */
    xm0.u[0] = U32(0x0054F7D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48FE7: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 48FEF: lea ecx, [esp + 0x264] */
    ecx = (esp + 0x264u);
    /* 48FF6: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 48FFA: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 48FFD: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 49001: subss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    /* 49005: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 49009: lea ecx, [esp + 0x1f4] */
    ecx = (esp + 0x1F4u);
    /* 49010: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 49014: movss dword ptr [esp + 0x174], xmm3 */
    P_U32((esp + 0x174u), 0) = xm3.u[0];
    /* 4901D: movss xmm3, dword ptr [0x54f7dc] */
    xm3.u[0] = U32(0x0054F7DCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49025: subss xmm3, dword ptr [0x54f854] */
    xm3.f[0] = xm3.f[0] - F32(0x0054F854u, 0);
    /* 4902D: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 49033: movss xmm0, dword ptr [0x54f870] */
    xm0.u[0] = U32(0x0054F870u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4903B: subss xmm0, dword ptr [0x54f7d4] */
    xm0.f[0] = xm0.f[0] - F32(0x0054F7D4u, 0);
    /* 49043: lea eax, [esp + 0x1d4] */
    eax = (esp + 0x1D4u);
    /* 4904A: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 4904D: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 49051: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* 49058: lea ecx, [esp + 0x1dc] */
    ecx = (esp + 0x1DCu);
    /* 4905F: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 49063: movss xmm1, dword ptr [0x388740] */
    xm1.u[0] = U32(0x00388740u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4906B: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 4906F: movss dword ptr [esp + 0x1a8], xmm6 */
    P_U32((esp + 0x1A8u), 0) = xm6.u[0];
    /* 49078: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 49081: movss dword ptr [esp + 0x6c], xmm3 */
    P_U32((esp + 0x6Cu), 0) = xm3.u[0];
    /* 49087: lea eax, [esp + 0x270] */
    eax = (esp + 0x270u);
    /* 4908E: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 49092: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 49094: mov dword ptr [esp + 0x18], 3 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3u);
    /* 4909C: jmp 0x490b7 */
    goto L_490B7;
L_4909E: ;
    /* 4909E: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 490A7: movss xmm6, dword ptr [esp + 0x1a8] */
    xm6.u[0] = P_U32((esp + 0x1A8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 490B0: mov edx, dword ptr [esp + 0x1b0] */
    edx = P_U32((esp + 0x1B0u), 0);
L_490B7: ;
    /* 490B7: mov ecx, edx */
    ecx = edx;
    /* 490B9: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 490BC: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 490BF: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 490C1: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 490C3: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 490C5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 490C7: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 490CB: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 490CF: jge 0x490d7 */
    if (CC_GE(fl)) goto L_490D7;
    /* 490D1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_490D7: ;
    /* 490D7: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 490DD: mov edx, ecx */
    edx = ecx;
    /* 490DF: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 490E2: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 490E5: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 490EB: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 490ED: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 490EF: fmul dword ptr [esp + 0x70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x70u), 0))));
    /* 490F3: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 490F5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 490F7: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 490FB: fild dword ptr [esp + 0x14] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 490FF: jge 0x49107 */
    if (CC_GE(fl)) goto L_49107;
    /* 49101: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_49107: ;
    /* 49107: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4910D: fsub dword ptr [0x3b1a44] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 49113: fmul dword ptr [esp + 0x70] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x70u), 0))));
    /* 49117: fmul dword ptr [ebp + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 4911A: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 4911E: fmul dword ptr [ebp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 49121: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 49125: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 49129: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 4912B: fstp dword ptr [esp + 0x144] */
    P_U32((esp + 0x144u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 49132: movss xmm3, dword ptr [esp + 0x144] */
    xm3.u[0] = P_U32((esp + 0x144u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4913B: movss dword ptr [esp + 0x180], xmm3 */
    P_U32((esp + 0x180u), 0) = xm3.u[0];
    /* 49144: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 49148: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 4914A: fstp dword ptr [esp + 0xbc] */
    P_U32((esp + 0xBCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 49151: movss xmm3, dword ptr [esp + 0xbc] */
    xm3.u[0] = P_U32((esp + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4915A: movss dword ptr [esp + 0x184], xmm3 */
    P_U32((esp + 0x184u), 0) = xm3.u[0];
    /* 49163: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 49167: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 49169: fstp dword ptr [esp + 0xcc] */
    P_U32((esp + 0xCCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 49170: movss xmm3, dword ptr [esp + 0xcc] */
    xm3.u[0] = P_U32((esp + 0xCCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49179: movss dword ptr [esp + 0x188], xmm3 */
    P_U32((esp + 0x188u), 0) = xm3.u[0];
    /* 49182: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 49186: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 49188: fstp dword ptr [esp + 0x164] */
    P_U32((esp + 0x164u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4918F: mov ecx, dword ptr [esp + 0x180] */
    ecx = P_U32((esp + 0x180u), 0);
    /* 49196: movss xmm3, dword ptr [esp + 0x164] */
    xm3.u[0] = P_U32((esp + 0x164u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4919F: mov dword ptr [esp + 0x120], ecx */
    P_U32((esp + 0x120u), 0) = (uint32_t)(ecx);
    /* 491A6: mov ecx, dword ptr [esp + 0x184] */
    ecx = P_U32((esp + 0x184u), 0);
    /* 491AD: mov dword ptr [esp + 0x124], ecx */
    P_U32((esp + 0x124u), 0) = (uint32_t)(ecx);
    /* 491B4: mov ecx, dword ptr [esp + 0x188] */
    ecx = P_U32((esp + 0x188u), 0);
    /* 491BB: mov esi, edx */
    esi = edx;
    /* 491BD: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 491C0: mov dword ptr [esp + 0x128], ecx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(ecx);
    /* 491C7: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 491CA: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 491CC: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 491CE: movss dword ptr [esp + 0x18c], xmm3 */
    P_U32((esp + 0x18Cu), 0) = xm3.u[0];
    /* 491D7: mov ecx, dword ptr [esp + 0x18c] */
    ecx = P_U32((esp + 0x18Cu), 0);
    /* 491DE: mov dword ptr [esp + 0x12c], ecx */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(ecx);
    /* 491E5: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 491E7: mov ecx, esi */
    ecx = esi;
    /* 491E9: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 491EC: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 491EF: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 491F1: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 491F3: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 491F5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 491F7: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 491FB: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 491FF: jge 0x49207 */
    if (CC_GE(fl)) goto L_49207;
    /* 49201: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_49207: ;
    /* 49207: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4920D: movss xmm3, dword ptr [esp + 0x6c] */
    xm3.u[0] = P_U32((esp + 0x6Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49213: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 49217: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4921D: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 49221: addss xmm0, dword ptr [0x54f7d4] */
    xm0.f[0] = xm0.f[0] + F32(0x0054F7D4u, 0);
    /* 49229: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 4922D: movss xmm5, dword ptr [esp + 0x78] */
    xm5.u[0] = P_U32((esp + 0x78u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 49233: addss xmm3, dword ptr [0x54f854] */
    xm3.f[0] = xm3.f[0] + F32(0x0054F854u, 0);
    /* 4923B: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 4923F: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49245: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 49249: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 49252: movss dword ptr [esp + 0x90], xmm5 */
    P_U32((esp + 0x90u), 0) = xm5.u[0];
    /* 4925B: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* 49262: movss xmm5, dword ptr [esp + 0x124] */
    xm5.u[0] = P_U32((esp + 0x124u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4926B: mov dword ptr [esp + 0x150], edx */
    P_U32((esp + 0x150u), 0) = (uint32_t)(edx);
    /* 49272: mov edx, dword ptr [esp + 0x94] */
    edx = P_U32((esp + 0x94u), 0);
    /* 49279: movss xmm0, dword ptr [esp + 0x150] */
    xm0.u[0] = P_U32((esp + 0x150u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49282: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 49286: movss xmm6, dword ptr [esp + 0x120] */
    xm6.u[0] = P_U32((esp + 0x120u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4928F: movaps xmm3, xmm6 */
    xm3 = xm6;
    /* 49292: mulss xmm6, dword ptr [esp + 0x24] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x24u), 0);
    /* 49298: mov dword ptr [esp + 0x154], edx */
    P_U32((esp + 0x154u), 0) = (uint32_t)(edx);
    /* 4929F: movss dword ptr [esp + 0xd8], xmm0 */
    P_U32((esp + 0xD8u), 0) = xm0.u[0];
    /* 492A8: movss xmm0, dword ptr [esp + 0x154] */
    xm0.u[0] = P_U32((esp + 0x154u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 492B1: mov edx, dword ptr [esp + 0xd8] */
    edx = P_U32((esp + 0xD8u), 0);
    /* 492B8: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 492BC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 492C0: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 492C9: mov edx, dword ptr [esp + 0xdc] */
    edx = P_U32((esp + 0xDCu), 0);
    /* 492D0: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 492D4: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 492D8: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 492DB: subss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    /* 492DF: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 492E2: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 492E8: mulss xmm5, dword ptr [esp + 0x30] */
    xm5.f[0] = xm5.f[0] * P_F32((esp + 0x30u), 0);
    /* 492EE: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 492F1: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 492F5: movss dword ptr [esp + 0x168], xmm6 */
    P_U32((esp + 0x168u), 0) = xm6.u[0];
    /* 492FE: mov edx, dword ptr [esp + 0x168] */
    edx = P_U32((esp + 0x168u), 0);
    /* 49305: mov dword ptr [esp + 0xe8], edx */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(edx);
    /* 4930C: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 4930F: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* 49313: movss dword ptr [esp + 0x16c], xmm6 */
    P_U32((esp + 0x16Cu), 0) = xm6.u[0];
    /* 4931C: mov edx, dword ptr [esp + 0x16c] */
    edx = P_U32((esp + 0x16Cu), 0);
    /* 49323: movss xmm6, dword ptr [esp + 0xe8] */
    xm6.u[0] = P_U32((esp + 0xE8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4932C: mov dword ptr [esp + 0xec], edx */
    P_U32((esp + 0xECu), 0) = (uint32_t)(edx);
    /* 49333: mulss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    /* 49337: movss dword ptr [esp + 0x110], xmm6 */
    P_U32((esp + 0x110u), 0) = xm6.u[0];
    /* 49340: mov edx, dword ptr [esp + 0x110] */
    edx = P_U32((esp + 0x110u), 0);
    /* 49347: movss xmm6, dword ptr [esp + 0xec] */
    xm6.u[0] = P_U32((esp + 0xECu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 49350: mov dword ptr [esp + 0xf8], edx */
    P_U32((esp + 0xF8u), 0) = (uint32_t)(edx);
    /* 49357: mulss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    /* 4935B: movss dword ptr [esp + 0x114], xmm6 */
    P_U32((esp + 0x114u), 0) = xm6.u[0];
    /* 49364: mov edx, dword ptr [esp + 0x114] */
    edx = P_U32((esp + 0x114u), 0);
    /* 4936B: movss xmm6, dword ptr [esp + 0x38] */
    xm6.u[0] = P_U32((esp + 0x38u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 49371: subss xmm6, dword ptr [esp + 0xf8] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0xF8u), 0);
    /* 4937A: mov dword ptr [esp + 0xfc], edx */
    P_U32((esp + 0xFCu), 0) = (uint32_t)(edx);
    /* 49381: movss dword ptr [esp + 0x138], xmm6 */
    P_U32((esp + 0x138u), 0) = xm6.u[0];
    /* 4938A: mov edx, dword ptr [esp + 0x138] */
    edx = P_U32((esp + 0x138u), 0);
    /* 49391: movss xmm6, dword ptr [esp + 0x3c] */
    xm6.u[0] = P_U32((esp + 0x3Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 49397: subss xmm6, dword ptr [esp + 0xfc] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0xFCu), 0);
    /* 493A0: mov dword ptr [esp + edi + 0x1d0], edx */
    U32((esp + edi + 0x1D0u), 0) = (uint32_t)(edx);
    /* 493A7: addss xmm0, dword ptr [esp + edi + 0x1d0] */
    xm0.f[0] = xm0.f[0] + F32((esp + edi + 0x1D0u), 0);
    /* 493B0: movss dword ptr [esp + 0x13c], xmm6 */
    P_U32((esp + 0x13Cu), 0) = xm6.u[0];
    /* 493B9: mov edx, dword ptr [esp + 0x13c] */
    edx = P_U32((esp + 0x13Cu), 0);
    /* 493C0: mov dword ptr [esp + edi + 0x1d4], edx */
    U32((esp + edi + 0x1D4u), 0) = (uint32_t)(edx);
    /* 493C7: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 493CB: movss dword ptr [esp + 0x108], xmm0 */
    P_U32((esp + 0x108u), 0) = xm0.u[0];
    /* 493D4: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 493D8: mov edx, dword ptr [esp + 0x108] */
    edx = P_U32((esp + 0x108u), 0);
    /* 493DF: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 493E3: movss dword ptr [esp + 0x10c], xmm0 */
    P_U32((esp + 0x10Cu), 0) = xm0.u[0];
    /* 493EC: mov dword ptr [esp + edi + 0x1d8], edx */
    U32((esp + edi + 0x1D8u), 0) = (uint32_t)(edx);
    /* 493F3: mov edx, dword ptr [esp + 0x10c] */
    edx = P_U32((esp + 0x10Cu), 0);
    /* 493FA: mov dword ptr [esp + edi + 0x1dc], edx */
    U32((esp + edi + 0x1DCu), 0) = (uint32_t)(edx);
    /* 49401: movss xmm0, dword ptr [esp + edi + 0x1d8] */
    xm0.u[0] = U32((esp + edi + 0x1D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4940A: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 4940E: movss dword ptr [esp + 0x148], xmm0 */
    P_U32((esp + 0x148u), 0) = xm0.u[0];
    /* 49417: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 4941B: addss xmm5, dword ptr [edx] */
    xm5.f[0] = xm5.f[0] + F32((edx), 0);
    /* 4941F: mov edx, dword ptr [esp + 0x148] */
    edx = P_U32((esp + 0x148u), 0);
    /* 49426: mov dword ptr [esp + edi + 0x1e0], edx */
    U32((esp + edi + 0x1E0u), 0) = (uint32_t)(edx);
    /* 4942D: movss dword ptr [esp + 0x14c], xmm5 */
    P_U32((esp + 0x14Cu), 0) = xm5.u[0];
    /* 49436: mov edx, dword ptr [esp + 0x14c] */
    edx = P_U32((esp + 0x14Cu), 0);
    /* 4943D: mov dword ptr [esp + edi + 0x1e4], edx */
    U32((esp + edi + 0x1E4u), 0) = (uint32_t)(edx);
    /* 49444: mov edx, ecx */
    edx = ecx;
    /* 49446: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 49449: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4944C: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4944E: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 49450: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 49452: mov ecx, edx */
    ecx = edx;
    /* 49454: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 49457: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4945A: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4945C: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4945E: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 49460: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 49462: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 49466: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 4946A: mov dword ptr [esp + 0x1b0], ecx */
    P_U32((esp + 0x1B0u), 0) = (uint32_t)(ecx);
    /* 49471: jge 0x49479 */
    if (CC_GE(fl)) goto L_49479;
    /* 49473: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_49479: ;
    /* 49479: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 4947F: movss xmm4, dword ptr [esp + 0x8c] */
    xm4.u[0] = P_U32((esp + 0x8Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49488: movss xmm5, dword ptr [esp + 0x6c] */
    xm5.u[0] = P_U32((esp + 0x6Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4948E: movss xmm3, dword ptr [esp + 0x12c] */
    xm3.u[0] = P_U32((esp + 0x12Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49497: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4949B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 494A1: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 494A5: addss xmm4, dword ptr [0x54f7d4] */
    xm4.f[0] = xm4.f[0] + F32(0x0054F7D4u, 0);
    /* 494AD: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 494B1: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 494B7: addss xmm5, dword ptr [0x54f854] */
    xm5.f[0] = xm5.f[0] + F32(0x0054F854u, 0);
    /* 494BF: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 494C3: movss xmm4, dword ptr [esp + 0x128] */
    xm4.u[0] = P_U32((esp + 0x128u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 494CC: movss dword ptr [esp + 0x158], xmm0 */
    P_U32((esp + 0x158u), 0) = xm0.u[0];
    /* 494D5: mov edx, dword ptr [esp + 0x158] */
    edx = P_U32((esp + 0x158u), 0);
    /* 494DC: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 494E2: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 494E6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 494E9: mulss xmm6, dword ptr [esp + 0x64] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x64u), 0);
    /* 494EF: movss dword ptr [esp + 0x15c], xmm0 */
    P_U32((esp + 0x15Cu), 0) = xm0.u[0];
    /* 494F8: mov ecx, dword ptr [esp + 0x15c] */
    ecx = P_U32((esp + 0x15Cu), 0);
    /* 494FF: mov dword ptr [esp + 0x118], edx */
    P_U32((esp + 0x118u), 0) = (uint32_t)(edx);
    /* 49506: movss xmm0, dword ptr [esp + 0x118] */
    xm0.u[0] = P_U32((esp + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4950F: addss xmm0, dword ptr [esp + 0x1a8] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1A8u), 0);
    /* 49518: mov dword ptr [esp + 0x11c], ecx */
    P_U32((esp + 0x11Cu), 0) = (uint32_t)(ecx);
    /* 4951F: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 49528: movss xmm0, dword ptr [esp + 0x11c] */
    xm0.u[0] = P_U32((esp + 0x11Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49531: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 49538: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 4953C: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 49545: movss xmm0, dword ptr [esp + 0x174] */
    xm0.u[0] = P_U32((esp + 0x174u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4954E: mov ecx, dword ptr [esp + 0x9c] */
    ecx = P_U32((esp + 0x9Cu), 0);
    /* 49555: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 49559: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 4955C: mulss xmm3, dword ptr [esp + 0x64] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x64u), 0);
    /* 49562: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 49566: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 49569: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 4956D: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 49571: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 49574: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 49578: movss dword ptr [esp + 0xa0], xmm4 */
    P_U32((esp + 0xA0u), 0) = xm4.u[0];
    /* 49581: mov edx, dword ptr [esp + 0xa0] */
    edx = P_U32((esp + 0xA0u), 0);
    /* 49588: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 4958C: mov dword ptr [esp + 0xb0], edx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* 49593: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 49596: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 4959A: movss dword ptr [esp + 0xa4], xmm4 */
    P_U32((esp + 0xA4u), 0) = xm4.u[0];
    /* 495A3: mov ecx, dword ptr [esp + 0xa4] */
    ecx = P_U32((esp + 0xA4u), 0);
    /* 495AA: movss xmm4, dword ptr [esp + 0xb0] */
    xm4.u[0] = P_U32((esp + 0xB0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 495B3: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 495B7: movss dword ptr [esp + 0xc0], xmm4 */
    P_U32((esp + 0xC0u), 0) = xm4.u[0];
    /* 495C0: mov edx, dword ptr [esp + 0xc0] */
    edx = P_U32((esp + 0xC0u), 0);
    /* 495C7: mov dword ptr [esp + 0xb4], ecx */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(ecx);
    /* 495CE: movss xmm4, dword ptr [esp + 0xb4] */
    xm4.u[0] = P_U32((esp + 0xB4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 495D7: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 495DB: movss dword ptr [esp + 0xc4], xmm4 */
    P_U32((esp + 0xC4u), 0) = xm4.u[0];
    /* 495E4: mov ecx, dword ptr [esp + 0xc4] */
    ecx = P_U32((esp + 0xC4u), 0);
    /* 495EB: mov dword ptr [esp + 0xd0], edx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(edx);
    /* 495F2: movss xmm4, dword ptr [esp + 0xd0] */
    xm4.u[0] = P_U32((esp + 0xD0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 495FB: addss xmm4, dword ptr [esp + 0x38] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x38u), 0);
    /* 49601: movss dword ptr [esp + 0xe0], xmm4 */
    P_U32((esp + 0xE0u), 0) = xm4.u[0];
    /* 4960A: mov edx, dword ptr [esp + 0xe0] */
    edx = P_U32((esp + 0xE0u), 0);
    /* 49611: mov dword ptr [esp + 0xd4], ecx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(ecx);
    /* 49618: movss xmm4, dword ptr [esp + 0xd4] */
    xm4.u[0] = P_U32((esp + 0xD4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49621: addss xmm4, dword ptr [esp + 0x3c] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 49627: movss dword ptr [esp + 0xe4], xmm4 */
    P_U32((esp + 0xE4u), 0) = xm4.u[0];
    /* 49630: mov ecx, dword ptr [esp + 0xe4] */
    ecx = P_U32((esp + 0xE4u), 0);
    /* 49637: mov dword ptr [esp + edi + 0x1e8], edx */
    U32((esp + edi + 0x1E8u), 0) = (uint32_t)(edx);
    /* 4963E: mov dword ptr [esp + edi + 0x1ec], ecx */
    U32((esp + edi + 0x1ECu), 0) = (uint32_t)(ecx);
    /* 49645: movss xmm4, dword ptr [esp + edi + 0x1e8] */
    xm4.u[0] = U32((esp + edi + 0x1E8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4964E: mov ecx, dword ptr [esp + 0x84] */
    ecx = P_U32((esp + 0x84u), 0);
    /* 49655: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 49659: movss dword ptr [esp + 0xf0], xmm4 */
    P_U32((esp + 0xF0u), 0) = xm4.u[0];
    /* 49662: movss xmm4, dword ptr [ecx - 8] */
    xm4.u[0] = U32((ecx + 0xFFFFFFF8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49667: mov edx, dword ptr [esp + 0xf0] */
    edx = P_U32((esp + 0xF0u), 0);
    /* 4966E: subss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    /* 49672: movss dword ptr [esp + 0xf4], xmm4 */
    P_U32((esp + 0xF4u), 0) = xm4.u[0];
    /* 4967B: mov dword ptr [esp + edi + 0x1f0], edx */
    U32((esp + edi + 0x1F0u), 0) = (uint32_t)(edx);
    /* 49682: mov edx, dword ptr [esp + 0xf4] */
    edx = P_U32((esp + 0xF4u), 0);
    /* 49689: mov dword ptr [esp + edi + 0x1f4], edx */
    U32((esp + edi + 0x1F4u), 0) = (uint32_t)(edx);
    /* 49690: movss xmm4, dword ptr [esp + edi + 0x1f0] */
    xm4.u[0] = U32((esp + edi + 0x1F0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49699: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 4969D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 496A1: movss dword ptr [esp + 0x100], xmm4 */
    P_U32((esp + 0x100u), 0) = xm4.u[0];
    /* 496AA: mov edx, dword ptr [esp + 0x100] */
    edx = P_U32((esp + 0x100u), 0);
    /* 496B1: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 496B5: movss xmm3, dword ptr [esp + 0x80] */
    xm3.u[0] = P_U32((esp + 0x80u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 496BE: mov dword ptr [esp + edi + 0x1f8], edx */
    U32((esp + edi + 0x1F8u), 0) = (uint32_t)(edx);
    /* 496C5: movss dword ptr [esp + 0x104], xmm0 */
    P_U32((esp + 0x104u), 0) = xm0.u[0];
    /* 496CE: mov edx, dword ptr [esp + 0x104] */
    edx = P_U32((esp + 0x104u), 0);
    /* 496D5: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 496DE: movss dword ptr [esp + edi + 0x260], xmm3 */
    U32((esp + edi + 0x260u), 0) = xm3.u[0];
    /* 496E7: movss xmm4, dword ptr [esp + 0x30] */
    xm4.u[0] = P_U32((esp + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 496ED: mov dword ptr [esp + edi + 0x1fc], edx */
    U32((esp + edi + 0x1FCu), 0) = (uint32_t)(edx);
    /* 496F4: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 496F8: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 496FC: movss dword ptr [eax - 4], xmm1 */
    U32((eax + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 49701: addss xmm1, dword ptr [0x3b23c4] */
    xm1.f[0] = xm1.f[0] + F32(0x003B23C4u, 0);
    /* 49709: movss dword ptr [eax - 8], xmm0 */
    U32((eax + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 4970E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 49712: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 49717: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 49719: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 4971C: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 4971F: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 49722: movss dword ptr [eax + 0x10], xmm3 */
    U32((eax + 0x10u), 0) = xm3.u[0];
    /* 49727: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
    /* 4972C: mov esi, dword ptr [esp + edi + 0x260] */
    esi = U32((esp + edi + 0x260u), 0);
    /* 49733: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 49736: mov esi, dword ptr [esp + edi + 0x264] */
    esi = U32((esp + edi + 0x264u), 0);
    /* 4973D: mov dword ptr [eax + 0x1c], esi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(esi);
    /* 49740: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 49744: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 49747: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 4974A: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 4974E: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 49752: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* 49759: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 4975D: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 49760: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 49763: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 49766: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 49769: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4976A: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 4976E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 49772: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 49776: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 4977A: jne 0x4909e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4909E; }
    /* 49780: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49785: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4978D: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 49790: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 49794: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 4979C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4979F: mulss xmm3, dword ptr [0x3b1af0] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1AF0u, 0);
    /* 497A7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 497AA: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 497AE: jbe 0x4982c */
    if (CC_BE(fl)) goto L_4982C;
    /* 497B0: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 497B4: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 497B8: movss dword ptr [esp + 0x160], xmm0 */
    P_U32((esp + 0x160u), 0) = xm0.u[0];
    /* 497C1: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 497C5: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 497C9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 497CD: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 497D1: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 497D4: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 497D7: movss xmm1, dword ptr [esp + 0x160] */
    xm1.u[0] = P_U32((esp + 0x160u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 497E0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 497E4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 497E7: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 497EA: movaps xmmword ptr [esp + 0x1c0], xmm0 */
    lf_store_ps((esp + 0x1C0u), &xm0);
    /* 497F2: mov edx, dword ptr [esp + 0x1c0] */
    edx = P_U32((esp + 0x1C0u), 0);
    /* 497F9: mov eax, dword ptr [esp + 0x1c4] */
    eax = P_U32((esp + 0x1C4u), 0);
    /* 49800: mov ecx, dword ptr [esp + 0x1c8] */
    ecx = P_U32((esp + 0x1C8u), 0);
    /* 49807: mov dword ptr [esp + 0x190], edx */
    P_U32((esp + 0x190u), 0) = (uint32_t)(edx);
    /* 4980E: mov edx, dword ptr [esp + 0x1cc] */
    edx = P_U32((esp + 0x1CCu), 0);
    /* 49815: mov dword ptr [esp + 0x194], eax */
    P_U32((esp + 0x194u), 0) = (uint32_t)(eax);
    /* 4981C: mov dword ptr [esp + 0x198], ecx */
    P_U32((esp + 0x198u), 0) = (uint32_t)(ecx);
    /* 49823: mov dword ptr [esp + 0x19c], edx */
    P_U32((esp + 0x19Cu), 0) = (uint32_t)(edx);
    /* 4982A: jmp 0x49839 */
    goto L_49839;
L_4982C: ;
    /* 4982C: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 49831: movaps xmmword ptr [esp + 0x190], xmm0 */
    lf_store_ps((esp + 0x190u), &xm0);
L_49839: ;
    /* 49839: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4983F: lea eax, [esp + 0x260] */
    eax = (esp + 0x260u);
    /* 49846: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49847: lea ecx, [esp + 0x1d4] */
    ecx = (esp + 0x1D4u);
    /* 4984E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4984F: lea edx, [esp + 0x1c0] */
    edx = (esp + 0x1C0u);
    /* 49856: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 4985A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4985B: mov eax, 6 */
    eax = 0x6u;
    /* 49860: lea ecx, [esp + 0x19c] */
    ecx = (esp + 0x19Cu);
    /* 49867: movss dword ptr [esp + 0x1a8], xmm0 */
    P_U32((esp + 0x1A8u), 0) = xm0.u[0];
    /* 49870: call 0x1c8580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C8580)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 49875: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4987E: movss xmm2, dword ptr [esp + 0xb8] */
    xm2.u[0] = P_U32((esp + 0xB8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 49887: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4988C: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 4988F: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49895: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4989D: movss xmm5, dword ptr [esp + 0x30] */
    xm5.u[0] = P_U32((esp + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 498A3: mov edx, dword ptr [esp + 0x1bc] */
    edx = P_U32((esp + 0x1BCu), 0);
    /* 498AA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 498AD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_498B0: ;
    /* 498B0: subss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x74u), 0);
    /* 498B6: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 498BA: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 498BF: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 498C5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 498C6: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 498CA: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 498D0: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* 498D9: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 498DD: jne 0x48f50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_48F50; }
L_498E3: ;
    /* 498E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 498E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 498E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 498E6: mov esp, ebp */
    esp = ebp;
    /* 498E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 498E9: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_ho_edi = edi; /*HIDOUT*/
    xb_ho_esi = esi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

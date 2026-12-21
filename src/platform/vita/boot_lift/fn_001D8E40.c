/* 0x001D8E40 — elevado automáticamente de 1306 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DC000(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D8E40(uint32_t eax)
{
    XB_COV(4412);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1D8E40: ;
    /* 1D8E40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8E41: mov ebp, esp */
    ebp = esp;
    /* 1D8E43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8E46: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8E49: movss xmm3, dword ptr [eax + 0x68] */
    xm3.u[0] = U32((eax + 0x68u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8E4E: movss xmm4, dword ptr [eax + 0x6c] */
    xm4.u[0] = U32((eax + 0x6Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D8E53: movss xmm0, dword ptr [eax + 0x7c] */
    xm0.u[0] = U32((eax + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8E58: movss xmm1, dword ptr [eax + 0x80] */
    xm1.u[0] = U32((eax + 0x80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8E60: movss xmm2, dword ptr [eax + 0x84] */
    xm2.u[0] = U32((eax + 0x84u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D8E68: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D8E70: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 1D8E73: subss xmm5, dword ptr [eax + 0x78] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0x78u), 0);
    /* 1D8E78: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8E79: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 1D8E7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8E7D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1D8E83: movss dword ptr [eax + 0x150], xmm1 */
    U32((eax + 0x150u), 0) = xm1.u[0];
    /* 1D8E8B: movss dword ptr [eax + 0x144], xmm1 */
    U32((eax + 0x144u), 0) = xm1.u[0];
    /* 1D8E93: movss dword ptr [eax + 0x138], xmm1 */
    U32((eax + 0x138u), 0) = xm1.u[0];
    /* 1D8E9B: movss dword ptr [eax + 0x12c], xmm1 */
    U32((eax + 0x12Cu), 0) = xm1.u[0];
    /* 1D8EA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8EA4: lea edi, [eax + 0x124] */
    edi = (eax + 0x124u);
    /* 1D8EAA: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 1D8EAD: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1D8EB1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1D8EB4: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1D8EB8: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 1D8EBB: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1D8EBF: movss dword ptr [edi + 0x18], xmm1 */
    U32((edi + 0x18u), 0) = xm1.u[0];
    /* 1D8EC4: movss dword ptr [edi + 0xc], xmm1 */
    U32((edi + 0xCu), 0) = xm1.u[0];
    /* 1D8EC9: movss dword ptr [edi + 0x5c], xmm2 */
    U32((edi + 0x5Cu), 0) = xm2.u[0];
    /* 1D8ECE: movss dword ptr [edi + 0x50], xmm2 */
    U32((edi + 0x50u), 0) = xm2.u[0];
    /* 1D8ED3: movss dword ptr [edi + 0x44], xmm2 */
    U32((edi + 0x44u), 0) = xm2.u[0];
    /* 1D8ED8: movss dword ptr [edi + 0x38], xmm2 */
    U32((edi + 0x38u), 0) = xm2.u[0];
    /* 1D8EDD: subss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] - xm2.f[0];
    /* 1D8EE1: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 1D8EE4: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1D8EE7: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1D8EEB: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1D8EEE: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1D8EF2: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* 1D8EF6: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1D8EFA: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D8F00: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1D8F04: add ebx, 0x50 */
    ebx = lf_add(&fl, ebx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8F07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8F08: movss dword ptr [edi + 0x48], xmm1 */
    U32((edi + 0x48u), 0) = xm1.u[0];
    /* 1D8F0D: movss dword ptr [edi + 0x3c], xmm1 */
    U32((edi + 0x3Cu), 0) = xm1.u[0];
    /* 1D8F12: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1D8F15: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1D8F19: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D8F1B: movss dword ptr [edi + 0x28], xmm0 */
    U32((edi + 0x28u), 0) = xm0.u[0];
    /* 1D8F20: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 1D8F25: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1D8F29: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1D8F2C: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 1D8F30: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1D8F34: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 1D8F38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8F39: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8F3A: lea esi, [eax + 0x94] */
    esi = (eax + 0x94u);
    /* 1D8F40: movss dword ptr [edi + 0x24], xmm6 */
    U32((edi + 0x24u), 0) = xm6.u[0];
    /* 1D8F45: movss dword ptr [edi], xmm6 */
    U32((edi), 0) = xm6.u[0];
    /* 1D8F49: movss dword ptr [edi + 0x54], xmm5 */
    U32((edi + 0x54u), 0) = xm5.u[0];
    /* 1D8F4E: movss dword ptr [edi + 0x30], xmm5 */
    U32((edi + 0x30u), 0) = xm5.u[0];
    /* 1D8F53: movss dword ptr [edi + 0x10], xmm1 */
    U32((edi + 0x10u), 0) = xm1.u[0];
    /* 1D8F58: movss dword ptr [edi + 4], xmm1 */
    U32((edi + 0x4u), 0) = xm1.u[0];
    /* 1D8F5D: movss dword ptr [edi + 0x40], xmm0 */
    U32((edi + 0x40u), 0) = xm0.u[0];
    /* 1D8F62: movss dword ptr [edi + 0x34], xmm0 */
    U32((edi + 0x34u), 0) = xm0.u[0];
    /* 1D8F67: movss dword ptr [edi + 0x58], xmm2 */
    U32((edi + 0x58u), 0) = xm2.u[0];
    /* 1D8F6C: movss dword ptr [edi + 0x4c], xmm2 */
    U32((edi + 0x4Cu), 0) = xm2.u[0];
    /* 1D8F71: call 0x1dc000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DC000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1D8F76: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8F79: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8F7C: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1D8F7E: mov eax, esi */
    eax = esi;
    /* 1D8F80: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D8F82: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1D8F85: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1D8F88: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1D8F8B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1D8F8E: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D8F93: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8F97: mulss xmm0, dword ptr [edi + 0x34] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x34u), 0);
    /* 1D8F9C: mulss xmm1, dword ptr [edi + 0x30] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x30u), 0);
    /* 1D8FA1: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1D8FA3: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D8FA6: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1D8FA9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D8FAD: movss xmm1, dword ptr [edi + 0x38] */
    xm1.u[0] = U32((edi + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D8FB2: mulss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x8u), 0);
    /* 1D8FB7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D8FBB: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 1D8FC0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1D8FC3: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8FC6: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8FC8: mov byte ptr [esi + 0x10], dl */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 1D8FCB: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8FCE: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8FD0: mov byte ptr [esi + 0x11], al */
    U8((esi + 0x11u), 0) = (uint8_t)(LO8(eax));
    /* 1D8FD3: sar ecx, 0x1f */
    ecx = lf_sar(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8FD6: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D8FD8: mov byte ptr [esi + 0x12], cl */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(ecx));
    /* 1D8FDB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1D8FDE: subss xmm2, dword ptr [esi] */
    xm2.f[0] = xm2.f[0] - F32((esi), 0);
    /* 1D8FE2: movss dword ptr [esi + 0x14], xmm2 */
    U32((esi + 0x14u), 0) = xm2.u[0];
    /* 1D8FE7: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1D8FEA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1D8FED: subss xmm1, dword ptr [esi + 4] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x4u), 0);
    /* 1D8FF2: movss dword ptr [esi + 0x18], xmm1 */
    U32((esi + 0x18u), 0) = xm1.u[0];
    /* 1D8FF7: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1D8FFA: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1D8FFD: subss xmm3, dword ptr [esi + 8] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x8u), 0);
    /* 1D9002: movss dword ptr [esi + 0x1c], xmm3 */
    U32((esi + 0x1Cu), 0) = xm3.u[0];
    /* 1D9007: mulss xmm1, dword ptr [edi + 4] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x4u), 0);
    /* 1D900C: movss xmm4, dword ptr [edi] */
    xm4.u[0] = U32((edi), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D9010: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 1D9013: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1D9017: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1D901B: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D9020: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1D9024: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9027: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1D902B: movss dword ptr [esi + 0x20], xmm4 */
    U32((esi + 0x20u), 0) = xm4.u[0];
    /* 1D9030: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9032: mov byte ptr [esi + 0x24], dl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 1D9035: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9038: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D903A: mov byte ptr [esi + 0x25], al */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(eax));
    /* 1D903D: sar ecx, 0x1f */
    ecx = lf_sar(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9040: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9042: mov byte ptr [esi + 0x26], cl */
    U8((esi + 0x26u), 0) = (uint8_t)(LO8(ecx));
    /* 1D9045: movss xmm3, dword ptr [edi + 0x4c] */
    xm3.u[0] = U32((edi + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D904A: subss xmm3, dword ptr [edi + 0x40] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0x40u), 0);
    /* 1D904F: movss xmm1, dword ptr [edi + 0x50] */
    xm1.u[0] = U32((edi + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D9054: subss xmm1, dword ptr [edi + 0x44] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x44u), 0);
    /* 1D9059: movss xmm5, dword ptr [edi + 0x10] */
    xm5.u[0] = U32((edi + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D905E: subss xmm5, dword ptr [edi + 0x40] */
    xm5.f[0] = xm5.f[0] - F32((edi + 0x40u), 0);
    /* 1D9063: movss xmm7, dword ptr [edi + 0x14] */
    xm7.u[0] = U32((edi + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D9068: subss xmm7, dword ptr [edi + 0x44] */
    xm7.f[0] = xm7.f[0] - F32((edi + 0x44u), 0);
    /* 1D906D: movss xmm6, dword ptr [edi + 0x48] */
    xm6.u[0] = U32((edi + 0x48u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D9072: subss xmm6, dword ptr [edi + 0x3c] */
    xm6.f[0] = xm6.f[0] - F32((edi + 0x3Cu), 0);
    /* 1D9077: movss xmm4, dword ptr [edi + 0xc] */
    xm4.u[0] = U32((edi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D907C: subss xmm4, dword ptr [edi + 0x3c] */
    xm4.f[0] = xm4.f[0] - F32((edi + 0x3Cu), 0);
    /* 1D9081: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1D9087: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 1D908A: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* 1D908E: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 1D9094: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1D9098: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1D909C: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 1D909F: mulss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    /* 1D90A3: movss xmm7, dword ptr [esp + 0x20] */
    xm7.u[0] = P_U32((esp + 0x20u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D90A9: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 1D90AD: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 1D90B1: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1D90B5: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1D90B9: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* 1D90BD: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 1D90C0: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 1D90C4: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1D90C7: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1D90CB: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 1D90CF: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 1D90D2: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 1D90D6: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 1D90DA: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 1D90DD: movaps xmmword ptr [esp + 0x40], xmm7 */
    lf_store_ps_p((esp + 0x40u), &xm7);
    /* 1D90E2: cmpltss xmm7, xmm6 */
    { float x = xm7.f[0], y = xm6.f[0]; xm7.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1D90E7: movaps xmmword ptr [esp + 0x30], xmm6 */
    lf_store_ps_p((esp + 0x30u), &xm6);
    /* 1D90EC: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* 1D90F2: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
    /* 1D90F7: movaps xmmword ptr [esp + 0x30], xmm6 */
    lf_store_ps_p((esp + 0x30u), &xm6);
    /* 1D90FC: rsqrtss xmm6, xmm6 */
    xm6.f[0] = 1.0f / sse_sqrt(xm6.f[0]);
    /* 1D9100: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* 1D9106: movaps xmm6, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm6, (esp + 0x30u));
    /* 1D910B: andps xmm6, xmm7 */
    xm6.u[0] = xm6.u[0] & xm7.u[0];
    xm6.u[1] = xm6.u[1] & xm7.u[1];
    xm6.u[2] = xm6.u[2] & xm7.u[2];
    xm6.u[3] = xm6.u[3] & xm7.u[3];
    /* 1D910E: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1D9112: movss dword ptr [edx], xmm6 */
    U32((edx), 0) = xm6.u[0];
    /* 1D9116: movss xmm6, dword ptr [esp + 0x14] */
    xm6.u[0] = P_U32((esp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D911C: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 1D9120: movss dword ptr [esi + 0x28], xmm1 */
    U32((esi + 0x28u), 0) = xm1.u[0];
    /* 1D9125: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1D9128: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 1D912C: movss dword ptr [esi + 0x2c], xmm2 */
    U32((esi + 0x2Cu), 0) = xm2.u[0];
    /* 1D9131: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 1D9134: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 1D9138: movss xmm6, dword ptr [esp + 0x2c] */
    xm6.u[0] = P_U32((esp + 0x2Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1D913E: movss dword ptr [esi + 0x30], xmm3 */
    U32((esi + 0x30u), 0) = xm3.u[0];
    /* 1D9143: mulss xmm2, dword ptr [edi + 0x10] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0x10u), 0);
    /* 1D9148: mulss xmm1, dword ptr [edi + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0xCu), 0);
    /* 1D914D: mulss xmm3, dword ptr [edi + 0x14] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0x14u), 0);
    /* 1D9152: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1D9155: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1D9159: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1D915D: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9160: movss dword ptr [esi + 0x34], xmm2 */
    U32((esi + 0x34u), 0) = xm2.u[0];
    /* 1D9165: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9167: mov byte ptr [esi + 0x38], al */
    U8((esi + 0x38u), 0) = (uint8_t)(LO8(eax));
    /* 1D916A: sar ecx, 0x1f */
    ecx = lf_sar(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D916D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D916F: mov byte ptr [esi + 0x39], cl */
    U8((esi + 0x39u), 0) = (uint8_t)(LO8(ecx));
    /* 1D9172: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9175: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9177: mov byte ptr [esi + 0x3a], dl */
    U8((esi + 0x3Au), 0) = (uint8_t)(LO8(edx));
    /* 1D917A: movss xmm1, dword ptr [edi + 0x34] */
    xm1.u[0] = U32((edi + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D917F: subss xmm1, dword ptr [edi + 0x40] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x40u), 0);
    /* 1D9184: movss xmm3, dword ptr [edi + 0x38] */
    xm3.u[0] = U32((edi + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D9189: subss xmm3, dword ptr [edi + 0x44] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0x44u), 0);
    /* 1D918E: movss xmm2, dword ptr [edi + 0x30] */
    xm2.u[0] = U32((edi + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D9193: subss xmm2, dword ptr [edi + 0x3c] */
    xm2.f[0] = xm2.f[0] - F32((edi + 0x3Cu), 0);
    /* 1D9198: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1D919E: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 1D91A1: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1D91A5: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1D91A9: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 1D91AD: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 1D91B1: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 1D91B4: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1D91B8: movss xmm5, dword ptr [esp + 0x1c] */
    xm5.u[0] = P_U32((esp + 0x1Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D91BE: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1D91C2: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 1D91C6: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 1D91CA: subss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    /* 1D91CE: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1D91D1: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1D91D5: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1D91D8: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1D91DC: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 1D91E0: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 1D91E3: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1D91E7: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 1D91EB: movaps xmm5, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm5, (esp + 0x40u));
    /* 1D91F0: movaps xmmword ptr [esp + 0x30], xmm4 */
    lf_store_ps_p((esp + 0x30u), &xm4);
    /* 1D91F5: cmpltss xmm5, xmm4 */
    { float x = xm5.f[0], y = xm4.f[0]; xm5.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1D91FA: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* 1D9200: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm5, (esp + 0x30u));
    /* 1D9205: movaps xmmword ptr [esp + 0x30], xmm4 */
    lf_store_ps_p((esp + 0x30u), &xm4);
    /* 1D920A: rsqrtss xmm4, xmm4 */
    xm4.f[0] = 1.0f / sse_sqrt(xm4.f[0]);
    /* 1D920E: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 1D9214: movaps xmm4, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm4, (esp + 0x30u));
    /* 1D9219: andps xmm4, xmm5 */
    xm4.u[0] = xm4.u[0] & xm5.u[0];
    xm4.u[1] = xm4.u[1] & xm5.u[1];
    xm4.u[2] = xm4.u[2] & xm5.u[2];
    xm4.u[3] = xm4.u[3] & xm5.u[3];
    /* 1D921C: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1D9220: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 1D9224: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D922A: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1D922E: movss dword ptr [esi + 0x3c], xmm1 */
    U32((esi + 0x3Cu), 0) = xm1.u[0];
    /* 1D9233: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 1D9236: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1D923A: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 1D923D: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1D9241: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 1D9244: movss dword ptr [esi + 0x40], xmm5 */
    U32((esi + 0x40u), 0) = xm5.u[0];
    /* 1D9249: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1D924C: movss dword ptr [esi + 0x44], xmm6 */
    U32((esi + 0x44u), 0) = xm6.u[0];
    /* 1D9251: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1D9254: sar ecx, 0x1f */
    ecx = lf_sar(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9257: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9259: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D925C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1D925F: mulss xmm3, dword ptr [edi + 0xc] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0xCu), 0);
    /* 1D9264: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9266: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9269: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D926B: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 1D926E: mulss xmm2, dword ptr [edi + 0x10] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0x10u), 0);
    /* 1D9273: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1D9277: movaps xmm3, xmm6 */
    xm3 = xm6;
    /* 1D927A: mulss xmm3, dword ptr [edi + 0x14] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0x14u), 0);
    /* 1D927F: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1D9283: movss dword ptr [esi + 0x48], xmm2 */
    U32((esi + 0x48u), 0) = xm2.u[0];
    /* 1D9288: mov byte ptr [esi + 0x4c], cl */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(ecx));
    /* 1D928B: mov byte ptr [esi + 0x4d], dl */
    U8((esi + 0x4Du), 0) = (uint8_t)(LO8(edx));
    /* 1D928E: mov byte ptr [esi + 0x4e], al */
    U8((esi + 0x4Eu), 0) = (uint8_t)(LO8(eax));
    /* 1D9291: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1D9294: subss xmm2, dword ptr [esi + 0x28] */
    xm2.f[0] = xm2.f[0] - F32((esi + 0x28u), 0);
    /* 1D9299: movss dword ptr [esi + 0x50], xmm2 */
    U32((esi + 0x50u), 0) = xm2.u[0];
    /* 1D929E: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 1D92A1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1D92A4: subss xmm3, dword ptr [esi + 0x2c] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x2Cu), 0);
    /* 1D92A9: movss dword ptr [esi + 0x54], xmm3 */
    U32((esi + 0x54u), 0) = xm3.u[0];
    /* 1D92AE: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 1D92B1: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1D92B4: subss xmm4, dword ptr [esi + 0x30] */
    xm4.f[0] = xm4.f[0] - F32((esi + 0x30u), 0);
    /* 1D92B9: movss dword ptr [esi + 0x58], xmm4 */
    U32((esi + 0x58u), 0) = xm4.u[0];
    /* 1D92BE: mulss xmm2, dword ptr [edi + 0x24] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0x24u), 0);
    /* 1D92C3: mulss xmm3, dword ptr [edi + 0x28] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0x28u), 0);
    /* 1D92C8: mulss xmm4, dword ptr [edi + 0x2c] */
    xm4.f[0] = xm4.f[0] * F32((edi + 0x2Cu), 0);
    /* 1D92CD: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 1D92D0: sar ecx, 0x1f */
    ecx = lf_sar(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D92D3: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1D92D7: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D92D9: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D92DC: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 1D92E0: movss dword ptr [esi + 0x5c], xmm2 */
    U32((esi + 0x5Cu), 0) = xm2.u[0];
    /* 1D92E5: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D92E7: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D92EA: mov byte ptr [esi + 0x60], cl */
    U8((esi + 0x60u), 0) = (uint8_t)(LO8(ecx));
    /* 1D92ED: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D92EF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1D92F2: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 1D92F6: mov byte ptr [esi + 0x61], dl */
    U8((esi + 0x61u), 0) = (uint8_t)(LO8(edx));
    /* 1D92F9: mov byte ptr [esi + 0x62], al */
    U8((esi + 0x62u), 0) = (uint8_t)(LO8(eax));
    /* 1D92FC: movss dword ptr [esi + 0x64], xmm2 */
    U32((esi + 0x64u), 0) = xm2.u[0];
    /* 1D9301: mov ecx, dword ptr [esi + 0x64] */
    ecx = U32((esi + 0x64u), 0);
    /* 1D9304: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1D9307: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 1D930B: movss dword ptr [esi + 0x68], xmm1 */
    U32((esi + 0x68u), 0) = xm1.u[0];
    /* 1D9310: mov edx, dword ptr [esi + 0x68] */
    edx = U32((esi + 0x68u), 0);
    /* 1D9313: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 1D9317: movss dword ptr [esi + 0x6c], xmm0 */
    U32((esi + 0x6Cu), 0) = xm0.u[0];
    /* 1D931C: mulss xmm1, dword ptr [edi + 0x28] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x28u), 0);
    /* 1D9321: mulss xmm2, dword ptr [edi + 0x24] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0x24u), 0);
    /* 1D9326: mulss xmm0, dword ptr [edi + 0x2c] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x2Cu), 0);
    /* 1D932B: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 1D932E: sar ecx, 0x1f */
    ecx = lf_sar(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9331: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9333: sar edx, 0x1f */
    edx = lf_sar(&fl, edx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9336: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9338: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D933B: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1D933F: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D9341: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1D9345: movss dword ptr [esi + 0x70], xmm1 */
    U32((esi + 0x70u), 0) = xm1.u[0];
    /* 1D934A: mov byte ptr [esi + 0x74], cl */
    U8((esi + 0x74u), 0) = (uint8_t)(LO8(ecx));
    /* 1D934D: mov byte ptr [esi + 0x75], dl */
    U8((esi + 0x75u), 0) = (uint8_t)(LO8(edx));
    /* 1D9350: mov byte ptr [esi + 0x76], al */
    U8((esi + 0x76u), 0) = (uint8_t)(LO8(eax));
    /* 1D9353: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D9354: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D9355: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D9356: mov esp, ebp */
    esp = ebp;
    /* 1D9358: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D9359: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

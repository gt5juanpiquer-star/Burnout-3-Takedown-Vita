/* 0x001100E0 — elevado automáticamente de 1428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

float fn_001100E0_elev(float a_s0, float a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 20;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_1100E0: ;
    /* 1100E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1100E1: mov ebp, esp */
    ebp = esp;
    /* 1100E3: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1100E6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1100E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1100EA: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1100ED: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1100F1: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* 1100F5: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* 1100FA: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1100FF: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* 110104: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 110107: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* 11010C: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110110: subss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] - F32((ecx), 0);
    /* 110114: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 110117: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 11011A: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11011F: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* 110124: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110129: subss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x4u), 0);
    /* 11012E: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 110131: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 110134: movss xmm1, dword ptr [ebp - 0x2c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 110139: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* 11013E: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 110141: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 110144: movss xmm5, dword ptr [ebp - 0x28] */
    xm5.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 110149: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 11014C: movss xmm3, dword ptr [ebp - 0x24] */
    xm3.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 110151: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 110154: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 110157: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 11015B: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 11015F: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 110163: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 110168: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 11016B: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11016D: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 110170: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110178: comiss xmm0, dword ptr [ebp + 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x8u), 0));
    /* 11017C: jb 0x11018b */
    if (CC_B(fl)) goto L_11018B;
    /* 11017E: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110186: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 110187: mov esp, ebp */
    esp = ebp;
    /* 110189: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11018A: ret  */
    goto Lret;
L_11018B: ;
    /* 11018B: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 11018E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 110191: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 110195: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 110198: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 11019C: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1101A0: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1101A4: subss xmm4, dword ptr [eax] */
    xm4.f[0] = xm4.f[0] - F32((eax), 0);
    /* 1101A8: movss dword ptr [ebp - 0x38], xmm4 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm4.u[0];
    /* 1101AD: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1101B0: movss xmm4, dword ptr [ecx + 4] */
    xm4.u[0] = U32((ecx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1101B5: subss xmm4, dword ptr [eax + 4] */
    xm4.f[0] = xm4.f[0] - F32((eax + 0x4u), 0);
    /* 1101BA: movss dword ptr [ebp - 0x34], xmm4 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm4.u[0];
    /* 1101BF: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 1101C2: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1101C5: movss xmm4, dword ptr [ebp - 0x28] */
    xm4.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1101CA: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 1101CD: movss xmm6, dword ptr [ebp - 0x24] */
    xm6.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1101D2: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1101D6: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 1101DA: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 1101DE: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1101E2: subss xmm4, dword ptr [eax] */
    xm4.f[0] = xm4.f[0] - F32((eax), 0);
    /* 1101E6: movss dword ptr [ebp - 0x38], xmm4 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm4.u[0];
    /* 1101EB: movss xmm4, dword ptr [edx + 4] */
    xm4.u[0] = U32((edx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1101F0: subss xmm4, dword ptr [eax + 4] */
    xm4.f[0] = xm4.f[0] - F32((eax + 0x4u), 0);
    /* 1101F5: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1101F8: movss dword ptr [ebp - 0x34], xmm4 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm4.u[0];
    /* 1101FD: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 110205: movss dword ptr [ebp - 4], xmm7 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm7.u[0];
    /* 11020A: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 11020D: divss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] / xm0.f[0];
    /* 110211: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 110214: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 110217: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 11021A: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 11021E: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 110221: movss dword ptr [ebp + 8], xmm4 */
    U32((ebp + 0x8u), 0) = xm4.u[0];
    /* 110226: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 11022B: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110230: maxss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 110235: minss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0x8u), 0));
    /* 11023A: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 11023F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 110242: movss xmm6, dword ptr [ebp - 0x28] */
    xm6.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 110247: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 11024C: movss xmm0, dword ptr [ebp - 0x24] */
    xm0.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110251: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 110255: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 110259: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 11025D: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 110261: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* 110266: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 11026B: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110270: maxss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 110275: minss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFF4u), 0));
    /* 11027A: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 11027F: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110284: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 110287: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 11028B: movss dword ptr [ebp - 0x38], xmm6 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm6.u[0];
    /* 110290: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 110293: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 110296: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 110299: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 11029D: movss dword ptr [ebp - 0x34], xmm6 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm6.u[0];
    /* 1102A2: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1102A5: movss xmm6, dword ptr [ebp - 0x30] */
    xm6.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1102AA: addss xmm6, dword ptr [eax] */
    xm6.f[0] = xm6.f[0] + F32((eax), 0);
    /* 1102AE: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 1102B1: movss dword ptr [ebp - 0x20], xmm6 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm6.u[0];
    /* 1102B6: movss xmm6, dword ptr [ebp - 0x2c] */
    xm6.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1102BB: addss xmm6, dword ptr [eax + 4] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x4u), 0);
    /* 1102C0: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1102C3: movss dword ptr [ebp - 0x1c], xmm6 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm6.u[0];
    /* 1102C8: movss xmm6, dword ptr [ebp + 8] */
    xm6.u[0] = U32((ebp + 0x8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1102CD: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 1102D0: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1102D3: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 1102D6: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 1102D9: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 1102DD: movss dword ptr [ebp - 0x38], xmm7 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm7.u[0];
    /* 1102E2: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1102E5: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 1102E9: movss dword ptr [ebp - 0x34], xmm1 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm1.u[0];
    /* 1102EE: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 1102F1: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1102F4: movss xmm1, dword ptr [ebp - 0x10] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1102F9: addss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] + F32((eax), 0);
    /* 1102FD: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 110300: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 110305: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11030A: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 11030F: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 110312: mov dword ptr [ebp - 0x38], ebx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ebx);
    /* 110315: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 11031A: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11031E: subss xmm1, dword ptr [ebp - 0x30] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFD0u), 0);
    /* 110323: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 110326: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 110329: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 11032C: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* 110331: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 110336: subss xmm1, dword ptr [ebp - 0x2c] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFD4u), 0);
    /* 11033B: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 11033E: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 110341: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* 110346: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 110349: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 11034C: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 11034F: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 110351: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 110354: movss xmm1, dword ptr [ebp - 4] */
    xm1.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 110359: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 11035C: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 11035E: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 110360: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 110363: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 110366: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 110369: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 11036D: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110372: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 110375: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 110378: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11037C: movss dword ptr [ebx], xmm7 */
    U32((ebx), 0) = xm7.u[0];
    /* 110380: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110384: subss xmm0, dword ptr [ebp - 0x38] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFC8u), 0);
    /* 110389: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 11038E: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 110391: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110396: subss xmm0, dword ptr [ebp - 0x34] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFCCu), 0);
    /* 11039B: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1103A0: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1103A3: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1103A6: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* 1103AA: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1103AE: movss xmm2, dword ptr [ebp - 8] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1103B3: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1103B6: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1103BB: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 1103BE: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1103C2: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 1103C6: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1103CA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1103CD: jbe 0x1103fa */
    if (CC_BE(fl)) goto L_1103FA;
    /* 1103CF: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1103D2: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1103D4: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1103D7: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1103DA: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1103DC: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1103DE: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1103E1: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1103E4: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1103E7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1103EA: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1103EF: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1103F3: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1103F6: movss dword ptr [edx], xmm4 */
    U32((edx), 0) = xm4.u[0];
L_1103FA: ;
    /* 1103FA: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1103FD: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 110401: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 110404: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 110408: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11040C: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 110410: subss xmm2, dword ptr [ecx] */
    xm2.f[0] = xm2.f[0] - F32((ecx), 0);
    /* 110414: movss dword ptr [ebp - 0x20], xmm2 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm2.u[0];
    /* 110419: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 11041C: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 110421: subss xmm2, dword ptr [ecx + 4] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x4u), 0);
    /* 110426: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* 11042B: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* 11042E: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 110431: movss xmm6, dword ptr [ebp - 0x28] */
    xm6.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 110436: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 11043A: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 11043D: movss xmm2, dword ptr [ebp - 0x24] */
    xm2.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 110442: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 110445: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 110449: addss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    /* 11044D: movss xmm6, dword ptr [edx] */
    xm6.u[0] = U32((edx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 110451: subss xmm6, dword ptr [ecx] */
    xm6.f[0] = xm6.f[0] - F32((ecx), 0);
    /* 110455: movss dword ptr [ebp - 0x20], xmm6 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm6.u[0];
    /* 11045A: movss xmm6, dword ptr [edx + 4] */
    xm6.u[0] = U32((edx + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11045F: subss xmm6, dword ptr [ecx + 4] */
    xm6.f[0] = xm6.f[0] - F32((ecx + 0x4u), 0);
    /* 110464: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 110467: movss dword ptr [ebp - 0x1c], xmm6 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm6.u[0];
    /* 11046C: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 11046F: divss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] / xm0.f[0];
    /* 110473: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 110476: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 110479: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11047C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 110480: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 110483: movss dword ptr [ebp + 0xc], xmm4 */
    U32((ebp + 0xCu), 0) = xm4.u[0];
    /* 110488: movss dword ptr [ebp + 8], xmm7 */
    U32((ebp + 0x8u), 0) = xm7.u[0];
    /* 11048D: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 110492: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110497: maxss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0x8u), 0));
    /* 11049C: minss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xCu), 0));
    /* 1104A1: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1104A6: movss xmm0, dword ptr [ebp - 0x24] */
    xm0.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1104AB: movss xmm2, dword ptr [ebp - 0x28] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1104B0: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1104B4: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1104B8: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1104BC: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 1104C0: movss dword ptr [ebp + 0xc], xmm4 */
    U32((ebp + 0xCu), 0) = xm4.u[0];
    /* 1104C5: movss dword ptr [ebp + 8], xmm7 */
    U32((ebp + 0x8u), 0) = xm7.u[0];
    /* 1104CA: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1104CF: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1104D4: maxss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0x8u), 0));
    /* 1104D9: minss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xCu), 0));
    /* 1104DE: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 1104E3: movss xmm2, dword ptr [ebp - 0x14] */
    xm2.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1104E8: movss xmm6, dword ptr [ebp - 0xc] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1104ED: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1104F0: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1104F4: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* 1104F9: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1104FC: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 1104FF: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 110502: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 110506: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 11050B: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 11050E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110512: addss xmm0, dword ptr [ebp - 0x20] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFE0u), 0);
    /* 110517: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 11051A: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* 11051F: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110524: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 110529: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 11052C: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 110531: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 110534: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 110537: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11053A: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 11053E: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 110541: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 110546: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 110549: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11054D: mulss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    /* 110551: movss dword ptr [ebp - 0x1c], xmm3 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm3.u[0];
    /* 110556: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 110559: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 11055C: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 11055F: addss xmm0, dword ptr [ebp - 0x18] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFE8u), 0);
    /* 110564: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 110569: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11056E: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 110573: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 110576: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 11057B: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 11057E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110582: subss xmm0, dword ptr [ebp - 0x30] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFD0u), 0);
    /* 110587: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 11058C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110591: subss xmm0, dword ptr [ebp - 0x2c] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFD4u), 0);
    /* 110596: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 110599: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 11059C: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1105A1: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1105A4: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1105A7: movss xmm3, dword ptr [ebp - 8] */
    xm3.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1105AC: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1105AF: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1105B4: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 1105B7: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1105BB: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1105BF: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 1105C3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1105C6: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* 1105C9: jbe 0x1105f1 */
    if (CC_BE(fl)) goto L_1105F1;
    /* 1105CB: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1105CD: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1105CF: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1105D2: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1105D5: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1105D8: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1105DA: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1105DD: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1105E0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1105E3: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* 1105E7: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1105EA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1105ED: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
L_1105F1: ;
    /* 1105F1: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1105F5: subss xmm0, dword ptr [ebp - 0x38] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFC8u), 0);
    /* 1105FA: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 1105FF: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 110602: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110607: subss xmm0, dword ptr [ebp - 0x34] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFCCu), 0);
    /* 11060C: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* 110611: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 110614: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 110617: movss xmm2, dword ptr [ebp - 8] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11061C: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 11061F: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 110624: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 110627: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 11062B: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 11062F: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 110633: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 110636: jbe 0x11065b */
    if (CC_BE(fl)) goto L_11065B;
    /* 110638: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11063A: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 11063C: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 11063F: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 110642: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 110645: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 110648: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 11064A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 11064D: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 110650: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* 110654: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 110657: movss dword ptr [edx], xmm6 */
    U32((edx), 0) = xm6.u[0];
L_11065B: ;
    /* 11065B: movss dword ptr [ebp + 0xc], xmm1 */
    U32((ebp + 0xCu), 0) = xm1.u[0];
    /* 110660: sqrtss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = sse_sqrt(F32((ebp + 0xCu), 0));
    /* 110665: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 11066A: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11066F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 110670: mov esp, ebp */
    esp = ebp;
    /* 110672: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 110673: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
float fn_001100E0_nat(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t o1, uint32_t o2, uint32_t t1, uint32_t t2);
float fn_001100E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t o1, uint32_t o2, uint32_t t1, uint32_t t2) { if (xk_elev_cal(0x001100E0U)) return (float)fn_001100E0_elev((uint32_t)a, (uint32_t)b, (uint32_t)t1, (uint32_t)t2, (uint32_t)c, (uint32_t)d, (uint32_t)o2, (uint32_t)o1); return fn_001100E0_nat(a, b, c, d, o1, o2, t1, t2); }

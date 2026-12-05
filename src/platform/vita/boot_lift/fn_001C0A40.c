/* 0x001C0A40 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001C0A40(uint32_t edx, uint32_t a_s0)
{
    XB_COV(4026);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C0A40: ;
    /* 1C0A40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0A41: mov ebp, esp */
    ebp = esp;
    /* 1C0A43: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0A46: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1C0A49: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1C0A4C: movss xmm3, dword ptr [0x3b1aec] */
    xm3.u[0] = U32(0x003B1AECu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C0A54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0A55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0A56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0A57: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0A59: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0A5B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1C0A5E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1C0A61: jle 0x1c0b26 */
    if (CC_LE(fl)) goto L_1C0B26;
    /* 1C0A67: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0A69: lea esp, [esp] */
    esp = (esp);
L_1C0A70: ;
    /* 1C0A70: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1C0A72: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0A74: mov ecx, 4 */
    ecx = 0x4u;
    /* 1C0A79: lea esp, [esp] */
    esp = (esp);
L_1C0A80: ;
    /* 1C0A80: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1C0A82: mov dword ptr [ebp - 0x38], ebx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ebx);
    /* 1C0A85: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 1C0A88: movss xmm5, dword ptr [ebp - 0x38] */
    xm5.u[0] = U32((ebp + 0xFFFFFFC8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C0A8D: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 1C0A90: movss dword ptr [ebp - 4], xmm5 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm5.u[0];
    /* 1C0A95: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 1C0A9A: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0A9F: maxss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 1C0AA4: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 1C0AA9: movss xmm6, dword ptr [ebp - 0x34] */
    xm6.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C0AAE: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C0AB3: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* 1C0AB8: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* 1C0ABD: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0AC2: maxss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFF0u), 0));
    /* 1C0AC7: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C0ACC: movss xmm2, dword ptr [ebp - 0x18] */
    xm2.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C0AD1: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* 1C0AD6: movss dword ptr [ebp - 0x20], xmm3 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm3.u[0];
    /* 1C0ADB: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0AE0: minss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFE4u), 0));
    /* 1C0AE5: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 1C0AEA: movss xmm3, dword ptr [ebp - 0x24] */
    xm3.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C0AEF: movss dword ptr [ebp - 0x28], xmm6 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm6.u[0];
    /* 1C0AF4: movss dword ptr [ebp - 0x2c], xmm4 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm4.u[0];
    /* 1C0AF9: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0AFE: minss xmm0, dword ptr [ebp - 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFD8u), 0));
    /* 1C0B03: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 1C0B08: movss xmm4, dword ptr [ebp - 0x30] */
    xm4.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1C0B0D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B10: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C0B11: jne 0x1c0a80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C0A80; }
    /* 1C0B17: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1C0B1A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C0B1B: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B1E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B20: jl 0x1c0a70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C0A70; }
L_1C0B26: ;
    /* 1C0B26: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C0B29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C0B2A: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1C0B2E: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 1C0B32: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* 1C0B37: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1C0B3A: movss dword ptr [ebp - 0x34], xmm2 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm2.u[0];
    /* 1C0B3F: mov edx, dword ptr [ebp - 0x34] */
    edx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1C0B42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C0B43: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C0B45: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C0B48: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C0B49: mov esp, ebp */
    esp = ebp;
    /* 1C0B4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C0B4C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001E92B0 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E92B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(4710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1E92B0: ;
    /* 1E92B0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E92B3: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E92B8: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E92BD: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E92C2: movss xmm4, dword ptr [eax + 0x10] */
    xm4.u[0] = U32((eax + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E92C7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E92CF: divss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] / F32((eax), 0);
    /* 1E92D3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E92D7: mulss xmm1, dword ptr [0x36d63c] */
    xm1.f[0] = xm1.f[0] * F32(0x0036D63Cu, 0);
    /* 1E92DF: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E92E3: mulss xmm3, dword ptr [0x36d638] */
    xm3.f[0] = xm3.f[0] * F32(0x0036D638u, 0);
    /* 1E92EB: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E92EF: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E92F3: movss xmm0, dword ptr [0x3b1c6c] */
    xm0.u[0] = U32(0x003B1C6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E92FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E92FC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E9300: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9301: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1E9305: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E930A: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E930E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E9312: cvttss2si esi, xmm3 */
    esi = (uint32_t)x86_cvtt(xm3.f[0]);
    /* 1E9316: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E931A: cvttss2si edx, xmm2 */
    edx = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 1E931E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1E9322: cvttss2si ebx, xmm4 */
    ebx = (uint32_t)x86_cvtt(xm4.f[0]);
    /* 1E9326: mov byte ptr [ecx], 0xff */
    U8((ecx), 0) = (uint8_t)(0xFFu);
    /* 1E9329: jge 0x1e932d */
    if (CC_GE(fl)) goto L_1E932D;
    /* 1E932B: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
L_1E932D: ;
    /* 1E932D: cmp edx, 0xff */
    (void)lf_sub(&fl, edx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9333: mov byte ptr [ecx + 1], 0xff */
    U8((ecx + 0x1u), 0) = (uint8_t)(0xFFu);
    /* 1E9337: jge 0x1e933c */
    if (CC_GE(fl)) goto L_1E933C;
    /* 1E9339: mov byte ptr [ecx + 1], dl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(edx));
L_1E933C: ;
    /* 1E933C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E9340: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9345: mov byte ptr [ecx + 2], 0xff */
    U8((ecx + 0x2u), 0) = (uint8_t)(0xFFu);
    /* 1E9349: jge 0x1e934e */
    if (CC_GE(fl)) goto L_1E934E;
    /* 1E934B: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
L_1E934E: ;
    /* 1E934E: cmp ebx, 0xff */
    (void)lf_sub(&fl, ebx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9354: mov byte ptr [ecx + 3], 0xff */
    U8((ecx + 0x3u), 0) = (uint8_t)(0xFFu);
    /* 1E9358: jge 0x1e935d */
    if (CC_GE(fl)) goto L_1E935D;
    /* 1E935A: mov byte ptr [ecx + 3], bl */
    U8((ecx + 0x3u), 0) = (uint8_t)(LO8(ebx));
L_1E935D: ;
    /* 1E935D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E935E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E935F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9362: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

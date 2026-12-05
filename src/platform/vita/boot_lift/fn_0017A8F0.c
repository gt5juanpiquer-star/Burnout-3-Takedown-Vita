/* 0x0017A8F0 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_0017A5B0. While boosting un-ramped (+0x11F1 clear) it sets +0x11EF — || through the verified `FUN_0017A5B0` gate. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0017A8F0(uint32_t eax, uint32_t esi)
{
    XB_COV(3577);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_17A8F0: ;
    /* 17A8F0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A8F3: mov ecx, dword ptr [eax + 0x13f4] */
    ecx = U32((eax + 0x13F4u), 0);
    /* 17A8F9: movss xmm1, dword ptr [ecx + 0x10dc] */
    xm1.u[0] = U32((ecx + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A901: mov cl, byte ptr [esi + 0x52] */
    SET_LO8(ecx, U8((esi + 0x52u), 0));
    /* 17A904: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17A906: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 17A90C: jne 0x17a9dc */
    if (CC_NE(fl)) goto L_17A9DC;
    /* 17A912: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A917: comiss xmm0, dword ptr [esi + 0x44] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x44u), 0));
    /* 17A91B: jb 0x17a9dc */
    if (CC_B(fl)) goto L_17A9DC;
    /* 17A921: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 17A924: comiss xmm2, dword ptr [esi + 0x28] */
    lf_comiss(&fl, xm2.f[0], F32((esi + 0x28u), 0));
    /* 17A928: ja 0x17a940 */
    if (CC_A(fl)) goto L_17A940;
    /* 17A92A: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A92F: addss xmm0, dword ptr [0x3f76b0] */
    xm0.f[0] = xm0.f[0] + F32(0x003F76B0u, 0);
    /* 17A937: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17A93A: jb 0x17a9dc */
    if (CC_B(fl)) goto L_17A9DC;
L_17A940: ;
    /* 17A940: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A948: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 17A94A: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 17A94F: mov byte ptr [esi + 0x52], 1 */
    U8((esi + 0x52u), 0) = (uint8_t)(0x1u);
    /* 17A953: mov byte ptr [esi + 0x53], 0 */
    U8((esi + 0x53u), 0) = (uint8_t)(0x0u);
    /* 17A957: movss xmm0, dword ptr [edx + 0x38] */
    xm0.u[0] = U32((edx + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A95C: divss xmm0, dword ptr [0x3f76c0] */
    xm0.f[0] = xm0.f[0] / F32(0x003F76C0u, 0);
    /* 17A964: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 17A969: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A96E: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* 17A976: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 17A97C: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A982: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* 17A987: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 17A98D: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A993: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 17A998: movss dword ptr [esi + 0x18], xmm2 */
    U32((esi + 0x18u), 0) = xm2.u[0];
    /* 17A99D: cmp byte ptr [eax + 0x215], 1 */
    (void)lf_sub(&fl, U8((eax + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 17A9A4: jne 0x17a9d1 */
    if (CC_NE(fl)) goto L_17A9D1;
    /* 17A9A6: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 17A9AC: mov ecx, dword ptr [eax + 0x27d0] */
    ecx = U32((eax + 0x27D0u), 0);
    /* 17A9B2: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17A9B8: mov edx, dword ptr [ecx + 0x4cfee0] */
    edx = U32((ecx + 0x4CFEE0u), 0);
    /* 17A9BE: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 17A9C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17A9C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17A9C8: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 17A9CB: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_17A9D1: ;
    /* 17A9D1: movss dword ptr [esi + 0x24], xmm1 */
    U32((esi + 0x24u), 0) = xm1.u[0];
    /* 17A9D6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17A9D8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A9DB: ret  */
    goto Lret;
L_17A9DC: ;
    /* 17A9DC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 17A9DE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A9E1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

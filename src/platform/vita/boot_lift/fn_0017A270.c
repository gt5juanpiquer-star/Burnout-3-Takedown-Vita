/* 0x0017A270 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ## 3. Size, colour and pool — `FUN_00179F30` [C] || `carObj+0x11B0` — exactly what `FUN_00179F30` reads: */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_0017A270(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3573);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17A270: ;
    /* 17A270: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A271: mov ebp, esp */
    ebp = esp;
    /* 17A273: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A276: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A279: movss xmm1, dword ptr [ecx + 0x14] */
    xm1.u[0] = U32((ecx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A27E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17A281: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17A284: jbe 0x17a303 */
    if (CC_BE(fl)) goto L_17A303;
    /* 17A286: mov dl, byte ptr [ebp + 8] */
    SET_LO8(edx, U8((ebp + 0x8u), 0));
    /* 17A289: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17A28B: je 0x17a2a5 */
    if (CC_E(fl)) goto L_17A2A5;
    /* 17A28D: movaps xmm0, xmmword ptr [0x4160a0] */
    lf_load_ps(&xm0, 0x004160A0u);
    /* 17A294: movss xmm1, dword ptr [0x3a313c] */
    xm1.u[0] = U32(0x003A313Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A29C: mov dword ptr [eax + 0x14], 2 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x2u);
    /* 17A2A3: jmp 0x17a2bb */
    goto L_17A2BB;
L_17A2A5: ;
    /* 17A2A5: movaps xmm0, xmmword ptr [0x416090] */
    lf_load_ps(&xm0, 0x00416090u);
    /* 17A2AC: movss xmm1, dword ptr [0x3b1aac] */
    xm1.u[0] = U32(0x003B1AACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A2B4: mov dword ptr [eax + 0x14], 1 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x1u);
L_17A2BB: ;
    /* 17A2BB: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17A2C0: comiss xmm2, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A4Cu, 0));
    /* 17A2C7: jb 0x17a2db */
    if (CC_B(fl)) goto L_17A2DB;
    /* 17A2C9: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 17A2CD: movss dword ptr [eax + 0x10], xmm1 */
    U32((eax + 0x10u), 0) = xm1.u[0];
    /* 17A2D2: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 17A2D5: mov esp, ebp */
    esp = ebp;
    /* 17A2D7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17A2D8: ret 4 */
    goto Lret;
L_17A2DB: ;
    /* 17A2DB: movss dword ptr [eax + 0x10], xmm1 */
    U32((eax + 0x10u), 0) = xm1.u[0];
    /* 17A2E0: movss xmm1, dword ptr [ecx + 0x14] */
    xm1.u[0] = U32((ecx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A2E5: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 17A2EB: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 17A2EF: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A2F3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 17A2F7: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17A2FA: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 17A2FD: mov esp, ebp */
    esp = ebp;
    /* 17A2FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17A300: ret 4 */
    goto Lret;
L_17A303: ;
    /* 17A303: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 17A308: mov esp, ebp */
    esp = ebp;
    /* 17A30A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17A30B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

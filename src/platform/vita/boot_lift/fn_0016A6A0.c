/* 0x0016A6A0 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Every one of them gates its `+0x20` through `FUN_0016A360`: the physics */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0016A6A0(uint32_t edx)
{
    XB_COV(3444);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_16A6A0: ;
    /* 16A6A0: mov ecx, dword ptr [edx + 0x44] */
    ecx = U32((edx + 0x44u), 0);
    /* 16A6A3: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 16A6A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A6AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A6AC: je 0x16a6b8 */
    if (CC_E(fl)) goto L_16A6B8;
    /* 16A6AE: mov bl, byte ptr [eax + 0x1550] */
    SET_LO8(ebx, U8((eax + 0x1550u), 0));
    /* 16A6B4: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 16A6B6: jne 0x16a6bc */
    if (CC_NE(fl)) goto L_16A6BC;
L_16A6B8: ;
    /* 16A6B8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16A6BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A6BB: ret  */
    goto Lret;
L_16A6BC: ;
    /* 16A6BC: mov eax, dword ptr [ecx + 0x1198] */
    eax = U32((ecx + 0x1198u), 0);
    /* 16A6C2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A6C5: comiss xmm0, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x1598u), 0));
    /* 16A6CC: ja 0x16a6eb */
    if (CC_A(fl)) goto L_16A6EB;
    /* 16A6CE: movss xmm0, dword ptr [eax + 0x1598] */
    xm0.u[0] = U32((eax + 0x1598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A6D6: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 16A6DE: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A6E6: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16A6E9: jbe 0x16a6b8 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_16A6B8; }
L_16A6EB: ;
    /* 16A6EB: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* 16A6EE: mov edx, dword ptr [eax + 0x18c4] */
    edx = U32((eax + 0x18C4u), 0);
    /* 16A6F4: movzx eax, word ptr [eax + 0x18c8] */
    eax = U16((eax + 0x18C8u), 0);
    /* 16A6FB: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 16A6FE: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 16A701: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16A704: cmp byte ptr [edx + eax*2 + 2], 0xff */
    (void)lf_sub(&fl, U8((edx + eax * 2 + 0x2u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16A709: jne 0x16a70f */
    if (CC_NE(fl)) goto L_16A70F;
    /* 16A70B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16A70D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A70E: ret  */
    goto Lret;
L_16A70F: ;
    /* 16A70F: mov al, byte ptr [ecx + 0x1c12] */
    SET_LO8(eax, U8((ecx + 0x1C12u), 0));
    /* 16A715: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16A717: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 16A71A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A71B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

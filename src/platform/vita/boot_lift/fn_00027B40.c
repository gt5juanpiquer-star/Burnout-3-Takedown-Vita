/* 0x00027B40 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 2.3 The trigger gate — `FUN_00027A60` (EDX = record) [C, 8 cases] || * `b3_td_cam_gate` / `_enter` / `_update` / `_exit` — `FUN_00027A60` / */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00027B40(uint32_t edx)
{
    XB_COV(1364);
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
L_27B40: ;
    /* 27B40: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 27B43: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27B49: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 27B4E: mov ecx, dword ptr [eax + 0x15a4] */
    ecx = U32((eax + 0x15A4u), 0);
    /* 27B54: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 27B56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27B57: je 0x27ba2 */
    if (CC_E(fl)) goto L_27BA2;
    /* 27B59: mov bl, byte ptr [ecx + 0x18fa] */
    SET_LO8(ebx, U8((ecx + 0x18FAu), 0));
    /* 27B5F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 27B61: je 0x27ba2 */
    if (CC_E(fl)) goto L_27BA2;
    /* 27B63: mov bl, byte ptr [eax + 0x18fa] */
    SET_LO8(ebx, U8((eax + 0x18FAu), 0));
    /* 27B69: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 27B6B: jne 0x27ba2 */
    if (CC_NE(fl)) goto L_27BA2;
    /* 27B6D: mov al, byte ptr [edx + 0xe] */
    SET_LO8(eax, U8((edx + 0xEu), 0));
    /* 27B70: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27B72: jne 0x27ba2 */
    if (CC_NE(fl)) goto L_27BA2;
    /* 27B74: cmp ecx, dword ptr [edx] */
    (void)lf_sub(&fl, ecx, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 27B76: je 0x27ba2 */
    if (CC_E(fl)) goto L_27BA2;
    /* 27B78: movss xmm0, dword ptr [ecx + 0x10dc] */
    xm0.u[0] = U32((ecx + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27B80: subss xmm0, dword ptr [ecx + 0x140c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x140Cu), 0);
    /* 27B88: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 27B8F: jb 0x27ba2 */
    if (CC_B(fl)) goto L_27BA2;
    /* 27B91: movss xmm1, dword ptr [0x3b1c30] */
    xm1.u[0] = U32(0x003B1C30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 27B99: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 27B9C: jb 0x27ba2 */
    if (CC_B(fl)) goto L_27BA2;
    /* 27B9E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 27BA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27BA1: ret  */
    goto Lret;
L_27BA2: ;
    /* 27BA2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 27BA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27BA5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

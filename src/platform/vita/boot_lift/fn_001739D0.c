/* 0x001739D0 — elevado automáticamente de 243 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00173690 AI+0xA08 = Top speed mps (racing) || | 1 | hard speed cap | `FUN_00173690` | `AI+0xA08` = Top speed mps | ported (`b3_ai_params.top_speed_mps`) [C] | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00172F00(void);
extern void fn_00173060(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001739D0(uint32_t a_s0)
{
    XB_COV(3505);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1739D0: ;
    /* 1739D0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1739D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1739D4: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1739D8: call 0x172f00 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00172F00)(ebx);
    /* 1739DD: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1739E3: call 0x173060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00173060)(ebx);
    /* 1739E8: mov ecx, dword ptr [ebx + 0x7a0] */
    ecx = U32((ebx + 0x7A0u), 0);
    /* 1739EE: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 1739F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1739F6: je 0x173a9f */
    if (CC_E(fl)) goto L_173A9F;
    /* 1739FC: mov dl, byte ptr [eax + 0x1550] */
    SET_LO8(edx, U8((eax + 0x1550u), 0));
    /* 173A02: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 173A04: je 0x173a9f */
    if (CC_E(fl)) goto L_173A9F;
    /* 173A0A: mov al, byte ptr [ebx + 0xa31] */
    SET_LO8(eax, U8((ebx + 0xA31u), 0));
    /* 173A10: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 173A12: je 0x173a88 */
    if (CC_E(fl)) goto L_173A88;
    /* 173A14: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 173A19: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 173A1B: jne 0x173a21 */
    if (CC_NE(fl)) goto L_173A21;
    /* 173A1D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 173A1F: jmp 0x173a39 */
    goto L_173A39;
L_173A21: ;
    /* 173A21: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 173A27: movsx eax, byte ptr [eax + 0x1554] */
    eax = SX8(U8((eax + 0x1554u), 0));
    /* 173A2E: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 173A34: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
L_173A39: ;
    /* 173A39: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173A3F: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 173A45: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 173A4B: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173A53: subss xmm0, dword ptr [0x3b1f24] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1F24u, 0);
    /* 173A5B: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 173A61: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173A67: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 173A6D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173A73: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173A79: movss dword ptr [ebx + 0xa08], xmm0 */
    U32((ebx + 0xA08u), 0) = xm0.u[0];
    /* 173A81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173A82: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 173A85: ret 4 */
    goto Lret;
L_173A88: ;
    /* 173A88: movss xmm0, dword ptr [0x47a50c] */
    xm0.u[0] = U32(0x0047A50Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173A90: movss dword ptr [ebx + 0xa08], xmm0 */
    U32((ebx + 0xA08u), 0) = xm0.u[0];
    /* 173A98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173A99: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 173A9C: ret 4 */
    goto Lret;
L_173A9F: ;
    /* 173A9F: mov edx, dword ptr [ecx + 0x2440] */
    edx = U32((ecx + 0x2440u), 0);
    /* 173AA5: cmp dword ptr [edx + 0x1558], 2 */
    (void)lf_sub(&fl, U32((edx + 0x1558u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 173AAC: jne 0x173ab4 */
    if (CC_NE(fl)) goto L_173AB4;
    /* 173AAE: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_173AB4: ;
    /* 173AB4: movss dword ptr [ebx + 0xa08], xmm0 */
    U32((ebx + 0xA08u), 0) = xm0.u[0];
    /* 173ABC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173ABD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 173AC0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

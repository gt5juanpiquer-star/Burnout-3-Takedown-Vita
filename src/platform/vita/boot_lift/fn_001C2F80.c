/* 0x001C2F80 — elevado automáticamente de 461 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C2CA0(void);
/* El ancho en XMM3 atraviesa 1C2CA0 hasta 1C1420. */
typedef uint32_t (*lfs_text_layout_xmm3)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C2F80(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4052);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C2F80: ;
    /* 1C2F80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2F81: mov ebp, esp */
    ebp = esp;
    /* 1C2F83: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F86: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2F89: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2F8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2F8B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1C2F8E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1C2F91: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C2F95: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C2F98: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2F9D: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1C2FA0: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 1C2FA3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C2FA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2FAA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1C2FAD: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2FB2: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* 1C2FB6: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1C2FBC: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2FC1: mulss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x4u), 0);
    /* 1C2FC6: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 1C2FCA: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1C2FCE: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1C2FD1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1C2FD7: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1C2FDB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2FDE: movss xmm0, dword ptr [ecx*4 + 0x3a7ec8] */
    xm0.u[0] = U32((ecx * 4 + 0x3A7EC8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2FE7: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1C2FEB: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C2FEE: movsx ecx, word ptr [eax + 0x14] */
    ecx = SX16(U16((eax + 0x14u), 0));
    /* 1C2FF2: movss xmm6, dword ptr [eax + 0xc] */
    xm6.u[0] = U32((eax + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C2FF7: addss xmm6, dword ptr [eax + 8] */
    xm6.f[0] = xm6.f[0] + F32((eax + 0x8u), 0);
    /* 1C2FFC: mulss xmm6, dword ptr [esp + 0x3c] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x3Cu), 0);
    /* 1C3002: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1C3006: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3009: cmp word ptr [eax + 0x16], dx */
    (void)lf_sub(&fl, U16((eax + 0x16u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1C300D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C3013: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C3016: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 1C301C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C3022: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1C302A: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1C302E: jne 0x1c3036 */
    if (CC_NE(fl)) goto L_1C3036;
    /* 1C3030: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1C3034: jmp 0x1c3043 */
    goto L_1C3043;
L_1C3036: ;
    /* 1C3036: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1C3039: movsx eax, word ptr [edx + 0x16] */
    eax = SX16(U16((edx + 0x16u), 0));
    /* 1C303D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C303F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_1C3043: ;
    /* 1C3043: cmp ebx, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, ebx, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C3049: je 0x1c3080 */
    if (CC_E(fl)) goto L_1C3080;
    /* 1C304B: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C3050: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3052: jbe 0x1c305f */
    if (CC_BE(fl)) goto L_1C305F;
    /* 1C3054: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 1C3059: movss xmm6, dword ptr [esp + 0x14] */
    xm6.u[0] = P_U32((esp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_1C305F: ;
    /* 1C305F: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 1C3062: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3064: je 0x1c3074 */
    if (CC_E(fl)) goto L_1C3074;
    /* 1C3066: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3067: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C3069: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1C306E: movss xmm6, dword ptr [esp + 0x14] */
    xm6.u[0] = P_U32((esp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_1C3074: ;
    /* 1C3074: mov dword ptr [0x75df30], ebx */
    U32(0x0075DF30u, 0) = (uint32_t)(ebx);
    /* 1C307A: mov dword ptr [0x4a1f38], ebx */
    U32(0x004A1F38u, 0) = (uint32_t)(ebx);
L_1C3080: ;
    /* 1C3080: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C3084: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C3088: je 0x1c3146 */
    if (CC_E(fl)) goto L_1C3146;
    /* 1C308E: mov edi, edi */
    edi = edi;
L_1C3090: ;
    /* 1C3090: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1C3093: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C3097: movss xmm3, dword ptr [esi + 0x14] */
    xm3.u[0] = U32((esi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C309C: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C30A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C30A3: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1C30A7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C30A8: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1C30AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C30AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C30AE: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 1C30B2: call 0x1c2ca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_layout_xmm3)fn_001C2CA0)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), xm3.f[0]);
    /* 1C30B7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C30BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C30BC: je 0x1c3146 */
    if (CC_E(fl)) goto L_1C3146;
    /* 1C30C2: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1C30C6: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C30C9: je 0x1c30d9 */
    if (CC_E(fl)) goto L_1C30D9;
    /* 1C30CB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1C30CF: cmp ecx, dword ptr [esp + 0x30] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C30D3: jl 0x1c3114 */
    if (CC_L(fl)) goto L_1C3114;
    /* 1C30D5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C30D7: jg 0x1c3114 */
    if (CC_G(fl)) goto L_1C3114;
L_1C30D9: ;
    /* 1C30D9: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C30DC: je 0x1c3114 */
    if (CC_E(fl)) goto L_1C3114;
    /* 1C30DE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C30E1: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C30E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C30E7: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 1C30EB: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C30F1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C30F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C30F8: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 1C30FB: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C3100: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C3106: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C310B: movss xmm6, dword ptr [esp + 0x20] */
    xm6.u[0] = P_U32((esp + 0x20u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C3111: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C3114: ;
    /* 1C3114: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3117: je 0x1c311f */
    if (CC_E(fl)) goto L_1C311F;
    /* 1C3119: cmp dword ptr [esp + 0x10], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C311D: jg 0x1c3146 */
    if (CC_G(fl)) goto L_1C3146;
L_1C311F: ;
    /* 1C311F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1C3123: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3129: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1C312D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C312E: cmp word ptr [edx], 0 */
    (void)lf_sub(&fl, U16((edx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C3132: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1C3136: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C313C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1C3140: jne 0x1c3090 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C3090; }
L_1C3146: ;
    /* 1C3146: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C3147: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C3148: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C3149: mov esp, ebp */
    esp = ebp;
    /* 1C314B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C314C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

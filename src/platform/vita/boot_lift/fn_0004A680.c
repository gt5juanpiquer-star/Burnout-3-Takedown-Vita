#include "platform/vita/efectos_carrera.h"
/* 0x0004A680 — elevado automáticamente de 719 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | over | FUN_0004A470 | `boostfireover%02d` 0x00460770[20] | `(int)(25.0*clock) % 20` | magenta streak band | || | over | FUN_0004A470 | boostfireoverNN | SRC_ALPHA, ONE | CLAMP | `#CCFFFF00`, both ends `#00000000` | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C7D20(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0004A680(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1598);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(832), esp;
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
    esp = lf_base + 832 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_4A680: ;
    /* 4A680: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A681: mov ebp, esp */
    ebp = esp;
    /* 4A683: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A686: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A68C: movss xmm3, dword ptr [0x54f830] */
    xm3.u[0] = U32(0x0054F830u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A694: movss xmm4, dword ptr [0x54f7f0] */
    xm4.u[0] = U32(0x0054F7F0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A69C: movaps xmm7, xmmword ptr [0x3fced0] */
    lf_load_ps(&xm7, 0x003FCED0u);
    /* 4A6A3: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 4A6A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A6A7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 4A6AA: movss xmm2, dword ptr [ebx + 8] */
    xm2.u[0] = U32((ebx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A6AF: mulss xmm2, dword ptr [0x54f86c] */
    xm2.f[0] = xm2.f[0] * F32(0x0054F86Cu, 0);
    /* 4A6B7: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 4A6BB: movss xmm6, dword ptr [ebx + 0xc] */
    xm6.u[0] = U32((ebx + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A6C0: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 4A6C3: addss xmm3, dword ptr [0x54f818] */
    xm3.f[0] = xm3.f[0] + F32(0x0054F818u, 0);
    /* 4A6CB: addss xmm1, dword ptr [ebp + 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xCu), 0);
    /* 4A6D0: mulss xmm1, dword ptr [ebx + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x8u), 0);
    /* 4A6D5: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 4A6DB: movss xmm2, dword ptr [0x54f878] */
    xm2.u[0] = U32(0x0054F878u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A6E3: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 4A6E7: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 4A6EB: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A6F3: mulss xmm2, dword ptr [ebx + 0xc] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0xCu), 0);
    /* 4A6F8: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 4A6FC: divss xmm3, dword ptr [ebx + 8] */
    xm3.f[0] = xm3.f[0] / F32((ebx + 0x8u), 0);
    /* 4A701: mulps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    xm7.f[1] = xm7.f[1] * xm0.f[1];
    xm7.f[2] = xm7.f[2] * xm0.f[2];
    xm7.f[3] = xm7.f[3] * xm0.f[3];
    /* 4A704: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4A707: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* 4A70F: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 4A715: movaps xmm3, xmmword ptr [esp + 0x98] */
    lf_load_ps_p(&xm3, (esp + 0x98u));
    /* 4A71D: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 4A720: subss xmm0, dword ptr [0x54f818] */
    xm0.f[0] = xm0.f[0] - F32(0x0054F818u, 0);
    /* 4A728: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 4A72D: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 4A733: movss xmm4, dword ptr [esp + 0xc] */
    xm4.u[0] = P_U32((esp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A739: mulss xmm4, dword ptr [0x3b1a48] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A48u, 0);
    /* 4A741: movaps xmmword ptr [esp + 0xa8], xmm3 */
    lf_store_ps_p((esp + 0xA8u), &xm3);
    /* 4A749: movaps xmmword ptr [esp + 0xb8], xmm3 */
    lf_store_ps_p((esp + 0xB8u), &xm3);
    /* 4A751: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4A754: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 4A758: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 4A75B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A75C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A75D: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 4A763: movss dword ptr [esp + 0x64], xmm6 */
    P_U32((esp + 0x64u), 0) = xm6.u[0];
    /* 4A769: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 4A76F: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 4A775: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* 4A77B: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 4A781: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 4A787: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 4A78D: jb 0x4a7a5 */
    if (CC_B(fl)) goto L_4A7A5;
    /* 4A78F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4A792: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 4A796: mulss xmm3, dword ptr [0x3b1a44] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A44u, 0);
    /* 4A79E: mov esi, 6 */
    esi = 0x6u;
    /* 4A7A3: jmp 0x4a81b */
    goto L_4A81B;
L_4A7A5: ;
    /* 4A7A5: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A7AB: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 4A7AF: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 4A7B5: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A7BB: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 4A7BF: mulss xmm3, dword ptr [esp + 0x10] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x10u), 0);
    /* 4A7C5: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 4A7CB: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 4A7D1: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A7D9: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 4A7DF: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4A7E2: subss xmm3, dword ptr [esp + 0x14] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x14u), 0);
    /* 4A7E8: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* 4A7EE: movss dword ptr [esp + 0x74], xmm6 */
    P_U32((esp + 0x74u), 0) = xm6.u[0];
    /* 4A7F4: movss dword ptr [esp + 0x78], xmm4 */
    P_U32((esp + 0x78u), 0) = xm4.u[0];
    /* 4A7FA: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* 4A800: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* 4A806: movaps xmmword ptr [esp + 0xd0], xmm7 */
    lf_store_ps_p((esp + 0xD0u), &xm7);
    /* 4A80E: movaps xmmword ptr [esp + 0xe0], xmm7 */
    lf_store_ps_p((esp + 0xE0u), &xm7);
    /* 4A816: mov esi, 8 */
    esi = 0x8u;
L_4A81B: ;
    /* 4A81B: lea eax, [esi - 4] */
    eax = (esi + 0xFFFFFFFCu);
    /* 4A81E: movss dword ptr [esp + eax*8 + 0x60], xmm3 */
    U32((esp + eax * 8 + 0x60u), 0) = xm3.u[0];
    /* 4A824: movss dword ptr [esp + eax*8 + 0x64], xmm6 */
    U32((esp + eax * 8 + 0x64u), 0) = xm6.u[0];
    /* 4A82A: movss dword ptr [esp + eax*8 + 0x24], xmm5 */
    U32((esp + eax * 8 + 0x24u), 0) = xm5.u[0];
    /* 4A830: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 4A833: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 4A837: mulss xmm4, dword ptr [esp + 0x10] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x10u), 0);
    /* 4A83D: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A843: mulss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x10u), 0);
    /* 4A849: movss dword ptr [esp + eax*8 + 0x20], xmm4 */
    U32((esp + eax * 8 + 0x20u), 0) = xm4.u[0];
    /* 4A84F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A852: movaps xmmword ptr [esp + eax + 0xb0], xmm7 */
    lf_store_ps((esp + eax + 0xB0u), &xm7);
    /* 4A85A: lea ecx, [esi - 3] */
    ecx = (esi + 0xFFFFFFFDu);
    /* 4A85D: movss dword ptr [esp + ecx*8 + 0x60], xmm3 */
    U32((esp + ecx * 8 + 0x60u), 0) = xm3.u[0];
    /* 4A863: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A86B: movss dword ptr [esp + ecx*8 + 0x64], xmm2 */
    U32((esp + ecx * 8 + 0x64u), 0) = xm2.u[0];
    /* 4A871: movss dword ptr [esp + ecx*8 + 0x20], xmm4 */
    U32((esp + ecx * 8 + 0x20u), 0) = xm4.u[0];
    /* 4A877: movss dword ptr [esp + ecx*8 + 0x24], xmm3 */
    U32((esp + ecx * 8 + 0x24u), 0) = xm3.u[0];
    /* 4A87D: lea eax, [esi - 2] */
    eax = (esi + 0xFFFFFFFEu);
    /* 4A880: movss dword ptr [esp + eax*8 + 0x20], xmm0 */
    U32((esp + eax * 8 + 0x20u), 0) = xm0.u[0];
    /* 4A886: movss dword ptr [esp + eax*8 + 0x60], xmm1 */
    U32((esp + eax * 8 + 0x60u), 0) = xm1.u[0];
    /* 4A88C: movss dword ptr [esp + eax*8 + 0x64], xmm6 */
    U32((esp + eax * 8 + 0x64u), 0) = xm6.u[0];
    /* 4A892: movss dword ptr [esp + eax*8 + 0x24], xmm5 */
    U32((esp + eax * 8 + 0x24u), 0) = xm5.u[0];
    /* 4A898: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A89B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A89E: movss dword ptr [esp + esi*8 + 0x18], xmm0 */
    U32((esp + esi * 8 + 0x18u), 0) = xm0.u[0];
    /* 4A8A4: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 4A8AC: movaps xmmword ptr [esp + ecx + 0xb0], xmm7 */
    lf_store_ps((esp + ecx + 0xB0u), &xm7);
    /* 4A8B4: movaps xmmword ptr [esp + eax + 0xb0], xmm0 */
    lf_store_ps((esp + eax + 0xB0u), &xm0);
    /* 4A8BC: mov eax, esi */
    eax = esi;
    /* 4A8BE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A8C1: movaps xmmword ptr [esp + eax + 0xa0], xmm0 */
    lf_store_ps((esp + eax + 0xA0u), &xm0);
    /* 4A8C9: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A8CE: mulss xmm0, dword ptr [0x3a7d1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D1Cu, 0);
    /* 4A8D6: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 4A8DA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 4A8DB: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 4A8E0: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 4A8E2: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* 4A8E7: movss dword ptr [esp + esi*8 + 0x58], xmm1 */
    U32((esp + esi * 8 + 0x58u), 0) = xm1.u[0];
    /* 4A8ED: movss dword ptr [esp + esi*8 + 0x5c], xmm2 */
    U32((esp + esi * 8 + 0x5Cu), 0) = xm2.u[0];
    /* 4A8F3: movss dword ptr [esp + esi*8 + 0x1c], xmm3 */
    U32((esp + esi * 8 + 0x1Cu), 0) = xm3.u[0];
    /* 4A8F9: mov edi, dword ptr [edx*4 + 0x460b30] */
    edi = U32((edx * 4 + 0x460B30u), 0);
    /* 4A900: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A902: je 0x4a92d */
    if (CC_E(fl)) goto L_4A92D;
    /* 4A904: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 4A909: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A90B: jbe 0x4a912 */
    if (CC_BE(fl)) goto L_4A912;
    /* 4A90D: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_4A912: ;
    /* 4A912: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 4A915: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A917: je 0x4a921 */
    if (CC_E(fl)) goto L_4A921;
    /* 4A919: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A91A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4A91C: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_4A921: ;
    /* 4A921: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 4A927: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_4A92D: ;
    /* 4A92D: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* 4A934: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A935: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 4A939: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A93A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A93B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A93C: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 4A940: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    if (xb_efecto(FX_FUEGO_HUD)) ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 4A945: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A948: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4A949: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4A94A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4A94B: mov esp, ebp */
    esp = ebp;
    /* 4A94D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4A94E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

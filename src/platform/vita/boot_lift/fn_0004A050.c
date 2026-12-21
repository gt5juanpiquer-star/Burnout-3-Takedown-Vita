/* 0x0004A050 — elevado automáticamente de 385 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | earn | FUN_00049E40 | `boostearnflame` 0x004607C4 | single quad | blue comet at the fill head; the **earn indicator** | || | earn | FUN_00049E40 | boostearnflame | SRC_ALPHA, ONE | CLAMP | `(0.94k, 0.94k, 0.94k, 0.5)` | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004A050(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(1596);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4A050: ;
    /* 4A050: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A051: mov ebp, esp */
    ebp = esp;
    /* 4A053: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A056: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4A059: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A05A: movss xmm4, dword ptr [0x3b1a6c] */
    xm4.u[0] = U32(0x003B1A6Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A062: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 4A066: movss xmm5, dword ptr [0x387fc4] */
    xm5.u[0] = U32(0x00387FC4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4A06E: movaps xmm0, xmmword ptr [0x3fceb0] */
    lf_load_ps(&xm0, 0x003FCEB0u);
    /* 4A075: movss xmm6, dword ptr [0x3b23bc] */
    xm6.u[0] = U32(0x003B23BCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A07D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4A080: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A085: movzx eax, al */
    eax = LO8(eax);
    /* 4A088: mov ecx, eax */
    ecx = eax;
    /* 4A08A: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A08D: mov edx, eax */
    edx = eax;
    /* 4A08F: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 4A094: movss xmm3, dword ptr [esp + 0x3c] */
    xm3.u[0] = P_U32((esp + 0x3Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A09A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A09D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4A09F: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 4A0A3: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 4A0A7: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 4A0AB: addss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    /* 4A0AF: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 4A0B3: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 4A0B9: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 4A0BD: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A0C1: mov ecx, dword ptr [0x4a1f38] */
    ecx = U32(0x004A1F38u, 0);
    /* 4A0C7: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 4A0CB: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 4A0CE: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A0D6: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 4A0DB: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 4A0DF: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 4A0E3: movss xmm2, dword ptr [0x388784] */
    xm2.u[0] = U32(0x00388784u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A0EB: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 4A0EF: mov eax, dword ptr [0x460b84] */
    eax = U32(0x00460B84u, 0);
    /* 4A0F4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4A0F6: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 4A0FA: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 4A0FE: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 4A102: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 4A106: movss xmm1, dword ptr [0x54f804] */
    xm1.u[0] = U32(0x0054F804u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A10E: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 4A112: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 4A116: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A11B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 4A11F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 4A123: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A128: mulss xmm1, dword ptr [0x54f81c] */
    xm1.f[0] = xm1.f[0] * F32(0x0054F81Cu, 0);
    /* 4A130: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 4A136: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A13B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4A13F: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A144: mulss xmm0, dword ptr [0x54f798] */
    xm0.f[0] = xm0.f[0] * F32(0x0054F798u, 0);
    /* 4A14C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 4A152: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4A155: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4A15B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4A161: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A169: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 4A16F: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 4A175: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 4A17B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4A181: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4A187: mov edi, eax */
    edi = eax;
    /* 4A189: je 0x4a1b4 */
    if (CC_E(fl)) goto L_4A1B4;
    /* 4A18B: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 4A190: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A192: jbe 0x4a199 */
    if (CC_BE(fl)) goto L_4A199;
    /* 4A194: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_4A199: ;
    /* 4A199: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 4A19C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A19E: je 0x4a1a8 */
    if (CC_E(fl)) goto L_4A1A8;
    /* 4A1A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A1A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4A1A3: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_4A1A8: ;
    /* 4A1A8: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 4A1AE: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_4A1B4: ;
    /* 4A1B4: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 4A1B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A1B9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 4A1BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A1BC: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 4A1C0: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 4A1C4: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4A1C9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4A1CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4A1CD: mov esp, ebp */
    esp = ebp;
    /* 4A1CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4A1D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

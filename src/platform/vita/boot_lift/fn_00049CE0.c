/* 0x00049CE0 — elevado automáticamente de 865 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | core | FUN_00049AD0 | `boostfirecore%02d` 0x004607C8[30] | `(int)(30.0*clock) % 30` | magenta blobs, rate *= 0.95 per pass | || | core | FUN_00049AD0 | boostfirecoreNN | SRC_ALPHA, ONE | CLAMP | `#AAFFFF00`, tail fades to `#AA000000` | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C7D20(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00049CE0(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1595);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 384 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_49CE0: ;
    /* 49CE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CE1: mov ebp, esp */
    ebp = esp;
    /* 49CE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 49CE6: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 49CEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CED: movss xmm1, dword ptr [0x54f80c] */
    xm1.u[0] = U32(0x0054F80Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49CF5: movss xmm3, dword ptr [edi + 8] */
    xm3.u[0] = U32((edi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49CFA: movss xmm7, dword ptr [0x54f7b0] */
    xm7.u[0] = U32(0x0054F7B0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 49D02: movss xmm5, dword ptr [0x54f7fc] */
    xm5.u[0] = U32(0x0054F7FCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 49D0A: movss xmm0, dword ptr [0x54f874] */
    xm0.u[0] = U32(0x0054F874u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49D12: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 49D1A: movss xmm2, dword ptr [edi + 8] */
    xm2.u[0] = U32((edi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 49D1F: mulss xmm2, dword ptr [0x54f7a4] */
    xm2.f[0] = xm2.f[0] * F32(0x0054F7A4u, 0);
    /* 49D27: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 49D2B: subss xmm1, dword ptr [0x54f810] */
    xm1.f[0] = xm1.f[0] - F32(0x0054F810u, 0);
    /* 49D33: mulss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x8u), 0);
    /* 49D38: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 49D3E: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 49D41: mulss xmm1, dword ptr [edi + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0xCu), 0);
    /* 49D46: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 49D4C: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49D54: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 49D5A: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49D5F: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 49D63: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 49D67: movss xmm5, dword ptr [edi] */
    xm5.u[0] = U32((edi), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 49D6B: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 49D70: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 49D75: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 49D78: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* 49D7C: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49D81: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 49D87: movaps xmm1, xmmword ptr [0x3fcec0] */
    lf_load_ps(&xm1, 0x003FCEC0u);
    /* 49D8E: movss dword ptr [esp + 0x68], xmm5 */
    P_U32((esp + 0x68u), 0) = xm5.u[0];
    /* 49D94: movaps xmm5, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm5, (edi + 0x10u));
    /* 49D98: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 49D9B: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 49D9E: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 49DA1: divss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] / xm3.f[0];
    /* 49DA5: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 49DAB: movss xmm4, dword ptr [0x54f7d8] */
    xm4.u[0] = U32(0x0054F7D8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49DB3: addss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] + xm7.f[0];
    /* 49DB7: mulss xmm4, dword ptr [edi + 0xc] */
    xm4.f[0] = xm4.f[0] * F32((edi + 0xCu), 0);
    /* 49DBC: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* 49DC2: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* 49DC8: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 49DCE: movss dword ptr [esp + 0x3c], xmm6 */
    P_U32((esp + 0x3Cu), 0) = xm6.u[0];
    /* 49DD4: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
    /* 49DD9: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps_p((esp + 0x90u), &xm1);
    /* 49DE1: movaps xmmword ptr [esp + 0xa0], xmm1 */
    lf_store_ps_p((esp + 0xA0u), &xm1);
    /* 49DE9: mulps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    xm1.f[1] = xm1.f[1] * xm7.f[1];
    xm1.f[2] = xm1.f[2] * xm7.f[2];
    xm1.f[3] = xm1.f[3] * xm7.f[3];
    /* 49DEC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 49DF2: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 49DF8: movss dword ptr [esp + 0x64], xmm3 */
    P_U32((esp + 0x64u), 0) = xm3.u[0];
    /* 49DFE: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 49E04: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* 49E0C: movaps xmmword ptr [esp + 0xc0], xmm1 */
    lf_store_ps_p((esp + 0xC0u), &xm1);
    /* 49E14: jbe 0x4a03c */
    if (CC_BE(fl)) goto L_4A03C;
    /* 49E1A: jmp 0x49e40 */
    goto L_49E40;
L_49E1C: ;
    /* 49E1C: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 49E24: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 49E27: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49E2D: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 49E33: movss xmm3, dword ptr [esp + 0x64] */
    xm3.u[0] = P_U32((esp + 0x64u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49E39: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49E3F: nop  */
L_49E40: ;
    /* 49E40: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 49E43: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 49E47: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 49E4A: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 49E4D: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 49E53: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 49E59: jbe 0x49e79 */
    if (CC_BE(fl)) goto L_49E79;
    /* 49E5B: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 49E5E: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 49E62: mulss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x2Cu), 0);
    /* 49E68: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 49E6E: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 49E74: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 49E77: jmp 0x49e82 */
    goto L_49E82;
L_49E79: ;
    /* 49E79: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 49E7F: movaps xmm1, xmm5 */
    xm1 = xm5;
L_49E82: ;
    /* 49E82: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 49E88: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49E8E: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 49E93: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 49E97: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 49E98: mov ecx, 0x1e */
    ecx = 0x1Eu;
    /* 49E9D: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 49E9F: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* 49EA4: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 49EAA: movss dword ptr [esp + 0x70], xmm3 */
    P_U32((esp + 0x70u), 0) = xm3.u[0];
    /* 49EB0: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* 49EB6: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 49EBC: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* 49EC2: movss dword ptr [esp + 0x7c], xmm4 */
    P_U32((esp + 0x7Cu), 0) = xm4.u[0];
    /* 49EC8: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* 49ECE: movss dword ptr [esp + 0x3c], xmm6 */
    P_U32((esp + 0x3Cu), 0) = xm6.u[0];
    /* 49ED4: mov esi, dword ptr [edx*4 + 0x460b88] */
    esi = U32((edx * 4 + 0x460B88u), 0);
    /* 49EDB: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 49EDD: je 0x49f08 */
    if (CC_E(fl)) goto L_49F08;
    /* 49EDF: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 49EE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 49EE6: jbe 0x49eed */
    if (CC_BE(fl)) goto L_49EED;
    /* 49EE8: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_49EED: ;
    /* 49EED: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 49EF0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 49EF2: je 0x49efc */
    if (CC_E(fl)) goto L_49EFC;
    /* 49EF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49EF5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 49EF7: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_49EFC: ;
    /* 49EFC: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 49F02: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_49F08: ;
    /* 49F08: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 49F0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49F0D: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 49F11: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 49F13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49F14: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* 49F18: lea ecx, [esp + 0x9c] */
    ecx = (esp + 0x9Cu);
    /* 49F1F: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 49F24: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49F2A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 49F2D: comiss xmm0, dword ptr [0x3b1e50] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1E50u, 0));
    /* 49F34: jbe 0x49fe9 */
    if (CC_BE(fl)) goto L_49FE9;
    /* 49F3A: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49F40: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 49F43: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 49F49: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49F51: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 49F57: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49F5D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 49F60: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 49F66: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* 49F6C: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 49F72: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 49F75: jbe 0x49f84 */
    if (CC_BE(fl)) goto L_49F84;
    /* 49F77: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* 49F7D: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 49F81: movaps xmm0, xmm2 */
    xm0 = xm2;
L_49F84: ;
    /* 49F84: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 49F8A: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 49F91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49F92: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 49F96: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49F97: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 49F9B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 49F9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49F9E: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 49FA5: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 49FAE: movss dword ptr [esp + 0x94], xmm5 */
    P_U32((esp + 0x94u), 0) = xm5.u[0];
    /* 49FB7: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 49FBD: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 49FC3: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 49FCC: movss dword ptr [esp + 0x9c], xmm3 */
    P_U32((esp + 0x9Cu), 0) = xm3.u[0];
    /* 49FD5: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 49FDB: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* 49FE1: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 49FE6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_49FE9: ;
    /* 49FE9: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49FEE: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 49FF4: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49FFA: mulss xmm1, dword ptr [0x3a6d78] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D78u, 0);
    /* 4A002: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4A008: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A00D: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 4A013: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4A019: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A01F: subss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x5Cu), 0);
    /* 4A025: comiss xmm0, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 4A02A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4A030: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 4A036: ja 0x49e1c */
    if (CC_A(fl)) { XB_PUNTO(); goto L_49E1C; }
L_4A03C: ;
    /* 4A03C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4A03D: mov esp, ebp */
    esp = ebp;
    /* 4A03F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4A040: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

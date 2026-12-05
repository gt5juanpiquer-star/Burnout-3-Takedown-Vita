/* 0x000D7BA0 — elevado automáticamente de 1630 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000482A0(void);
extern void fn_001B3290(void);
extern void fn_001C1EE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6EB0(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D7BA0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2741);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 416 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_D7BA0: ;
    /* D7BA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7BA1: mov ebp, esp */
    ebp = esp;
    /* D7BA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D7BA6: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* D7BAC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7BAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7BAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7BAF: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D7BB7: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D7BBF: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* D7BC2: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7BC7: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* D7BCA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D7BCC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D7BCF: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* D7BD3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D7BD9: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7BDE: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* D7BE2: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* D7BE5: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* D7BE9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D7BEF: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7BF3: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* D7BF7: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* D7BFA: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D7BFE: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* D7C02: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D7C08: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D7C0C: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* D7C10: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D7C14: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D7C1A: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7C1F: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D7C23: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D7C29: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* D7C2D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D7C33: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D7C36: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D7C3A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* D7C3D: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* D7C41: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D7C45: movss dword ptr [0x49feb0], xmm0 */
    U32(0x0049FEB0u, 0) = xm0.u[0];
    /* D7C4D: movss dword ptr [0x49feb4], xmm0 */
    U32(0x0049FEB4u, 0) = xm0.u[0];
    /* D7C55: movss dword ptr [0x49feb8], xmm4 */
    U32(0x0049FEB8u, 0) = xm4.u[0];
    /* D7C5D: movss dword ptr [0x49febc], xmm0 */
    U32(0x0049FEBCu, 0) = xm0.u[0];
    /* D7C65: movss dword ptr [0x49fec0], xmm0 */
    U32(0x0049FEC0u, 0) = xm0.u[0];
    /* D7C6D: movss dword ptr [0x49fec4], xmm4 */
    U32(0x0049FEC4u, 0) = xm4.u[0];
    /* D7C75: movss dword ptr [0x49fec8], xmm4 */
    U32(0x0049FEC8u, 0) = xm4.u[0];
    /* D7C7D: movss dword ptr [0x49fecc], xmm4 */
    U32(0x0049FECCu, 0) = xm4.u[0];
    /* D7C85: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D7C88: subss xmm1, dword ptr [edi + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x10u), 0);
    /* D7C8D: mulss xmm1, dword ptr [0x3a1608] */
    xm1.f[0] = xm1.f[0] * F32(0x003A1608u, 0);
    /* D7C95: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* D7C99: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* D7C9D: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* D7CA3: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* D7CA7: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* D7CA9: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* D7CAD: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* D7CB1: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* D7CB3: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* D7CB7: movss xmm1, dword ptr [esp + 0x3c] */
    xm1.u[0] = P_U32((esp + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D7CBD: movss xmm6, dword ptr [esp + 0x38] */
    xm6.u[0] = P_U32((esp + 0x38u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D7CC3: movss dword ptr [esp + 0x5c], xmm6 */
    P_U32((esp + 0x5Cu), 0) = xm6.u[0];
    /* D7CC9: movss dword ptr [esp + 0x50], xmm6 */
    P_U32((esp + 0x50u), 0) = xm6.u[0];
    /* D7CCF: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* D7CD3: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* D7CD9: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* D7CDD: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* D7CE0: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* D7CE4: subss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    /* D7CE8: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* D7CEE: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* D7CF2: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* D7CF8: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* D7CFC: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* D7D00: cmp byte ptr [edi + 0x15], 0x8f */
    (void)lf_sub(&fl, U8((edi + 0x15u), 0), 0x8Fu, 0xFFu, 0x80u);
    /* D7D04: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* D7D0A: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* D7D0E: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* D7D12: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* D7D16: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* D7D1A: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* D7D1E: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* D7D22: je 0xd7e51 */
    if (CC_E(fl)) goto L_D7E51;
    /* D7D28: mov al, byte ptr [edi + 0x14] */
    SET_LO8(eax, U8((edi + 0x14u), 0));
    /* D7D2B: cmp al, 0x31 */
    (void)lf_sub(&fl, LO8(eax), 0x31u, 0xFFu, 0x80u);
    /* D7D2D: je 0xd7e51 */
    if (CC_E(fl)) goto L_D7E51;
    /* D7D33: cmp al, 0x34 */
    (void)lf_sub(&fl, LO8(eax), 0x34u, 0xFFu, 0x80u);
    /* D7D35: je 0xd7e51 */
    if (CC_E(fl)) goto L_D7E51;
    /* D7D3B: comiss xmm0, dword ptr [edi + 4] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x4u), 0));
    /* D7D3F: ja 0xd7d56 */
    if (CC_A(fl)) goto L_D7D56;
    /* D7D41: movss xmm5, dword ptr [edi + 8] */
    xm5.u[0] = U32((edi + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D7D46: mulss xmm5, dword ptr [0x3a4558] */
    xm5.f[0] = xm5.f[0] * F32(0x003A4558u, 0);
    /* D7D4E: addss xmm5, dword ptr [0x3a6d80] */
    xm5.f[0] = xm5.f[0] + F32(0x003A6D80u, 0);
L_D7D56: ;
    /* D7D56: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D7D5B: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* D7D5F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D7D63: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* D7D69: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D7D6D: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D7D71: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* D7D77: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D7D7B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D7D7F: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D7D85: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D7D88: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* D7D8C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* D7D90: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D7D96: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* D7D9C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D7DA0: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* D7DA3: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* D7DA7: mov dword ptr [0x49fe90], edx */
    U32(0x0049FE90u, 0) = (uint32_t)(edx);
    /* D7DAD: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* D7DB3: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D7DB7: mov dword ptr [0x49fea8], eax */
    U32(0x0049FEA8u, 0) = (uint32_t)(eax);
    /* D7DBC: mov dword ptr [0x49feac], ecx */
    U32(0x0049FEACu, 0) = (uint32_t)(ecx);
    /* D7DC2: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* D7DC6: mov dword ptr [0x49fe94], edx */
    U32(0x0049FE94u, 0) = (uint32_t)(edx);
    /* D7DCC: movss dword ptr [0x49fe98], xmm3 */
    U32(0x0049FE98u, 0) = xm3.u[0];
    /* D7DD4: movss dword ptr [0x49fe9c], xmm0 */
    U32(0x0049FE9Cu, 0) = xm0.u[0];
    /* D7DDC: movss dword ptr [0x49fea0], xmm1 */
    U32(0x0049FEA0u, 0) = xm1.u[0];
    /* D7DE4: movss dword ptr [0x49fea4], xmm2 */
    U32(0x0049FEA4u, 0) = xm2.u[0];
    /* D7DEC: subss xmm4, dword ptr [edi + 8] */
    xm4.f[0] = xm4.f[0] - F32((edi + 0x8u), 0);
    /* D7DF1: mulss xmm4, dword ptr [esp + 0x4c] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x4Cu), 0);
    /* D7DF7: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* D7DFC: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* D7E01: mov ecx, 4 */
    ecx = 0x4u;
    /* D7E06: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* D7E0A: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* D7E10: call 0x482a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000482A0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D7E15: movsx eax, byte ptr [edi + 0x15] */
    eax = SX8(U8((edi + 0x15u), 0));
    /* D7E19: mov esi, dword ptr [eax*4 + 0x4647d8] */
    esi = U32((eax * 4 + 0x4647D8u), 0);
    /* D7E20: call 0x1c6eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6EB0)(esi);
    /* D7E25: push 0x49feb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FEB0u;
    /* D7E2A: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* D7E2E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* D7E30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7E31: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* D7E36: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* D7E3A: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* D7E3F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D7E42: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D7E48: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D7E4E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_D7E51: ;
    /* D7E51: comiss xmm0, dword ptr [edi + 4] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x4u), 0));
    /* D7E55: jbe 0xd7e61 */
    if (CC_BE(fl)) goto L_D7E61;
    /* D7E57: movss xmm4, dword ptr [0x3a59c0] */
    xm4.u[0] = U32(0x003A59C0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D7E5F: jmp 0xd7e76 */
    goto L_D7E76;
L_D7E61: ;
    /* D7E61: movss xmm4, dword ptr [edi + 4] */
    xm4.u[0] = U32((edi + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D7E66: mulss xmm4, dword ptr [0x3b2358] */
    xm4.f[0] = xm4.f[0] * F32(0x003B2358u, 0);
    /* D7E6E: addss xmm4, dword ptr [0x3b1f54] */
    xm4.f[0] = xm4.f[0] + F32(0x003B1F54u, 0);
L_D7E76: ;
    /* D7E76: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D7E7B: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* D7E7F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D7E83: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* D7E89: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D7E8D: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* D7E91: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* D7E97: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D7E9B: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* D7EA1: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D7EA5: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D7EAB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D7EAE: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* D7EB2: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* D7EB6: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D7EBC: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* D7EC2: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D7EC6: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D7EC9: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* D7ECD: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* D7ED3: mov dword ptr [0x49fe90], edx */
    U32(0x0049FE90u, 0) = (uint32_t)(edx);
    /* D7ED9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D7EDD: mov dword ptr [0x49fea8], eax */
    U32(0x0049FEA8u, 0) = (uint32_t)(eax);
    /* D7EE2: mov dword ptr [0x49feac], ecx */
    U32(0x0049FEACu, 0) = (uint32_t)(ecx);
    /* D7EE8: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* D7EED: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* D7EF1: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* D7EF6: mov ecx, 4 */
    ecx = 0x4u;
    /* D7EFB: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* D7EFF: mov dword ptr [0x49fe94], edx */
    U32(0x0049FE94u, 0) = (uint32_t)(edx);
    /* D7F05: movss dword ptr [0x49fe98], xmm3 */
    U32(0x0049FE98u, 0) = xm3.u[0];
    /* D7F0D: movss dword ptr [0x49fe9c], xmm0 */
    U32(0x0049FE9Cu, 0) = xm0.u[0];
    /* D7F15: movss dword ptr [0x49fea0], xmm1 */
    U32(0x0049FEA0u, 0) = xm1.u[0];
    /* D7F1D: movss dword ptr [0x49fea4], xmm2 */
    U32(0x0049FEA4u, 0) = xm2.u[0];
    /* D7F25: call 0x482a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000482A0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D7F2A: movsx eax, byte ptr [edi + 0x14] */
    eax = SX8(U8((edi + 0x14u), 0));
    /* D7F2E: mov esi, dword ptr [eax*4 + 0x4647d8] */
    esi = U32((eax * 4 + 0x4647D8u), 0);
    /* D7F35: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* D7F3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D7F3D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7F3F: je 0xd7f6a */
    if (CC_E(fl)) goto L_D7F6A;
    /* D7F41: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* D7F46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7F48: jbe 0xd7f4f */
    if (CC_BE(fl)) goto L_D7F4F;
    /* D7F4A: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_D7F4F: ;
    /* D7F4F: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* D7F52: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D7F54: je 0xd7f5e */
    if (CC_E(fl)) goto L_D7F5E;
    /* D7F56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7F57: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D7F59: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_D7F5E: ;
    /* D7F5E: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* D7F64: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_D7F6A: ;
    /* D7F6A: push 0x49feb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FEB0u;
    /* D7F6F: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* D7F73: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* D7F75: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7F76: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* D7F79: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* D7F7E: mov ecx, esi */
    ecx = esi;
    /* D7F80: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* D7F85: mov al, byte ptr [edi + 0x16] */
    SET_LO8(eax, U8((edi + 0x16u), 0));
    /* D7F88: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D7F8B: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* D7F8D: je 0xd81f7 */
    if (CC_E(fl)) goto L_D81F7;
    /* D7F93: cmp byte ptr [edi + 0x14], 0x35 */
    (void)lf_sub(&fl, U8((edi + 0x14u), 0), 0x35u, 0xFFu, 0x80u);
    /* D7F97: je 0xd81f7 */
    if (CC_E(fl)) goto L_D81F7;
    /* D7F9D: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* D7FA0: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* D7FA2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* D7FA6: jle 0xd7fc4 */
    if (CC_LE(fl)) goto L_D7FC4;
    /* D7FA8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7FAA: jge 0xd7fbe */
    if (CC_GE(fl)) goto L_D7FBE;
    /* D7FAC: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* D7FB3: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7FB5: mov word ptr [esp + 0x20], dx */
    P_U16((esp + 0x20u), 0) = (uint16_t)(LO16(edx));
    /* D7FBA: lea eax, [esp + 0x22] */
    eax = (esp + 0x22u);
L_D7FBE: ;
    /* D7FBE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D7FC0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* D7FC2: jmp 0xd7fdd */
    goto L_D7FDD;
L_D7FC4: ;
    /* D7FC4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7FC6: jge 0xd7fd9 */
    if (CC_GE(fl)) goto L_D7FD9;
    /* D7FC8: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* D7FCE: mov word ptr [esp + 0x20], ax */
    P_U16((esp + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* D7FD3: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D7FD5: lea eax, [esp + 0x22] */
    eax = (esp + 0x22u);
L_D7FD9: ;
    /* D7FD9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D7FDB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_D7FDD: ;
    /* D7FDD: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D7FE2: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7FEA: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* D7FEC: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D7FF4: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* D7FF7: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* D7FFA: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D8000: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D8003: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D8009: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D800E: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* D8012: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* D8015: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* D8019: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* D8021: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8024: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* D8028: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* D802C: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* D8030: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* D8036: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D803C: maxss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x3Cu), 0));
    /* D8042: minss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x38u), 0));
    /* D8048: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* D804E: mov edx, dword ptr [0x3a7f48] */
    edx = U32(0x003A7F48u, 0);
    /* D8054: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D805A: mulss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x18u), 0);
    /* D8060: movss xmm2, dword ptr [0x3b201c] */
    xm2.u[0] = U32(0x003B201Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D8068: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8069: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* D806D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D806E: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D8073: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* D8077: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8078: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* D807C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D807D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D807E: lea esi, [esp + 0x94] */
    esi = (esp + 0x94u);
    /* D8085: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* D808B: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D8091: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* D8097: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D809C: movss xmm2, dword ptr [0x3a59c0] */
    xm2.u[0] = U32(0x003A59C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D80A4: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D80AD: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* D80B0: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* D80B4: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* D80BA: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D80C3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D80C7: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* D80CB: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* D80D1: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* D80D5: movss xmm2, dword ptr [ebx + 8] */
    xm2.u[0] = U32((ebx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D80DA: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* D80DE: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* D80E4: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* D80E8: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D80ED: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* D80F1: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* D80F7: movss xmm2, dword ptr [ebx] */
    xm2.u[0] = U32((ebx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D80FB: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* D80FF: addss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x18u), 0);
    /* D8105: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* D810B: movss xmm2, dword ptr [ebx + 4] */
    xm2.u[0] = U32((ebx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D8110: mov dword ptr [esp + 0xb0], eax */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(eax);
    /* D8117: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* D811B: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D811F: addss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x1Cu), 0);
    /* D8125: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* D812B: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D8131: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* D8135: mov dword ptr [esp + 0xb4], ecx */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(ecx);
    /* D813C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* D8140: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* D8144: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D814A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D814E: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* D8152: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D8156: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* D815C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* D8160: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* D8167: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D8170: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D8174: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* D817B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* D817F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D8185: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D818E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* D8192: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* D8196: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* D819C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* D81A0: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D81A6: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* D81AA: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* D81B0: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D81B6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* D81BA: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D81C0: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* D81C4: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* D81CA: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* D81D1: mov dword ptr [esp + 0x80], ecx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(ecx);
    /* D81D8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* D81DE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* D81E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D81E3: mov ecx, esi */
    ecx = esi;
    /* D81E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D81E6: mov dword ptr [esp + 0x8c], edx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* D81ED: call dword ptr [esp + 0xc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0xC4u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* D81F4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_D81F7: ;
    /* D81F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D81F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D81F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D81FA: mov esp, ebp */
    esp = ebp;
    /* D81FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D81FD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

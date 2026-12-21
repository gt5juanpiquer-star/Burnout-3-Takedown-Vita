/* 0x000FAC40 — elevado automáticamente de 1064 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C8280(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FAC40(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2937);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FAC40: ;
    /* FAC40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAC41: mov ebp, esp */
    ebp = esp;
    /* FAC43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FAC46: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* FAC49: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAC4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAC4B: movaps xmm1, xmmword ptr [0x557d40] */
    lf_load_ps(&xm1, 0x00557D40u);
    /* FAC52: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* FAC55: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* FAC58: movss xmm3, dword ptr [0x3b1b88] */
    xm3.u[0] = U32(0x003B1B88u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FAC60: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* FAC63: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* FAC67: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FAC6A: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* FAC6F: movaps xmm1, xmmword ptr [0x557d60] */
    lf_load_ps(&xm1, 0x00557D60u);
    /* FAC76: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FAC79: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* FAC7E: movaps xmm1, xmmword ptr [0x557d70] */
    lf_load_ps(&xm1, 0x00557D70u);
    /* FAC85: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FAC88: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAC8D: mulss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] * F32((eax), 0);
    /* FAC91: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* FAC97: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAC9C: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* FACA1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* FACA5: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* FACAB: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* FACAF: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* FACB3: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FACB9: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* FACBE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FACC1: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* FACC5: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* FACC9: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* FACCD: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* FACD3: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* FACD7: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FACDD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* FACE3: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FACE7: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* FACEB: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* FACF1: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* FACF5: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* FACF9: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* FACFF: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* FAD05: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAD0A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* FAD0E: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* FAD14: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* FAD18: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* FAD1E: mov dword ptr [0x49ff20], eax */
    U32(0x0049FF20u, 0) = (uint32_t)(eax);
    /* FAD23: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* FAD27: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* FAD2B: mov dword ptr [0x49ff24], ecx */
    U32(0x0049FF24u, 0) = (uint32_t)(ecx);
    /* FAD31: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAD36: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* FAD3A: mov ecx, dword ptr [0x4a1f38] */
    ecx = U32(0x004A1F38u, 0);
    /* FAD40: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* FAD46: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAD4B: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* FAD50: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* FAD54: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* FAD5A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FAD5E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* FAD64: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* FAD68: mov dword ptr [0x49ff2c], eax */
    U32(0x0049FF2Cu, 0) = (uint32_t)(eax);
    /* FAD6D: mov eax, dword ptr [0x464a24] */
    eax = U32(0x00464A24u, 0);
    /* FAD72: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FAD74: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* FAD78: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* FAD7C: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* FAD82: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* FAD88: mov dword ptr [0x49ff28], edx */
    U32(0x0049FF28u, 0) = (uint32_t)(edx);
    /* FAD8E: mov edi, eax */
    edi = eax;
    /* FAD90: je 0xfadbb */
    if (CC_E(fl)) goto L_FADBB;
    /* FAD92: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* FAD97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FAD99: jbe 0xfada0 */
    if (CC_BE(fl)) goto L_FADA0;
    /* FAD9B: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_FADA0: ;
    /* FADA0: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* FADA3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FADA5: je 0xfadaf */
    if (CC_E(fl)) goto L_FADAF;
    /* FADA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FADA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* FADAA: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_FADAF: ;
    /* FADAF: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* FADB5: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_FADBB: ;
    /* FADBB: push 0x572af8 */
    esp -= 4;
    P_U32(esp, 0) = 0x572AF8u;
    /* FADC0: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* FADC4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* FADC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FADC7: mov eax, 0x49ff20 */
    eax = 0x49FF20u;
    /* FADCC: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* FADD0: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FADD5: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FADD9: movss xmm2, dword ptr [esi + 4] */
    xm2.u[0] = U32((esi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FADDE: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FADE4: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* FADE8: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* FADEE: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FADF4: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FADF8: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* FADFC: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FAE02: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* FAE06: mov dword ptr [0x49fef0], edx */
    U32(0x0049FEF0u, 0) = (uint32_t)(edx);
    /* FAE0C: movss xmm6, dword ptr [0x49fef0] */
    xm6.u[0] = U32(0x0049FEF0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* FAE14: mov dword ptr [0x49fef4], eax */
    U32(0x0049FEF4u, 0) = (uint32_t)(eax);
    /* FAE19: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FAE1D: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* FAE21: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAE26: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* FAE2A: movss xmm1, dword ptr [0x49fef4] */
    xm1.u[0] = U32(0x0049FEF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FAE32: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* FAE38: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* FAE3C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* FAE42: movss xmm0, dword ptr [0x49ff28] */
    xm0.u[0] = U32(0x0049FF28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAE4A: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* FAE50: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* FAE54: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* FAE57: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* FAE5A: movss dword ptr [0x49ff14], xmm2 */
    U32(0x0049FF14u, 0) = xm2.u[0];
    /* FAE62: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* FAE66: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FAE6C: movss dword ptr [0x49ff10], xmm0 */
    U32(0x0049FF10u, 0) = xm0.u[0];
    /* FAE74: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* FAE78: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* FAE7E: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* FAE82: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAE8A: mov dword ptr [0x49fef8], ecx */
    U32(0x0049FEF8u, 0) = (uint32_t)(ecx);
    /* FAE90: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FAE94: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* FAE98: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FAE9E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* FAEA2: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* FAEA8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* FAEAC: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FAEB2: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* FAEB6: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* FAEBC: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* FAEC0: mov dword ptr [0x49fefc], edx */
    U32(0x0049FEFCu, 0) = (uint32_t)(edx);
    /* FAEC6: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FAECA: movss xmm3, dword ptr [0x49fefc] */
    xm3.u[0] = U32(0x0049FEFCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FAED2: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* FAED6: addss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x20u), 0);
    /* FAEDC: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* FAEE0: addss xmm6, dword ptr [esp + 0x1c] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x1Cu), 0);
    /* FAEE6: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* FAEEC: movss xmm1, dword ptr [0x49fef8] */
    xm1.u[0] = U32(0x0049FEF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FAEF4: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* FAEF8: movss dword ptr [esp + 0x34], xmm6 */
    P_U32((esp + 0x34u), 0) = xm6.u[0];
    /* FAEFE: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* FAF02: movss dword ptr [0x49ff18], xmm5 */
    U32(0x0049FF18u, 0) = xm5.u[0];
    /* FAF0A: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* FAF0D: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* FAF11: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* FAF17: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* FAF1B: movss dword ptr [0x49ff1c], xmm4 */
    U32(0x0049FF1Cu, 0) = xm4.u[0];
    /* FAF23: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* FAF27: mov dword ptr [0x49ff00], ecx */
    U32(0x0049FF00u, 0) = (uint32_t)(ecx);
    /* FAF2D: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* FAF33: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FAF37: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* FAF3B: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FAF41: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* FAF45: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FAF48: mov dword ptr [0x49ff04], edx */
    U32(0x0049FF04u, 0) = (uint32_t)(edx);
    /* FAF4E: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* FAF52: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* FAF58: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FAF5E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* FAF62: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* FAF66: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* FAF6B: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* FAF71: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* FAF75: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* FAF79: addss xmm3, dword ptr [esp + 0x14] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x14u), 0);
    /* FAF7F: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* FAF83: addss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x10u), 0);
    /* FAF89: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FAF8E: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* FAF92: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* FAF98: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* FAF9C: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* FAFA2: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* FAFA6: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* FAFA8: movaps xmmword ptr [0x49fe90], xmm0 */
    lf_store_ps(0x0049FE90u, &xm0);
    /* FAFAF: movaps xmmword ptr [0x49fea0], xmm0 */
    lf_store_ps(0x0049FEA0u, &xm0);
    /* FAFB6: movaps xmmword ptr [0x49fed0], xmm0 */
    lf_store_ps(0x0049FED0u, &xm0);
    /* FAFBD: movaps xmmword ptr [0x49fee0], xmm0 */
    lf_store_ps(0x0049FEE0u, &xm0);
    /* FAFC4: movaps xmm0, xmmword ptr [esp + 0x58] */
    lf_load_ps_p(&xm0, (esp + 0x58u));
    /* FAFC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAFCA: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* FAFCF: mov dword ptr [0x49ff08], ecx */
    U32(0x0049FF08u, 0) = (uint32_t)(ecx);
    /* FAFD5: mov dword ptr [0x49ff0c], edx */
    U32(0x0049FF0Cu, 0) = (uint32_t)(edx);
    /* FAFDB: movaps xmmword ptr [0x49feb0], xmm0 */
    lf_store_ps(0x0049FEB0u, &xm0);
    /* FAFE2: movaps xmmword ptr [0x49fec0], xmm0 */
    lf_store_ps(0x0049FEC0u, &xm0);
    /* FAFE9: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FAFEE: movss xmm1, dword ptr [0x49ff18] */
    xm1.u[0] = U32(0x0049FF18u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FAFF6: movss xmm0, dword ptr [0x49fefc] */
    xm0.u[0] = U32(0x0049FEFCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAFFE: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FB004: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FB007: movss dword ptr [0x49fef0], xmm1 */
    U32(0x0049FEF0u, 0) = xm1.u[0];
    /* FB00F: addss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x18u), 0);
    /* FB015: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* FB019: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* FB01E: movss dword ptr [0x49fef4], xmm0 */
    U32(0x0049FEF4u, 0) = xm0.u[0];
    /* FB026: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* FB02C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* FB030: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* FB034: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* FB038: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* FB03E: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* FB042: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* FB044: mov dword ptr [0x49fef8], ecx */
    U32(0x0049FEF8u, 0) = (uint32_t)(ecx);
    /* FB04A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FB04B: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* FB050: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* FB054: mov dword ptr [0x49fefc], edx */
    U32(0x0049FEFCu, 0) = (uint32_t)(edx);
    /* FB05A: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FB05F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FB062: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FB063: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FB064: mov esp, ebp */
    esp = ebp;
    /* FB066: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FB067: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

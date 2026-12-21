/* 0x000E2E60 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E2E60(uint32_t ecx, uint32_t esi)
{
    XB_COV(2783);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_E2E60: ;
    /* E2E60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2E61: mov ebp, esp */
    ebp = esp;
    /* E2E63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E2E66: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E2E69: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E2E6C: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* E2E73: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E2E76: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2E77: mov eax, 0xf */
    eax = 0xFu;
    /* E2E7C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* E2E81: jne 0xe2eb4 */
    if (CC_NE(fl)) goto L_E2EB4;
    /* E2E83: movzx edi, word ptr [edx + 2] */
    edi = U16((edx + 0x2u), 0);
    /* E2E87: movzx edx, word ptr [edx] */
    edx = U16((edx), 0);
    /* E2E8A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2E8B: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* E2E8D: mov eax, 0x10 */
    eax = 0x10u;
    /* E2E92: jne 0xe2ea0 */
    if (CC_NE(fl)) goto L_E2EA0;
    /* E2E94: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E2E9B: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
L_E2EA0: ;
    /* E2EA0: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2EA5: addss xmm0, dword ptr [ecx + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x24u), 0);
    /* E2EAA: subss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A70u, 0);
    /* E2EB2: jmp 0xe2ed3 */
    goto L_E2ED3;
L_E2EB4: ;
    /* E2EB4: cmp word ptr [edx], 0 */
    (void)lf_sub(&fl, U16((edx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* E2EB8: jne 0xe2ec6 */
    if (CC_NE(fl)) goto L_E2EC6;
    /* E2EBA: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E2EC1: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
L_E2EC6: ;
    /* E2EC6: movss xmm0, dword ptr [ecx + 0x24] */
    xm0.u[0] = U32((ecx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2ECB: addss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A70u, 0);
L_E2ED3: ;
    /* E2ED3: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2EDB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E2EDE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E2EE0: lea edx, [eax + 0x557a78] */
    edx = (eax + 0x557A78u);
    /* E2EE6: lea eax, [eax + 0x557a70] */
    eax = (eax + 0x557A70u);
    /* E2EEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2EED: mov eax, dword ptr [0x464a14] */
    eax = U32(0x00464A14u, 0);
    /* E2EF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2EF3: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E2EF9: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* E2EFF: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E2F02: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* E2F08: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2F10: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* E2F14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2F15: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* E2F1B: movss xmm1, dword ptr [ecx + 0x20] */
    xm1.u[0] = U32((ecx + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2F20: mov ecx, dword ptr [ecx + esi*4 + 0x14] */
    ecx = U32((ecx + esi * 4 + 0x14u), 0);
    /* E2F24: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* E2F28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2F29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2F2A: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* E2F2E: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* E2F32: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* E2F38: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E2F3E: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E2F43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E2F44: mov esp, ebp */
    esp = ebp;
    /* E2F46: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2F47: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

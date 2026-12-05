/* 0x000A2E00 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116A0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A2E00(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(2310);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_A2E00: ;
    /* A2E00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2E01: mov ebp, esp */
    ebp = esp;
    /* A2E03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A2E06: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* A2E09: mov edx, dword ptr [ecx + 0x1390] */
    edx = U32((ecx + 0x1390u), 0);
    /* A2E0F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A2E11: jl 0xa2f33 */
    if (CC_L(fl)) goto L_A2F33;
    /* A2E17: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A2E19: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2E1C: jge 0xa2f33 */
    if (CC_GE(fl)) goto L_A2F33;
    /* A2E22: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A2E25: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A2E28: lea edx, [ecx + edx*8] */
    edx = (ecx + edx * 8);
    /* A2E2B: jle 0xa2e43 */
    if (CC_LE(fl)) goto L_A2E43;
    /* A2E2D: mov dword ptr [edx + 0x1a0], 0xed930 */
    U32((edx + 0x1A0u), 0) = (uint32_t)(0xED930u);
    /* A2E37: mov dword ptr [edx + 0x1a4], 0xeda80 */
    U32((edx + 0x1A4u), 0) = (uint32_t)(0xEDA80u);
    /* A2E41: jmp 0xa2e57 */
    goto L_A2E57;
L_A2E43: ;
    /* A2E43: mov dword ptr [edx + 0x1a0], 0 */
    U32((edx + 0x1A0u), 0) = (uint32_t)(0x0u);
    /* A2E4D: mov dword ptr [edx + 0x1a4], 0 */
    U32((edx + 0x1A4u), 0) = (uint32_t)(0x0u);
L_A2E57: ;
    /* A2E57: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* A2E5A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2E5D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2E5F: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A2E62: mov dword ptr [eax + 0xf68], esi */
    U32((eax + 0xF68u), 0) = (uint32_t)(esi);
    /* A2E68: jge 0xa2e9b */
    if (CC_GE(fl)) goto L_A2E9B;
    /* A2E6A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A2E6D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* A2E72: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* A2E78: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A2E7E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A2E86: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A2E8C: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* A2E90: movaps xmmword ptr [eax + 0xf20], xmm0 */
    lf_store_ps((eax + 0xF20u), &xm0);
    /* A2E97: mov esp, ebp */
    esp = ebp;
    /* A2E99: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2E9A: ret  */
    goto Lret;
L_A2E9B: ;
    /* A2E9B: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A2E9E: jge 0xa2ed9 */
    if (CC_GE(fl)) goto L_A2ED9;
    /* A2EA0: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A2EA8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* A2EAD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A2EB0: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* A2EB6: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A2EBC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A2EC4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A2ECA: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* A2ECE: movaps xmmword ptr [eax + 0xf20], xmm0 */
    lf_store_ps((eax + 0xF20u), &xm0);
    /* A2ED5: mov esp, ebp */
    esp = ebp;
    /* A2ED7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2ED8: ret  */
    goto Lret;
L_A2ED9: ;
    /* A2ED9: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2EDC: jge 0xa2f1f */
    if (CC_GE(fl)) goto L_A2F1F;
    /* A2EDE: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A2EE6: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* A2EEB: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* A2EF1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A2EF4: lea ecx, [esp] */
    ecx = (esp);
    /* A2EF7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2EF8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A2EFE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A2F06: lea ecx, [eax + 0xf20] */
    ecx = (eax + 0xF20u);
    /* A2F0C: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2F10: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A2F16: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* A2F1B: mov esp, ebp */
    esp = ebp;
    /* A2F1D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2F1E: ret  */
    goto Lret;
L_A2F1F: ;
    /* A2F1F: lea ecx, [eax + 0xf20] */
    ecx = (eax + 0xF20u);
    /* A2F25: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A2F2A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2F2E: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_A2F33: ;
    /* A2F33: mov esp, ebp */
    esp = ebp;
    /* A2F35: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2F36: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}

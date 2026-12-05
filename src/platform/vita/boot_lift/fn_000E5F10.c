/* 0x000E5F10 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4740(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E5F10(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2817);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_E5F10: ;
    /* E5F10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F11: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F12: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F13: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* E5F17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F19: mov edi, ecx */
    edi = ecx;
    /* E5F1B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E5F1D: mov edx, esi */
    edx = esi;
    /* E5F1F: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E5F24: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E5F2A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E5F2D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E5F31: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* E5F34: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E5F37: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E5F3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F3D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5F3F: mov ecx, esi */
    ecx = esi;
    /* E5F41: mov edx, edi */
    edx = edi;
    /* E5F43: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E5F48: mov edx, dword ptr [0x571e04] */
    edx = U32(0x00571E04u, 0);
    /* E5F4E: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E5F56: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* E5F5A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5F5B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E5F5D: mov ecx, esi */
    ecx = esi;
    /* E5F5F: mov edx, edi */
    edx = edi;
    /* E5F61: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E5F64: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5F69: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5F6B: je 0xe5f82 */
    if (CC_E(fl)) goto L_E5F82;
    /* E5F6D: push 0xc33e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC33E0000u;
    /* E5F72: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E5F74: mov ebx, ebp */
    ebx = ebp;
    /* E5F76: mov ecx, esi */
    ecx = esi;
    /* E5F78: mov edx, edi */
    edx = edi;
    /* E5F7A: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E5F7D: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_E5F82: ;
    /* E5F82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E5F83: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E5F84: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E5F85: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* E5F86: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x000E4D90 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4740(void);
extern void fn_000E4810(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E4D90(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2804);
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_E4D90: ;
    /* E4D90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4D91: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4D92: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4D93: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* E4D97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4D98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4D99: mov edi, ecx */
    edi = ecx;
    /* E4D9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E4D9D: mov edx, esi */
    edx = esi;
    /* E4D9F: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E4DA4: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E4DAA: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E4DAD: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E4DB1: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* E4DB4: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E4DB7: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E4DBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4DBD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E4DBF: mov ecx, esi */
    ecx = esi;
    /* E4DC1: mov edx, edi */
    edx = edi;
    /* E4DC3: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E4DC8: mov edx, dword ptr [0x571e04] */
    edx = U32(0x00571E04u, 0);
    /* E4DCE: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* E4DD2: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E4DDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4DDB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E4DDD: mov ecx, esi */
    ecx = esi;
    /* E4DDF: mov edx, edi */
    edx = edi;
    /* E4DE1: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E4DE6: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* E4DEA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E4DEC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E4DEE: mov ecx, esi */
    ecx = esi;
    /* E4DF0: mov ebx, edi */
    ebx = edi;
    /* E4DF2: call 0xe4810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4810)(eax, ecx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E4DF7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E4DF9: je 0xe4e26 */
    if (CC_E(fl)) goto L_E4E26;
    /* E4DFB: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E4E03: push 0xc33e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC33E0000u;
    /* E4E08: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E4E0A: mov ebx, ebp */
    ebx = ebp;
    /* E4E0C: mov ecx, esi */
    ecx = esi;
    /* E4E0E: mov edx, edi */
    edx = edi;
    /* E4E10: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E4E15: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* E4E19: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E4E1B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E4E1D: mov ecx, esi */
    ecx = esi;
    /* E4E1F: mov ebx, edi */
    ebx = edi;
    /* E4E21: call 0xe4810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4810)(eax, ecx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_E4E26: ;
    /* E4E26: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E4E27: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4E28: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E4E29: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* E4E2A: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

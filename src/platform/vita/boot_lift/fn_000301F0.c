/* 0x000301F0 — elevado automáticamente de 184 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C7980(void);
extern void fn_001C86A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000301F0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1482);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_301F0: ;
    /* 301F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F1: mov ebp, esp */
    ebp = esp;
    /* 301F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301F6: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 301F9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30201: mov eax, dword ptr [eax + 0x3b0] */
    eax = U32((eax + 0x3B0u), 0);
    /* 30207: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3020D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 30213: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 30219: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 30221: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 30227: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3022A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 30230: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 30236: cvtsi2ss xmm0, dword ptr [eax + 0x78] */
    xm0.f[0] = (float)(int32_t)U32((eax + 0x78u), 0);
    /* 3023B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 30241: cvtsi2ss xmm0, dword ptr [eax + 0x7c] */
    xm0.f[0] = (float)(int32_t)U32((eax + 0x7Cu), 0);
    /* 30246: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30247: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3024D: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 30252: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 30255: mov esi, dword ptr [ecx*4 + 0x386afc] */
    esi = U32((ecx * 4 + 0x386AFCu), 0);
    /* 3025C: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 30261: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 30264: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 30269: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 3026C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 30270: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30272: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 30275: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30276: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 3027A: movaps xmmword ptr [esp + 0x28], xmm1 */
    lf_store_ps_p((esp + 0x28u), &xm1);
    /* 3027F: call 0x1c7980 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C7980)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 30284: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30287: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30289: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 3028E: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 30293: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30295: jbe 0x3029c */
    if (CC_BE(fl)) goto L_3029C;
    /* 30297: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_3029C: ;
    /* 3029C: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* 302A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302A2: mov esp, ebp */
    esp = ebp;
    /* 302A4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 302A5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

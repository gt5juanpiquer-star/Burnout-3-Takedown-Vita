/* 0x0002A6C0 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00072690(void);
extern void fn_000FD280(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0002A6C0(uint32_t esi)
{
    XB_COV(1420);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2A6C0: ;
    /* 2A6C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2A6C2: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A6C7: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A6CC: mov al, byte ptr [0x5a3b1c] */
    SET_LO8(eax, U8(0x005A3B1Cu, 0));
    /* 2A6D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A6D3: movss xmm0, dword ptr [0x5a3b14] */
    xm0.u[0] = U32(0x005A3B14u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A6DB: jne 0x2a6e5 */
    if (CC_NE(fl)) goto L_2A6E5;
    /* 2A6DD: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2A6E5: ;
    /* 2A6E5: ucomiss xmm0, dword ptr [esi + 0x58] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x58u), 0));
    /* 2A6E9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2A6EA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2A6ED: jnp 0x2a6f4 */
    if (CC_NP(fl)) goto L_2A6F4;
    /* 2A6EF: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
L_2A6F4: ;
    /* 2A6F4: movss xmm0, dword ptr [0x5a3ac8] */
    xm0.u[0] = U32(0x005A3AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A6FC: comiss xmm0, dword ptr [esi + 0x58] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x58u), 0));
    /* 2A700: jb 0x2a707 */
    if (CC_B(fl)) goto L_2A707;
    /* 2A702: call 0x72690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00072690)();
L_2A707: ;
    /* 2A707: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A709: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

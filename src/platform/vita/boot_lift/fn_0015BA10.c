// @difftest args=ecx:ptr,s0:u32 ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0015BA10 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0015BA10(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3334);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15BA10: ;
    /* 15BA10: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 15BA13: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BA16: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15BA19: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 15BA1E: ja 0x15ba6c */
    if (CC_A(fl)) goto L_15BA6C;
    /* 15BA20: jmp dword ptr [eax*4 + 0x15ba74] */
    switch (eax) {
    case 0: goto L_15BA27;
    case 1: goto L_15BA31;
    case 2: goto L_15BA3B;
    case 3: goto L_15BA52;
    default: goto Lret;
    }
L_15BA27: ;
    /* 15BA27: movss xmm0, dword ptr [0x3f75d0] */
    xm0.u[0] = U32(0x003F75D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BA2F: jmp 0x15ba5a */
    goto L_15BA5A;
L_15BA31: ;
    /* 15BA31: movss xmm0, dword ptr [0x3f7544] */
    xm0.u[0] = U32(0x003F7544u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BA39: jmp 0x15ba5a */
    goto L_15BA5A;
L_15BA3B: ;
    /* 15BA3B: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15BA43: movss dword ptr [ecx + 0x10], xmm1 */
    U32((ecx + 0x10u), 0) = xm1.u[0];
    /* 15BA48: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 15BA4D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15BA4F: ret 4 */
    goto Lret;
L_15BA52: ;
    /* 15BA52: movss xmm0, dword ptr [0x3f75a4] */
    xm0.u[0] = U32(0x003F75A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_15BA5A: ;
    /* 15BA5A: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 15BA5F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BA67: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
L_15BA6C: ;
    /* 15BA6C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15BA6E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

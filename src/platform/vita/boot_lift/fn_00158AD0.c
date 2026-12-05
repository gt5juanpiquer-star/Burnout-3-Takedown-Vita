/* 0x00158AD0 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00158AD0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3300);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_158AD0: ;
    /* 158AD0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 158AD4: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 158AD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158AD9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158ADA: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 158ADF: mov dl, byte ptr [0x754ba8] */
    SET_LO8(edx, U8(0x00754BA8u, 0));
    /* 158AE5: mov ecx, 1 */
    ecx = 0x1u;
    /* 158AEA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158AED: test cl, dl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(edx), 0xFFu, 0x80u);
    /* 158AEF: jne 0x158af7 */
    if (CC_NE(fl)) goto L_158AF7;
    /* 158AF1: or dword ptr [0x754ba8], ecx */
    U32(0x00754BA8u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00754BA8u, 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
L_158AF7: ;
    /* 158AF7: movss xmm0, dword ptr [eax*8 + 0x39f980] */
    xm0.u[0] = U32((eax * 8 + 0x39F980u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 158B00: movss dword ptr [0x754ba0], xmm0 */
    U32(0x00754BA0u, 0) = xm0.u[0];
    /* 158B08: movss xmm0, dword ptr [eax*8 + 0x39f984] */
    xm0.u[0] = U32((eax * 8 + 0x39F984u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 158B11: movss dword ptr [0x754ba4], xmm0 */
    U32(0x00754BA4u, 0) = xm0.u[0];
    /* 158B19: mov eax, 0x754ba0 */
    eax = 0x754BA0u;
    /* 158B1E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

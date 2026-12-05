/* 0x0032FE66 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_00244B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032FE66(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7919);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32FE66: ;
    /* 32FE66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE67: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 32FE6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE6C: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 32FE71: cmp word ptr [esp + 8], 0 */
    (void)lf_sub(&fl, P_U16((esp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 32FE77: jne 0x32fe81 */
    if (CC_NE(fl)) goto L_32FE81;
    /* 32FE79: mov dword ptr [esp + 8], 0xa8c0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0xA8C0u);
L_32FE81: ;
    /* 32FE81: movzx eax, word ptr [esp + 8] */
    eax = P_U16((esp + 0x8u), 0);
    /* 32FE86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32FE88: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 32FE89: push 0x23c34600 */
    esp -= 4;
    P_U32(esp, 0) = 0x23C34600u;
    /* 32FE8E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE90: call 0x244b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32FE95: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32FE97: mov eax, dword ptr [0x3c6090] */
    eax = U32(0x003C6090u, 0);
    /* 32FE9C: adc dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 32FE9F: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32FEA1: mov eax, dword ptr [0x3c6094] */
    eax = U32(0x003C6094u, 0);
    /* 32FEA6: adc dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32FEA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32FEAA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

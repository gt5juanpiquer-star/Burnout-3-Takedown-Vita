/* 0x0018EA10 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158DA0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0018EA10(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3654);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_18EA10: ;
    /* 18EA10: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 18EA14: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 18EA18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EA19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EA1A: mov dword ptr [esi + 0x1970], eax */
    U32((esi + 0x1970u), 0) = (uint32_t)(eax);
    /* 18EA20: mov dword ptr [esi + 0x1974], ecx */
    U32((esi + 0x1974u), 0) = (uint32_t)(ecx);
    /* 18EA26: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 18EA2B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EA2E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18EA31: jne 0x18ea40 */
    if (CC_NE(fl)) goto L_18EA40;
    /* 18EA33: mov dword ptr [esi + 0x1980], 0 */
    U32((esi + 0x1980u), 0) = (uint32_t)(0x0u);
    /* 18EA3D: ret 8 */
    goto Lret;
L_18EA40: ;
    /* 18EA40: mov eax, dword ptr [eax*4 + 0x3a0268] */
    eax = U32((eax * 4 + 0x3A0268u), 0);
    /* 18EA47: mov dword ptr [esi + 0x1980], eax */
    U32((esi + 0x1980u), 0) = (uint32_t)(eax);
    /* 18EA4D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

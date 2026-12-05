/* 0x001B7070 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000FC1D0(void);
extern void fn_001B6F60(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001B7070(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t a_s0)
{
    XB_COV(3869);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B7070: ;
    /* 1B7070: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 1B7076: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7078: jne 0x1b70d2 */
    if (CC_NE(fl)) goto L_1B70D2;
    /* 1B707A: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1B707E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B707F: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 1B7085: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1B7087: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B708A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B708B: lea edi, [esi + 0x55c] */
    edi = (esi + 0x55Cu);
    /* 1B7091: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7092: mov dword ptr [esi + 0x584], 8 */
    U32((esi + 0x584u), 0) = (uint32_t)(0x8u);
    /* 1B709C: mov dword ptr [esi + 0x574], 0 */
    U32((esi + 0x574u), 0) = (uint32_t)(0x0u);
    /* 1B70A6: mov dword ptr [esi + 0x528], ecx */
    U32((esi + 0x528u), 0) = (uint32_t)(ecx);
    /* 1B70AC: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B70B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B70B2: call 0xfc1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FC1D0)(P_U32(esp, 0));
    /* 1B70B7: mov dword ptr [esi + 0x56c], eax */
    U32((esi + 0x56Cu), 0) = (uint32_t)(eax);
    /* 1B70BD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B70C0: mov eax, esi */
    eax = esi;
    /* 1B70C2: call 0x1b6f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B6F60)(eax);
    /* 1B70C7: mov dword ptr [esi + 0xaa4], 0 */
    U32((esi + 0xAA4u), 0) = (uint32_t)(0x0u);
    /* 1B70D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1B70D2: ;
    /* 1B70D2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B70D4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

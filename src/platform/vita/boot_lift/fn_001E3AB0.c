/* 0x001E3AB0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1F10(void);
extern void fn_001E30A0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E3AB0(uint32_t a_s0)
{
    XB_COV(4630);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E3AB0: ;
    /* 1E3AB0: mov eax, dword ptr [0x41b0b0] */
    eax = U32(0x0041B0B0u, 0);
    /* 1E3AB5: mov ecx, dword ptr [eax + 0x759670] */
    ecx = U32((eax + 0x759670u), 0);
    /* 1E3ABB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3ABC: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1E3AC0: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3AC2: jne 0x1e3ace */
    if (CC_NE(fl)) goto L_1E3ACE;
    /* 1E3AC4: mov dword ptr [eax + 0x759670], 0 */
    U32((eax + 0x759670u), 0) = (uint32_t)(0x0u);
L_1E3ACE: ;
    /* 1E3ACE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E3AD0: push 0x1e3150 */
    esp -= 4;
    P_U32(esp, 0) = 0x1E3150u;
    /* 1E3AD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3AD6: call 0x1e30a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E30A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E3ADB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3ADC: push 0x3c0f4c */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0F4Cu;
    /* 1E3AE1: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E3AE6: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E3AE9: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1E3AEC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E3AEE: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1E3AF1: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E3AF4: mov ecx, dword ptr [0x41b0b0] */
    ecx = U32(0x0041B0B0u, 0);
    /* 1E3AFA: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E3AFD: mov edx, dword ptr [ecx + 0x75966c] */
    edx = U32((ecx + 0x75966Cu), 0);
    /* 1E3B03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3B04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3B05: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E3B0B: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3B0E: mov eax, 1 */
    eax = 0x1u;
    /* 1E3B13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3B14: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00054D20 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00054900(void);
extern void fn_00054D50(void);
extern void fn_00056320(void);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00054D20(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1644);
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
L_54D20: ;
    /* 54D20: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 54D24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54D25: mov edi, ecx */
    edi = ecx;
    /* 54D27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54D28: mov eax, edi */
    eax = edi;
    /* 54D2A: call 0x54d50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00054D50)(eax, P_U32(esp, 0));
    esp += 4;
    /* 54D2F: call 0x54900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00054900)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 54D34: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54D3A: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* 54D3D: call 0x56320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_00056320)(eax, xm0.f[0]);
    /* 54D42: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 54D43: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

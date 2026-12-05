/* 0x0024F444 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251445(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024F444(uint32_t ecx)
{
    XB_COV(6720);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24F444: ;
    /* 24F444: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F445: mov esi, ecx */
    esi = ecx;
    /* 24F447: push dword ptr [esi + 0x30] */
    { uint32_t lf_v = U32((esi + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F44A: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 24F44D: push dword ptr [esi + 0x28] */
    { uint32_t lf_v = U32((esi + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F450: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F453: call 0x251445 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00251445)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24F458: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 24F45B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F45C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

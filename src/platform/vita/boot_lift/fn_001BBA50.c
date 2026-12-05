/* 0x001BBA50 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C5E0(void);
extern void fn_0021C6C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BBA50(uint32_t ecx)
{
    XB_COV(3929);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1BBA50: ;
    /* 1BBA50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA51: mov esi, ecx */
    esi = ecx;
    /* 1BBA53: mov eax, dword ptr [esi + 0x3f0] */
    eax = U32((esi + 0x3F0u), 0);
    /* 1BBA59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA5A: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BBA5F: mov ecx, dword ptr [esi + 0x3f0] */
    ecx = U32((esi + 0x3F0u), 0);
    /* 1BBA65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA66: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BBA6B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBA6F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

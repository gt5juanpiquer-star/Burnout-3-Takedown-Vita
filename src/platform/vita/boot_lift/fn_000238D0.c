/* 0x000238D0 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D033A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000238D0(uint32_t ecx)
{
    XB_COV(1287);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_238D0: ;
    /* 238D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238D1: mov esi, ecx */
    esi = ecx;
    /* 238D3: mov eax, dword ptr [esi + 0x9ec] */
    eax = U32((esi + 0x9ECu), 0);
    /* 238D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238DA: call 0x1d033a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D033A)(P_U32(esp, 0));
    esp += 4;
    /* 238DF: mov ecx, dword ptr [esi + 0x9f0] */
    ecx = U32((esi + 0x9F0u), 0);
    /* 238E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238E6: call 0x1d033a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D033A)(P_U32(esp, 0));
    esp += 4;
    /* 238EB: mov edx, dword ptr [esi + 0x9f4] */
    edx = U32((esi + 0x9F4u), 0);
    /* 238F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 238F2: call 0x1d033a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D033A)(P_U32(esp, 0));
    esp += 4;
    /* 238F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 238F8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

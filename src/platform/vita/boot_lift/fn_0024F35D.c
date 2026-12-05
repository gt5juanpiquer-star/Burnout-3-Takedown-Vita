/* 0x0024F35D — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F33A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024F35D(uint32_t ecx)
{
    XB_COV(6715);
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
L_24F35D: ;
    /* 24F35D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F35E: mov esi, ecx */
    esi = ecx;
    /* 24F360: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24F363: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 24F366: call 0x24f33a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F33A)(ecx);
    /* 24F36B: and dword ptr [esi + 0x6c], 0 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24F36F: mov eax, esi */
    eax = esi;
    /* 24F371: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F372: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

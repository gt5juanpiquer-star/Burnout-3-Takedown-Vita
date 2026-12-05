/* 0x002FE2C1 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FDC8D(void);
extern void fn_002FDDCC(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FE2C1(uint32_t ecx)
{
    XB_COV(7377);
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
L_2FE2C1: ;
    /* 2FE2C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE2C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE2C3: mov edi, ecx */
    edi = ecx;
    /* 2FE2C5: call 0x2fdc8d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FDC8D)(ecx);
    /* 2FE2CA: mov esi, eax */
    esi = eax;
    /* 2FE2CC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE2CE: jl 0x2fe2e8 */
    if (CC_L(fl)) goto L_2FE2E8;
    /* 2FE2D0: mov ecx, edi */
    ecx = edi;
    /* 2FE2D2: call 0x2fddcc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FDDCC)(ecx);
    /* 2FE2D7: mov esi, eax */
    esi = eax;
    /* 2FE2D9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE2DB: jl 0x2fe2e8 */
    if (CC_L(fl)) goto L_2FE2E8;
    /* 2FE2DD: push 0x2710 */
    esp -= 4;
    P_U32(esp, 0) = 0x2710u;
    /* 2FE2E2: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
L_2FE2E8: ;
    /* 2FE2E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE2E9: mov eax, esi */
    eax = esi;
    /* 2FE2EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE2EC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

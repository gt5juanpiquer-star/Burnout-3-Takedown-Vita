/* 0x001BA490 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9C50(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BA490(uint32_t esi)
{
    XB_COV(3907);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1BA490: ;
    /* 1BA490: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA491: call 0x1b9c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9C50)(P_U32(esp, 0));
    esp += 4;
    /* 1BA496: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA498: je 0x1ba4af */
    if (CC_E(fl)) goto L_1BA4AF;
    /* 1BA49A: mov eax, dword ptr [esi + 0x3d8] */
    eax = U32((esi + 0x3D8u), 0);
    /* 1BA4A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4A1: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BA4A3: call dword ptr [esi + 0x3d4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x3D4u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA4A9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4AC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BA4AE: ret  */
    goto Lret;
L_1BA4AF: ;
    /* 1BA4AF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA4B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

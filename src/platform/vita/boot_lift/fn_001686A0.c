/* 0x001686A0 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 7 | `0x00168516` | toggles the player view: `+0xC3C = 5` or `2` (with `DAT_004AE1DD`), then `FUN_00168360` | || `FUN_00168360` is the view applier: `if (+0xC3C == 2) FUN_00167CE0(2) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00168020(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001686A0(uint32_t eax)
{
    XB_COV(3427);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1686A0: ;
    /* 1686A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1686A1: mov esi, eax */
    esi = eax;
    /* 1686A3: cmp dword ptr [esi + 0xc3c], 2 */
    (void)lf_sub(&fl, U32((esi + 0xC3Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1686AA: jne 0x1686b5 */
    if (CC_NE(fl)) goto L_1686B5;
    /* 1686AC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1686AE: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1686B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1686B4: ret  */
    goto Lret;
L_1686B5: ;
    /* 1686B5: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1686B7: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1686BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1686BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

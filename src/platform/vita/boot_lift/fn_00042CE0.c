/* 0x00042CE0 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_00041690(void);
extern void fn_000420D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00042CE0(uint32_t eax)
{
    XB_COV(1559);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_42CE0: ;
    /* 42CE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42CE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42CE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42CE3: mov esi, eax */
    esi = eax;
    /* 42CE5: mov al, byte ptr [0x4d6592] */
    SET_LO8(eax, xb_pu8(16, U8(0x004D6592u, 0)));  /*PARCHE*/
    /* 42CEA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 42CEC: je 0x42d06 */
    if (CC_E(fl)) goto L_42D06;
    /* 42CEE: cmp dword ptr [0x4d5730], 0x4d4b58 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 42CF8: je 0x42d06 */
    if (CC_E(fl)) goto L_42D06;
    /* 42CFA: mov ebx, esi */
    ebx = esi;
    /* 42CFC: call 0x41690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00041690)(ebx);
    /* 42D01: call 0x420d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000420D0)(esi);
L_42D06: ;
    /* 42D06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 42D07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 42D08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 42D09: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

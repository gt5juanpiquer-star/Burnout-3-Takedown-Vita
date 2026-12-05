/* 0x00158930 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — event-name}` — read by `FUN_001585F0(i, ?, locked)`, which returns `+0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00158930(uint32_t eax, uint32_t ecx)
{
    XB_COV(3295);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_158930: ;
    /* 158930: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 158932: je 0x15893f */
    if (CC_E(fl)) goto L_15893F;
    /* 158934: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 158937: mov eax, dword ptr [eax*4 + 0x39e708] */
    eax = U32((eax * 4 + 0x39E708u), 0);
    /* 15893E: ret  */
    goto Lret;
L_15893F: ;
    /* 15893F: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 158942: mov eax, dword ptr [ecx*4 + 0x39e70c] */
    eax = U32((ecx * 4 + 0x39E70Cu), 0);
    /* 158949: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x000BE270 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_CanScrollFwd [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE270(uint32_t eax)
{
    XB_COV(2531);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_BE270: ;
    /* BE270: mov ecx, dword ptr [eax + 0x238] */
    ecx = U32((eax + 0x238u), 0);
    /* BE276: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE278: je 0xbe27d */
    if (CC_E(fl)) goto L_BE27D;
    /* BE27A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BE27C: ret  */
    goto Lret;
L_BE27D: ;
    /* BE27D: mov ecx, dword ptr [eax + 0x248] */
    ecx = U32((eax + 0x248u), 0);
    /* BE283: mov edx, dword ptr [eax + 0x244] */
    edx = U32((eax + 0x244u), 0);
    /* BE289: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE28A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE28C: setl al */
    SET_LO8(eax, (CC_L(fl) ? 1u : 0u));
    /* BE28F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

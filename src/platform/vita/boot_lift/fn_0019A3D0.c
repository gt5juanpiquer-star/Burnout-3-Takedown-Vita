/* 0x0019A3D0 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (`(0.49,0.25,0,1)` the current rival via `FUN_0019A030(player+0x11F4)`, */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0019A3D0(uint32_t eax)
{
    XB_COV(3726);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_19A3D0: ;
    /* 19A3D0: mov ecx, dword ptr [eax + 0xe4] */
    ecx = U32((eax + 0xE4u), 0);
    /* 19A3D6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19A3D8: jle 0x19a3e1 */
    if (CC_LE(fl)) goto L_19A3E1;
    /* 19A3DA: mov eax, dword ptr [eax + 0xd4] */
    eax = U32((eax + 0xD4u), 0);
    /* 19A3E0: ret  */
    goto Lret;
L_19A3E1: ;
    /* 19A3E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19A3E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

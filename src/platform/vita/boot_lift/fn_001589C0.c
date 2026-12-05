/* 0x001589C0 — elevado automáticamente de 19 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00158680(i)` is the accessor for the third and returns Globalus 1258 */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001589C0(uint32_t eax)
{
    XB_COV(3297);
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
L_1589C0: ;
    /* 1589C0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1589C3: jle 0x1589cd */
    if (CC_LE(fl)) goto L_1589CD;
    /* 1589C5: mov eax, dword ptr [eax*4 + 0x39f1c0] */
    eax = U32((eax * 4 + 0x39F1C0u), 0);
    /* 1589CC: ret  */
    goto Lret;
L_1589CD: ;
    /* 1589CD: mov eax, 0x4ea */
    eax = 0x4EAu;
    /* 1589D2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

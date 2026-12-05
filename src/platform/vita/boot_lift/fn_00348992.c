/* 0x00348992 — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00348992(uint32_t ecx)
{
    XB_COV(8344);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_348992: ;
    /* 348992: test byte ptr [ecx + 2], 4 */
    (void)lf_logic(&fl, U8((ecx + 0x2u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 348996: jne 0x3489a9 */
    if (CC_NE(fl)) goto L_3489A9;
    /* 348998: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34899A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34899C: add ecx, 0x278 */
    ecx = lf_add(&fl, ecx, 0x278u, 0xFFFFFFFFu, 0x80000000u);
    /* 3489A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3489A3: call dword ptr [0x36bce8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_3489A9: ;
    /* 3489A9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002F4349 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_002F4349(void)
{
    XB_COV(7053);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_2F4349: ;
    /* 2F4349: mov eax, dword ptr fs:[0x58] */
    eax = U32(0x00002058u, 0);
    /* 2F434F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4351: je 0x2f436d */
    if (CC_E(fl)) goto L_2F436D;
    /* 2F4353: mov eax, dword ptr [0x300800] */
    eax = U32(0x00300800u, 0);
    /* 2F4358: inc dword ptr [0x300800] */
    { uint32_t lf_c = fl.cf;
      U32(0x00300800u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00300800u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F435E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4360: jne 0x2f436d */
    if (CC_NE(fl)) goto L_2F436D;
    /* 2F4362: push 0x300ec4 */
    esp -= 4;
    P_U32(esp, 0) = 0x300EC4u;
    /* 2F4367: call dword ptr [0x36bc68] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC68u, 0))(P_U32(esp, 0));
    esp += 4;
L_2F436D: ;
    /* 2F436D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

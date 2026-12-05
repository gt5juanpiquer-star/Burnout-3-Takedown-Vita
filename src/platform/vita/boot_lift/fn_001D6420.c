// @difftest args=ebp:ptr ret=u32 virtuales=s1 campos=a0+0x-24:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001D6420 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001D6420(uint32_t ebp)
{
    XB_COV(4388);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 464 - 4;
    P_U32(esp, 0) = 0;
L_1D6420: ;
    /* 1D6420: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6423: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D6427: je 0x1d6435 */
    if (CC_E(fl)) goto L_1D6435;
    /* 1D6429: push dword ptr [ebx + 0x580] */
    { uint32_t lf_v = U32((ebx + 0x580u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D642F: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_1D6435: ;
    /* 1D6435: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

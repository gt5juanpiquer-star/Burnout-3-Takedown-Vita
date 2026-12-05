/* 0x001B4270 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001B4270(uint32_t ecx)
{
    XB_COV(3828);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_1B4270: ;
    /* 1B4270: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4271: mov esi, ecx */
    esi = ecx;
    /* 1B4273: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1B4276: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4278: je 0x1b4281 */
    if (CC_E(fl)) goto L_1B4281;
    /* 1B427A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1B427C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B427E: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1B4281: ;
    /* 1B4281: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1B4284: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4285: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

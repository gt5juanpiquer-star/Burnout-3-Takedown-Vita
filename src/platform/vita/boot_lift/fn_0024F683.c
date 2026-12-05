/* 0x0024F683 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_0024F683(uint32_t ecx)
{
    XB_COV(6734);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24F683: ;
    /* 24F683: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F684: mov esi, ecx */
    esi = ecx;
    /* 24F686: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 24F689: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F68B: je 0x24f697 */
    if (CC_E(fl)) goto L_24F697;
    /* 24F68D: mov dword ptr [eax + 0x90], 1 */
    U32((eax + 0x90u), 0) = (uint32_t)(0x1u);
L_24F697: ;
    /* 24F697: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 24F69A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F69C: je 0x24f6a8 */
    if (CC_E(fl)) goto L_24F6A8;
    /* 24F69E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24F6A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F6A1: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 24F6A4: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24F6A8: ;
    /* 24F6A8: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24F6AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F6AD: je 0x24f6b9 */
    if (CC_E(fl)) goto L_24F6B9;
    /* 24F6AF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24F6B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F6B2: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 24F6B5: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24F6B9: ;
    /* 24F6B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F6BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F6BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002F4675 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_002F4675(uint32_t ecx)
{
    XB_COV(7071);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2F4675: ;
    /* 2F4675: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4676: mov esi, ecx */
    esi = ecx;
    /* 2F4678: mov dword ptr [esi], 0x36c490 */
    U32((esi), 0) = (uint32_t)(0x36C490u);
    /* 2F467E: and dword ptr [0x300ec0], 0 */
    U32(0x00300EC0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00300EC0u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F4685: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2F4688: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F468A: je 0x2f4696 */
    if (CC_E(fl)) goto L_2F4696;
    /* 2F468C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F468E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F468F: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F4692: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F4696: ;
    /* 2F4696: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2F4699: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F469B: je 0x2f46a7 */
    if (CC_E(fl)) goto L_2F46A7;
    /* 2F469D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F469F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F46A0: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F46A3: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F46A7: ;
    /* 2F46A7: mov dword ptr [esi], 0x36c51c */
    U32((esi), 0) = (uint32_t)(0x36C51Cu);
    /* 2F46AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F46AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

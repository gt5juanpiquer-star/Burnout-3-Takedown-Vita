/* 0x002F4CEA — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4B42(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F4CEA(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7084);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F4CEA: ;
    /* 2F4CEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4CEB: mov esi, ecx */
    esi = ecx;
    /* 2F4CED: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 2F4CF0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4CF2: mov dword ptr [esi], 0x36c4c0 */
    U32((esi), 0) = (uint32_t)(0x36C4C0u);
    /* 2F4CF8: je 0x2f4d04 */
    if (CC_E(fl)) goto L_2F4D04;
    /* 2F4CFA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F4CFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4CFD: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F4D00: and dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F4D04: ;
    /* 2F4D04: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2F4D07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4D09: je 0x2f4d15 */
    if (CC_E(fl)) goto L_2F4D15;
    /* 2F4D0B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F4D0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4D0E: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F4D11: and dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F4D15: ;
    /* 2F4D15: mov ecx, esi */
    ecx = esi;
    /* 2F4D17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F4D18: jmp 0x2f4b42 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4B42)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

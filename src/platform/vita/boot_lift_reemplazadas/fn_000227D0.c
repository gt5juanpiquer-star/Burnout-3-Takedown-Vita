/* 0x000227D0 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000227D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1282);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_227D0: ;
    /* 227D0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 227D4: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 227D7: je 0x22854 */
    if (CC_E(fl)) goto L_22854;
    /* 227D9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227DA: jne 0x22884 */
    if (CC_NE(fl)) goto L_22884;
    /* 227E0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 227E4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 227E7: je 0x22824 */
    if (CC_E(fl)) goto L_22824;
    /* 227E9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227EA: jne 0x22884 */
    if (CC_NE(fl)) goto L_22884;
    /* 227F0: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 227F6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 227F8: je 0x22884 */
    if (CC_E(fl)) goto L_22884;
    /* 227FE: mov edx, dword ptr [0x567538] */
    edx = U32(0x00567538u, 0);
    /* 22804: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22806: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 2280E: mov dword ptr [esp + 0xc], 0x31 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x31u);
    /* 22816: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2281A: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 22822: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22824: ;
    /* 22824: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 2282A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2282C: je 0x22884 */
    if (CC_E(fl)) goto L_22884;
    /* 2282E: mov edx, dword ptr [0x567538] */
    edx = U32(0x00567538u, 0);
    /* 22834: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22836: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 2283E: mov dword ptr [esp + 0xc], 0x30 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x30u);
    /* 22846: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2284A: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 22852: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22854: ;
    /* 22854: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 2285A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2285C: je 0x22884 */
    if (CC_E(fl)) goto L_22884;
    /* 2285E: mov edx, dword ptr [0x3f9e08] */
    edx = U32(0x003F9E08u, 0);
    /* 22864: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22866: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 2286E: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22876: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2287A: mov dword ptr [esp + 4], 4 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x4u);
    /* 22882: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22884: ;
    /* 22884: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

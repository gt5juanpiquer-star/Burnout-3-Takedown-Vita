/* 0x003366E7 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_003366E7(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7985);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3366E7: ;
    /* 3366E7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3366EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3366ED: je 0x336717 */
    if (CC_E(fl)) goto L_336717;
    /* 3366EF: cmp dword ptr [esp + 8], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3366F4: je 0x336717 */
    if (CC_E(fl)) goto L_336717;
    /* 3366F6: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 3366FA: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3366FD: je 0x336717 */
    if (CC_E(fl)) goto L_336717;
    /* 3366FF: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 336702: cmp ecx, dword ptr [eax + 0xc] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336705: jae 0x336717 */
    if (CC_AE(fl)) goto L_336717;
    /* 336707: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 33670A: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* 33670D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33670F: je 0x336717 */
    if (CC_E(fl)) goto L_336717;
    /* 336711: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336715: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ecx)(P_U32(esp, 0));
    esp += 4;
L_336717: ;
    /* 336717: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

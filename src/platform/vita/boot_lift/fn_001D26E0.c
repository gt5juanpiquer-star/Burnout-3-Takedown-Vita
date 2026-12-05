/* 0x001D26E0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CompareFileTime [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D26E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4312);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D26E0: ;
    /* 1D26E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1D26E4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D26E8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1D26EA: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D26ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D26EE: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1D26F0: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1D26F3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D26F5: ja 0x1d270c */
    if (CC_A(fl)) goto L_1D270C;
    /* 1D26F7: jb 0x1d26fd */
    if (CC_B(fl)) goto L_1D26FD;
    /* 1D26F9: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D26FB: jae 0x1d2702 */
    if (CC_AE(fl)) goto L_1D2702;
L_1D26FD: ;
    /* 1D26FD: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2700: jmp 0x1d2713 */
    goto L_1D2713;
L_1D2702: ;
    /* 1D2702: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2704: jb 0x1d2711 */
    if (CC_B(fl)) goto L_1D2711;
    /* 1D2706: ja 0x1d270c */
    if (CC_A(fl)) goto L_1D270C;
    /* 1D2708: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D270A: jbe 0x1d2711 */
    if (CC_BE(fl)) goto L_1D2711;
L_1D270C: ;
    /* 1D270C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D270E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D270F: jmp 0x1d2713 */
    goto L_1D2713;
L_1D2711: ;
    /* 1D2711: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D2713: ;
    /* 1D2713: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2714: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

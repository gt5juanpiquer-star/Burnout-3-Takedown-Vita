/* 0x00341CD5 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341CD5(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8238);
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
L_341CD5: ;
    /* 341CD5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341CD6: mov ebp, esp */
    ebp = esp;
    /* 341CD8: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 341CDA: mov ecx, eax */
    ecx = eax;
    /* 341CDC: shr ecx, 7 */
    ecx = lf_shr(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341CDF: not ecx */
    ecx = ~ecx;
    /* 341CE1: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 341CE4: je 0x341cf1 */
    if (CC_E(fl)) goto L_341CF1;
    /* 341CE6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 341CE9: mov dword ptr [eax], 0xff */
    U32((eax), 0) = (uint32_t)(0xFFu);
    /* 341CEF: jmp 0x341d33 */
    goto L_341D33;
L_341CF1: ;
    /* 341CF1: mov ecx, eax */
    ecx = eax;
    /* 341CF3: and cl, 0xc0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xC0u, 0xFFu, 0x80u));
    /* 341CF6: cmp cl, 0x80 */
    (void)lf_sub(&fl, LO8(ecx), 0x80u, 0xFFu, 0x80u);
    /* 341CF9: jne 0x341d06 */
    if (CC_NE(fl)) goto L_341D06;
    /* 341CFB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 341CFE: mov dword ptr [eax], 0xffff */
    U32((eax), 0) = (uint32_t)(0xFFFFu);
    /* 341D04: jmp 0x341d33 */
    goto L_341D33;
L_341D06: ;
    /* 341D06: mov ecx, eax */
    ecx = eax;
    /* 341D08: and cx, 0xe0 */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0xE0u, 0xFFFFu, 0x8000u));
    /* 341D0D: cmp cl, 0xc0 */
    (void)lf_sub(&fl, LO8(ecx), 0xC0u, 0xFFu, 0x80u);
    /* 341D10: jne 0x341d1d */
    if (CC_NE(fl)) goto L_341D1D;
    /* 341D12: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 341D15: mov dword ptr [eax], 0xffffff */
    U32((eax), 0) = (uint32_t)(0xFFFFFFu);
    /* 341D1B: jmp 0x341d33 */
    goto L_341D33;
L_341D1D: ;
    /* 341D1D: and ax, 0xf0 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 341D21: cmp al, 0xe0 */
    (void)lf_sub(&fl, LO8(eax), 0xE0u, 0xFFu, 0x80u);
    /* 341D23: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 341D26: jne 0x341d30 */
    if (CC_NE(fl)) goto L_341D30;
    /* 341D28: mov dword ptr [eax], 0xf0 */
    U32((eax), 0) = (uint32_t)(0xF0u);
    /* 341D2E: jmp 0x341d33 */
    goto L_341D33;
L_341D30: ;
    /* 341D30: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_341D33: ;
    /* 341D33: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 341D34: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

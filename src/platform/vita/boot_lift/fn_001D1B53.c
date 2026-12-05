/* 0x001D1B53 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XRegisterThreadNotifyRoutine [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001D1B53(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4283);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D1B53: ;
    /* 1D1B53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1B54: mov esi, 0x3c0538 */
    esi = 0x3C0538u;
    /* 1D1B59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1B5A: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D1B60: cmp dword ptr [esp + 0xc], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1B65: je 0x1d1b83 */
    if (CC_E(fl)) goto L_1D1B83;
    /* 1D1B67: mov ecx, dword ptr [0x3c0558] */
    ecx = U32(0x003C0558u, 0);
    /* 1D1B6D: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D1B71: mov dword ptr [eax], 0x3c0554 */
    U32((eax), 0) = (uint32_t)(0x3C0554u);
    /* 1D1B77: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D1B7A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D1B7C: mov dword ptr [0x3c0558], eax */
    U32(0x003C0558u, 0) = (uint32_t)(eax);
    /* 1D1B81: jmp 0x1d1b91 */
    goto L_1D1B91;
L_1D1B83: ;
    /* 1D1B83: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D1B87: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1D1B89: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1D1B8C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D1B8E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_1D1B91: ;
    /* 1D1B91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1B92: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D1B98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D1B99: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

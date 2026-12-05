/* 0x00228450 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00229870(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00228450(uint32_t a_s0)
{
    XB_COV(6071);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_228450: ;
    /* 228450: push 0x8012 */
    esp -= 4;
    P_U32(esp, 0) = 0x8012u;
    /* 228455: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 228457: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22845C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 228460: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228463: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228465: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 228467: jne 0x22846e */
    if (CC_NE(fl)) goto L_22846E;
    /* 228469: mov ax, 1 */
    SET_LO16(eax, 0x1u);
    /* 22846D: ret  */
    goto Lret;
L_22846E: ;
    /* 22846E: mov dword ptr [eax], 0x227bb0 */
    U32((eax), 0) = (uint32_t)(0x227BB0u);
    /* 228474: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 228476: mov dword ptr [eax + 4], 0x227c50 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x227C50u);
    /* 22847D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 22847F: mov dword ptr [edx + 0xc], 0x228310 */
    U32((edx + 0xCu), 0) = (uint32_t)(0x228310u);
    /* 228486: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 228488: mov dword ptr [eax + 0x14], 0x228200 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x228200u);
    /* 22848F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 228491: mov dword ptr [edx + 8], 0x227f30 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x227F30u);
    /* 228498: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22849A: mov dword ptr [eax + 0x10], 0x2283a0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x2283A0u);
    /* 2284A1: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2284A3: mov dword ptr [ecx + 0x18], 0x228280 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x228280u);
    /* 2284AA: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 2284AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

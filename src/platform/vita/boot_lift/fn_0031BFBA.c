/* 0x0031BFBA — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0031BFBA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7628);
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
L_31BFBA: ;
    /* 31BFBA: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 31BFBE: cmp dword ptr [ecx + 0xc], 0x1500f0 */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BFC5: jne 0x31bfe5 */
    if (CC_NE(fl)) goto L_31BFE5;
    /* 31BFC7: mov eax, dword ptr [ecx + 0x684] */
    eax = U32((ecx + 0x684u), 0);
    /* 31BFCD: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 31BFD1: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 31BFD3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BFD4: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 31BFD8: lea eax, [ecx + 0x694] */
    eax = (ecx + 0x694u);
    /* 31BFDE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 31BFE0: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 31BFE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31BFE3: jmp 0x31bfe9 */
    goto L_31BFE9;
L_31BFE5: ;
    /* 31BFE5: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_31BFE9: ;
    /* 31BFE9: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31BFEC: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 31BFEF: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

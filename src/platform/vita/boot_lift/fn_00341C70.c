/* 0x00341C70 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341C70(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8235);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_341C70: ;
    /* 341C70: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 341C74: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341C76: cmp dword ptr [ecx + 4], edx */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341C79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341C7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341C7B: jne 0x341c83 */
    if (CC_NE(fl)) goto L_341C83;
    /* 341C7D: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 341C80: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_341C83: ;
    /* 341C83: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 341C85: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 341C88: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 341C8B: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 341C8D: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 341C8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341C90: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 341C92: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 341C95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341C96: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

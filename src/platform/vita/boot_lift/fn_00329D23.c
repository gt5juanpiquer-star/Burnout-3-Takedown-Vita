/* 0x00329D23 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00329D23(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7777);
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
L_329D23: ;
    /* 329D23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329D24: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 329D28: add dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 329D2B: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 329D2E: mov edx, 0x1f4 */
    edx = 0x1F4u;
    /* 329D33: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 329D35: jb 0x329d4c */
    if (CC_B(fl)) goto L_329D4C;
    /* 329D37: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329D38: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
L_329D3B: ;
    /* 329D3B: add eax, 0xfffffe0c */
    eax = lf_add(&fl, eax, 0xFFFFFE0Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 329D40: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 329D41: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 329D43: jae 0x329d3b */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_329D3B; }
    /* 329D45: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 329D48: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 329D4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_329D4C: ;
    /* 329D4C: sub dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_sub(&fl, U32((ecx + 0x4u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 329D4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 329D50: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

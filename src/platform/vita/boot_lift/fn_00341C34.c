/* 0x00341C34 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341C34(uint32_t ecx)
{
    XB_COV(8234);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_341C34: ;
    /* 341C34: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 341C37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341C38: mov esi, eax */
    esi = eax;
    /* 341C3A: mov edx, eax */
    edx = eax;
    /* 341C3C: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C3F: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C42: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C45: shr esi, 5 */
    esi = lf_shr(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C48: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C4B: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C4D: and esi, 0x7f8 */
    esi = lf_logic(&fl, esi & 0x7F8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C53: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341C55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341C56: jb 0x341c5a */
    if (CC_B(fl)) goto L_341C5A;
    /* 341C58: mov edx, eax */
    edx = eax;
L_341C5A: ;
    /* 341C5A: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 341C5D: shr edi, 0x12 */
    edi = lf_shr(&fl, edi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C60: and edi, 0x3c */
    edi = lf_logic(&fl, edi & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 341C63: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341C65: add edi, dword ptr [ecx] */
    edi = lf_add(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341C67: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341C69: lea eax, [edi + esi + 0x20] */
    eax = (edi + esi + 0x20u);
    /* 341C6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341C6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341C6F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

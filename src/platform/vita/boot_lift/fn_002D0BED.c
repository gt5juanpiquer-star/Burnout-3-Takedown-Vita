/* 0x002D0BED — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D0BED(uint32_t ecx, uint32_t edx)
{
    XB_COV(7022);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2D0BED: ;
    /* 2D0BED: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2D0BF0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0BF2: jbe 0x2d0c16 */
    if (CC_BE(fl)) goto L_2D0C16;
    /* 2D0BF4: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0BF6: mov eax, edx */
    eax = edx;
    /* 2D0BF8: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0BFB: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0BFE: add dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2D0C01: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 2D0C04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0C05: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 2D0C07: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C0A: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2D0C0C: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 2D0C0F: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D0C10: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 2D0C12: and edx, 0x1f */
    edx = lf_logic(&fl, edx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2D0C16: ;
    /* 2D0C16: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C18: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2D0C1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

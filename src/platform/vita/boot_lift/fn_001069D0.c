/* 0x001069D0 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001069D0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3021);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1069D0: ;
    /* 1069D0: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 1069D6: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1069D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1069DA: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1069DC: mov ecx, eax */
    ecx = eax;
    /* 1069DE: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1069E0: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1069E3: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1069E6: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 1069E9: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 1069EC: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 1069EF: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 1069F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1069F3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

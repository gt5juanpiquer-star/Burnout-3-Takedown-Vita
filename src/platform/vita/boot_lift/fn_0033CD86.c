/* 0x0033CD86 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033CD86(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8153);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33CD86: ;
    /* 33CD86: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 33CD8A: lea edx, [ecx + 0x1d8] */
    edx = (ecx + 0x1D8u);
    /* 33CD90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CD91: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 33CD93: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 33CD96: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 33CD98: mov dword ptr [eax + 0x1c], esi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(esi);
    /* 33CD9B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 33CD9D: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 33CDA0: movzx edx, byte ptr [ecx + 0x43] */
    edx = U8((ecx + 0x43u), 0);
    /* 33CDA4: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* 33CDA7: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 33CDAA: movzx ecx, byte ptr [ecx + 0x44] */
    ecx = U8((ecx + 0x44u), 0);
    /* 33CDAE: imul ecx, ecx, 0x32 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x32u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33CDB1: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 33CDB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CDB5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x003494F1 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003494F1(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8363);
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
L_3494F1: ;
    /* 3494F1: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 3494F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3494F6: lea eax, [edx + 0x64] */
    eax = (edx + 0x64u);
    /* 3494F9: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 3494FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3494FC: mov edi, dword ptr [edx + 0x68] */
    edi = U32((edx + 0x68u), 0);
    /* 3494FF: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 349501: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 349504: and dword ptr [edx + 0x60], 0 */
    U32((edx + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 349508: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349509: mov dword ptr [edx + 0x68], eax */
    U32((edx + 0x68u), 0) = (uint32_t)(eax);
    /* 34950C: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 34950E: dec byte ptr [ecx + 0x7d] */
    { uint32_t lf_c = fl.cf;
      U8((ecx + 0x7Du), 0) = (uint8_t)(lf_dec(&fl, U8((ecx + 0x7Du), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 349511: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349512: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

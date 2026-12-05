// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x001F76A0 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001F76A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4968);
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
L_1F76A0: ;
    /* 1F76A0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1F76A4: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F76A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F76A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F76AA: lea edx, [ecx + 0x10] */
    edx = (ecx + 0x10u);
    /* 1F76AD: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1F76AF: lea esi, [eax + 0x48] */
    esi = (eax + 0x48u);
    /* 1F76B2: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F76B4: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1F76B7: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1F76BA: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F76BD: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1F76C0: lea edx, [ecx + 0x20] */
    edx = (ecx + 0x20u);
    /* 1F76C3: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1F76C5: lea esi, [eax + 0x54] */
    esi = (eax + 0x54u);
    /* 1F76C8: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F76CA: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1F76CD: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1F76D0: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F76D3: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1F76D6: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1F76D8: lea edx, [eax + 0x60] */
    edx = (eax + 0x60u);
    /* 1F76DB: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1F76DD: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1F76E0: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1F76E3: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1F76E6: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1F76E9: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 1F76EC: or ecx, 0xc */
    ecx = lf_logic(&fl, ecx | 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F76EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F76F0: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 1F76F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F76F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

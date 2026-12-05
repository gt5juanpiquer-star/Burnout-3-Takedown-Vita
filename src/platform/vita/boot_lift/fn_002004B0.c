/* 0x002004B0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rwaSymbolTableFindParamTypeFirstDepend [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002004B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5283);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2004B0: ;
    /* 2004B0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2004B4: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 2004B7: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2004BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2004BB: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2004BF: lea eax, [ecx - 0x20] */
    eax = (ecx + 0xFFFFFFE0u);
    /* 2004C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2004C3: cmp dword ptr [eax + 0x18], esi */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2004C6: je 0x2004dd */
    if (CC_E(fl)) goto L_2004DD;
L_2004C8: ;
    /* 2004C8: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2004CA: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2004CC: je 0x2004db */
    if (CC_E(fl)) goto L_2004DB;
    /* 2004CE: mov edi, dword ptr [ecx - 8] */
    edi = U32((ecx + 0xFFFFFFF8u), 0);
    /* 2004D1: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2004D3: lea eax, [ecx - 0x20] */
    eax = (ecx + 0xFFFFFFE0u);
    /* 2004D6: jne 0x2004c8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2004C8; }
    /* 2004D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2004D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2004DA: ret  */
    goto Lret;
L_2004DB: ;
    /* 2004DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2004DD: ;
    /* 2004DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2004DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2004DF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

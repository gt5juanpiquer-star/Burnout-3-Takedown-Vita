/* 0x001D24B2 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XboxTimeZoneDateToSystemTime [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D24B2(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4306);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D24B2: ;
    /* 1D24B2: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D24B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D24B7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D24B9: mov edi, ecx */
    edi = ecx;
    /* 1D24BB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D24BC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D24BD: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D24BE: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D24BF: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D24C3: movzx dx, byte ptr [eax] */
    SET_LO16(edx, U8((eax), 0));
    /* 1D24C7: mov word ptr [ecx + 2], dx */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1D24CB: movzx dx, byte ptr [eax + 1] */
    SET_LO16(edx, U8((eax + 0x1u), 0));
    /* 1D24D0: mov word ptr [ecx + 6], dx */
    U16((ecx + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 1D24D4: movzx dx, byte ptr [eax + 2] */
    SET_LO16(edx, U8((eax + 0x2u), 0));
    /* 1D24D9: mov word ptr [ecx + 4], dx */
    U16((ecx + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 1D24DD: movzx ax, byte ptr [eax + 3] */
    SET_LO16(eax, U8((eax + 0x3u), 0));
    /* 1D24E2: mov word ptr [ecx + 8], ax */
    U16((ecx + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 1D24E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D24E7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

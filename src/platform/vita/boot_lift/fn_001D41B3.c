/* 0x001D41B3 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiFormatObjectAttributes [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001D41B3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4352);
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
L_1D41B3: ;
    /* 1D41B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D41B4: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D41B8: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1D41BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D41BD: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D41C3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D41C7: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1D41CA: mov dword ptr [eax], 0xfffffffc */
    U32((eax), 0) = (uint32_t)(0xFFFFFFFCu);
    /* 1D41D0: mov dword ptr [eax + 8], 0x80 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x80u);
    /* 1D41D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D41D8: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

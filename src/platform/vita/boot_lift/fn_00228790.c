/* 0x00228790 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00228790(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6075);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_228790: ;
    /* 228790: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 228794: mov dx, word ptr [eax + 0x42] */
    SET_LO16(edx, U16((eax + 0x42u), 0));
    /* 228798: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22879C: mov word ptr [ecx + 0x42], dx */
    U16((ecx + 0x42u), 0) = (uint16_t)(LO16(edx));
    /* 2287A0: mov dx, word ptr [eax + 0x44] */
    SET_LO16(edx, U16((eax + 0x44u), 0));
    /* 2287A4: mov word ptr [ecx + 0x44], dx */
    U16((ecx + 0x44u), 0) = (uint16_t)(LO16(edx));
    /* 2287A8: mov dx, word ptr [eax + 0x40] */
    SET_LO16(edx, U16((eax + 0x40u), 0));
    /* 2287AC: mov word ptr [ecx + 0x40], dx */
    U16((ecx + 0x40u), 0) = (uint16_t)(LO16(edx));
    /* 2287B0: mov edx, dword ptr [eax + 0x38] */
    edx = U32((eax + 0x38u), 0);
    /* 2287B3: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 2287B6: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 2287B9: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 2287BC: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 2287BF: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 2287C2: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 2287C5: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 2287C8: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 2287CB: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 2287CE: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 2287D1: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 2287D4: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 2287D7: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 2287DA: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 2287DD: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 2287E0: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 2287E3: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2287E6: mov edx, dword ptr [eax + 0x48] */
    edx = U32((eax + 0x48u), 0);
    /* 2287E9: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* 2287EC: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* 2287EF: mov dword ptr [ecx + 0x4c], edx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(edx);
    /* 2287F2: mov eax, dword ptr [eax + 0x50] */
    eax = U32((eax + 0x50u), 0);
    /* 2287F5: mov dword ptr [ecx + 0x50], eax */
    U32((ecx + 0x50u), 0) = (uint32_t)(eax);
    /* 2287F8: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 2287FB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

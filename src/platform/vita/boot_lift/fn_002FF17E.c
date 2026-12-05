/* 0x002FF17E — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FF17E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7419);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FF17E: ;
    /* 2FF17E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FF180: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2FF183: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FF185: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2FF189: mov dword ptr [eax + 0x448], edx */
    U32((eax + 0x448u), 0) = (uint32_t)(edx);
    /* 2FF18F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FF191: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2FF194: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2FF196: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF198: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF199: mov dword ptr [edx + 0x460], eax */
    U32((edx + 0x460u), 0) = (uint32_t)(eax);
    /* 2FF19F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FF1A1: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 2FF1A4: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 2FF1A6: mov dword ptr [edx + 0x468], eax */
    U32((edx + 0x468u), 0) = (uint32_t)(eax);
    /* 2FF1AC: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2FF1AE: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 2FF1B1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2FF1B5: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2FF1B7: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF1BA: mov dword ptr [ecx + 0x44c], eax */
    U32((ecx + 0x44Cu), 0) = (uint32_t)(eax);
    /* 2FF1C0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

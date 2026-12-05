/* 0x00090E70 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00090E70(uint32_t ecx)
{
    XB_COV(2185);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 4;
    P_U32(esp, 0) = 0;
L_90E70: ;
    /* 90E70: mov eax, dword ptr [ecx + 0xbc] */
    eax = U32((ecx + 0xBCu), 0);
    /* 90E76: cmp dword ptr [eax], 1 */
    (void)lf_sub(&fl, U32((eax), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 90E79: jae 0x90e81 */
    if (CC_AE(fl)) goto L_90E81;
    /* 90E7B: mov dword ptr [eax], 0xc */
    U32((eax), 0) = (uint32_t)(0xCu);
L_90E81: ;
    /* 90E81: mov eax, dword ptr [ecx + 0xbc] */
    eax = U32((ecx + 0xBCu), 0);
    /* 90E87: cmp dword ptr [eax], 0xc */
    (void)lf_sub(&fl, U32((eax), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 90E8A: jbe 0x90e92 */
    if (CC_BE(fl)) goto L_90E92;
    /* 90E8C: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
L_90E92: ;
    /* 90E92: mov eax, dword ptr [ecx + 0xbc] */
    eax = U32((ecx + 0xBCu), 0);
    /* 90E98: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 90E9A: mov ax, word ptr [edx*4 + 0x3930b4] */
    SET_LO16(eax, U16((edx * 4 + 0x3930B4u), 0));
    /* 90EA2: mov word ptr [ecx + 0xc2], ax */
    U16((ecx + 0xC2u), 0) = (uint16_t)(LO16(eax));
    /* 90EA9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

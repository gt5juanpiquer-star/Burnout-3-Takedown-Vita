/* 0x000159C0 — elevado automáticamente de 341 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000159C0(uint32_t ecx)
{
    XB_COV(1166);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_159C0: ;
    /* 159C0: mov eax, ecx */
    eax = ecx;
    /* 159C2: mov dword ptr [eax], 0x3a9c4c */
    U32((eax), 0) = (uint32_t)(0x3A9C4Cu);
    /* 159C8: mov dword ptr [eax + 0x70], 0x3a99d4 */
    U32((eax + 0x70u), 0) = (uint32_t)(0x3A99D4u);
    /* 159CF: mov dword ptr [eax + 0x100], 0x3a97c4 */
    U32((eax + 0x100u), 0) = (uint32_t)(0x3A97C4u);
    /* 159D9: mov dword ptr [eax + 0x120], 0x3aa178 */
    U32((eax + 0x120u), 0) = (uint32_t)(0x3AA178u);
    /* 159E3: mov dword ptr [eax + 0x138], 0x3a9fec */
    U32((eax + 0x138u), 0) = (uint32_t)(0x3A9FECu);
    /* 159ED: mov dword ptr [eax + 0x158], 0x3a9c48 */
    U32((eax + 0x158u), 0) = (uint32_t)(0x3A9C48u);
    /* 159F7: mov dword ptr [eax + 0x190], 0x3a99fc */
    U32((eax + 0x190u), 0) = (uint32_t)(0x3A99FCu);
    /* 15A01: mov dword ptr [eax + 0x1a8], 0x3a98cc */
    U32((eax + 0x1A8u), 0) = (uint32_t)(0x3A98CCu);
    /* 15A0B: mov dword ptr [eax + 0x1c8], 0x3a96b0 */
    U32((eax + 0x1C8u), 0) = (uint32_t)(0x3A96B0u);
    /* 15A15: mov dword ptr [eax + 0x1e0], 0x3a954c */
    U32((eax + 0x1E0u), 0) = (uint32_t)(0x3A954Cu);
    /* 15A1F: mov dword ptr [eax + 0x200], 0x3a943c */
    U32((eax + 0x200u), 0) = (uint32_t)(0x3A943Cu);
    /* 15A29: mov dword ptr [eax + 0x218], 0x3aa4e8 */
    U32((eax + 0x218u), 0) = (uint32_t)(0x3AA4E8u);
    /* 15A33: mov dword ptr [eax + 0x238], 0x3aa114 */
    U32((eax + 0x238u), 0) = (uint32_t)(0x3AA114u);
    /* 15A3D: mov dword ptr [eax + 0x250], 0x3a9c64 */
    U32((eax + 0x250u), 0) = (uint32_t)(0x3A9C64u);
    /* 15A47: mov dword ptr [eax + 0x2f0], 0x3aa3bc */
    U32((eax + 0x2F0u), 0) = (uint32_t)(0x3AA3BCu);
    /* 15A51: mov edx, 0x3a9418 */
    edx = 0x3A9418u;
    /* 15A56: mov ecx, 0x3a967c */
    ecx = 0x3A967Cu;
    /* 15A5B: mov dword ptr [eax + 0x370], ecx */
    U32((eax + 0x370u), 0) = (uint32_t)(ecx);
    /* 15A61: mov dword ptr [eax + 0x398], ecx */
    U32((eax + 0x398u), 0) = (uint32_t)(ecx);
    /* 15A67: mov dword ptr [eax + 0x3c0], edx */
    U32((eax + 0x3C0u), 0) = (uint32_t)(edx);
    /* 15A6D: mov dword ptr [eax + 0x400], edx */
    U32((eax + 0x400u), 0) = (uint32_t)(edx);
    /* 15A73: mov dword ptr [eax + 0x440], edx */
    U32((eax + 0x440u), 0) = (uint32_t)(edx);
    /* 15A79: mov dword ptr [eax + 0x480], edx */
    U32((eax + 0x480u), 0) = (uint32_t)(edx);
    /* 15A7F: mov dword ptr [eax + 0x4c0], edx */
    U32((eax + 0x4C0u), 0) = (uint32_t)(edx);
    /* 15A85: mov ecx, 0x3a9404 */
    ecx = 0x3A9404u;
    /* 15A8A: mov dword ptr [eax + 0x500], ecx */
    U32((eax + 0x500u), 0) = (uint32_t)(ecx);
    /* 15A90: mov dword ptr [eax + 0x520], ecx */
    U32((eax + 0x520u), 0) = (uint32_t)(ecx);
    /* 15A96: mov ecx, 0x3aa28c */
    ecx = 0x3AA28Cu;
    /* 15A9B: mov dword ptr [eax + 0x540], ecx */
    U32((eax + 0x540u), 0) = (uint32_t)(ecx);
    /* 15AA1: mov dword ptr [eax + 0x730], ecx */
    U32((eax + 0x730u), 0) = (uint32_t)(ecx);
    /* 15AA7: mov dword ptr [eax + 0x920], 0x3aa2a0 */
    U32((eax + 0x920u), 0) = (uint32_t)(0x3AA2A0u);
    /* 15AB1: mov dword ptr [eax + 0x930], 0x3a9c64 */
    U32((eax + 0x930u), 0) = (uint32_t)(0x3A9C64u);
    /* 15ABB: lea ecx, [eax + 0x930] */
    ecx = (eax + 0x930u);
    /* 15AC1: mov dword ptr [ecx + 0x50], 0x3a9c64 */
    U32((ecx + 0x50u), 0) = (uint32_t)(0x3A9C64u);
    /* 15AC8: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 15ACB: mov dword ptr [ecx + 0x50], 0x3a9c64 */
    U32((ecx + 0x50u), 0) = (uint32_t)(0x3A9C64u);
    /* 15AD2: mov dword ptr [ecx + 0xa0], 0x3a9c64 */
    U32((ecx + 0xA0u), 0) = (uint32_t)(0x3A9C64u);
    /* 15ADC: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 15ADF: mov ecx, 0x3a99e8 */
    ecx = 0x3A99E8u;
    /* 15AE4: mov dword ptr [eax + 0xab0], ecx */
    U32((eax + 0xAB0u), 0) = (uint32_t)(ecx);
    /* 15AEA: mov dword ptr [eax + 0xabc], ecx */
    U32((eax + 0xABCu), 0) = (uint32_t)(ecx);
    /* 15AF0: mov dword ptr [eax + 0xad0], 0x3a99d4 */
    U32((eax + 0xAD0u), 0) = (uint32_t)(0x3A99D4u);
    /* 15AFA: mov dword ptr [eax + 0xb60], 0x3aa4d4 */
    U32((eax + 0xB60u), 0) = (uint32_t)(0x3AA4D4u);
    /* 15B04: mov dword ptr [eax + 0xb90], edx */
    U32((eax + 0xB90u), 0) = (uint32_t)(edx);
    /* 15B0A: mov dword ptr [eax + 0xbd0], 0x3a9b20 */
    U32((eax + 0xBD0u), 0) = (uint32_t)(0x3A9B20u);
    /* 15B14: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

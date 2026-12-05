/* 0x001BDD90 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BDD90(uint32_t eax)
{
    XB_COV(3982);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1BDD90: ;
    /* 1BDD90: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDD92: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1BDD94: mov byte ptr [eax + 0x64], cl */
    U8((eax + 0x64u), 0) = (uint8_t)(LO8(ecx));
    /* 1BDD97: mov byte ptr [eax + 0xc8], cl */
    U8((eax + 0xC8u), 0) = (uint8_t)(LO8(ecx));
    /* 1BDD9D: mov byte ptr [eax + 0xcb], cl */
    U8((eax + 0xCBu), 0) = (uint8_t)(LO8(ecx));
    /* 1BDDA3: mov byte ptr [eax + 0xcc], cl */
    U8((eax + 0xCCu), 0) = (uint8_t)(LO8(ecx));
    /* 1BDDA9: mov dword ptr [eax + 0xe0], ecx */
    U32((eax + 0xE0u), 0) = (uint32_t)(ecx);
    /* 1BDDAF: mov dword ptr [eax + 0xe4], ecx */
    U32((eax + 0xE4u), 0) = (uint32_t)(ecx);
    /* 1BDDB5: mov dword ptr [eax + 0xe8], ecx */
    U32((eax + 0xE8u), 0) = (uint32_t)(ecx);
    /* 1BDDBB: mov dword ptr [eax + 0xec], ecx */
    U32((eax + 0xECu), 0) = (uint32_t)(ecx);
    /* 1BDDC1: mov dword ptr [eax + 0xf0], ecx */
    U32((eax + 0xF0u), 0) = (uint32_t)(ecx);
    /* 1BDDC7: mov dword ptr [eax + 0xf4], ecx */
    U32((eax + 0xF4u), 0) = (uint32_t)(ecx);
    /* 1BDDCD: mov dword ptr [eax + 0x100], ecx */
    U32((eax + 0x100u), 0) = (uint32_t)(ecx);
    /* 1BDDD3: mov dword ptr [eax + 0x104], ecx */
    U32((eax + 0x104u), 0) = (uint32_t)(ecx);
    /* 1BDDD9: mov dword ptr [eax + 0x110], ecx */
    U32((eax + 0x110u), 0) = (uint32_t)(ecx);
    /* 1BDDDF: mov dword ptr [eax + 0x114], ecx */
    U32((eax + 0x114u), 0) = (uint32_t)(ecx);
    /* 1BDDE5: mov dword ptr [eax + 0xd0], ecx */
    U32((eax + 0xD0u), 0) = (uint32_t)(ecx);
    /* 1BDDEB: mov dword ptr [eax + 0xd4], ecx */
    U32((eax + 0xD4u), 0) = (uint32_t)(ecx);
    /* 1BDDF1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BDDF3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

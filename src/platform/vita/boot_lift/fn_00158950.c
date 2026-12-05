/* 0x00158950 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00158610(id)` linear-searches `DAT_0039E880`, ten packed u64 event */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00158950(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3296);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_158950: ;
    /* 158950: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 158954: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 158958: mov eax, 0x39ec40 */
    eax = 0x39EC40u;
    /* 15895D: lea ecx, [ecx] */
    ecx = (ecx);
L_158960: ;
    /* 158960: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 158962: jne 0x158969 */
    if (CC_NE(fl)) goto L_158969;
    /* 158964: cmp ecx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 158967: je 0x158976 */
    if (CC_E(fl)) goto L_158976;
L_158969: ;
    /* 158969: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15896C: cmp eax, 0x39ec90 */
    (void)lf_sub(&fl, eax, 0x39EC90u, 0xFFFFFFFFu, 0x80000000u);
    /* 158971: jl 0x158960 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158960; }
    /* 158973: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 158975: ret  */
    goto Lret;
L_158976: ;
    /* 158976: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 158978: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

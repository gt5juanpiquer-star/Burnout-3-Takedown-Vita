/* 0x000BE300 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_CanLoadBack [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE300(uint32_t eax)
{
    XB_COV(2534);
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
L_BE300: ;
    /* BE300: cmp dword ptr [eax + 0x25c], 9 */
    (void)lf_sub(&fl, U32((eax + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BE307: je 0xbe30c */
    if (CC_E(fl)) goto L_BE30C;
L_BE309: ;
    /* BE309: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BE30B: ret  */
    goto Lret;
L_BE30C: ;
    /* BE30C: mov ecx, dword ptr [eax + 0x238] */
    ecx = U32((eax + 0x238u), 0);
    /* BE312: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE314: jne 0xbe309 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BE309; }
    /* BE316: mov ecx, dword ptr [eax + 0x258] */
    ecx = U32((eax + 0x258u), 0);
    /* BE31C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE31E: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* BE321: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

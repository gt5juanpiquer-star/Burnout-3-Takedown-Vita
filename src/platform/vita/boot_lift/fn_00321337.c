/* 0x00321337 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00321337(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7682);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321337: ;
    /* 321337: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321339: jne 0x321342 */
    if (CC_NE(fl)) goto L_321342;
    /* 32133B: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 321340: jmp 0x321357 */
    goto L_321357;
L_321342: ;
    /* 321342: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 321346: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321349: mov dword ptr [eax + 0x10], 6 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x6u);
    /* 321350: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 321355: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_321357: ;
    /* 321357: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

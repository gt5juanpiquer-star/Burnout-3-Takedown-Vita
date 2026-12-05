/* 0x0032A69F — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329E82(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0032A69F(uint32_t a_s0)
{
    XB_COV(7801);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32A69F: ;
    /* 32A69F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 32A6A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A6A4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32A6A6: cmp dword ptr [ecx + 8], esi */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32A6A9: je 0x32a6b2 */
    if (CC_E(fl)) goto L_32A6B2;
    /* 32A6AB: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 32A6B0: jmp 0x32a6b7 */
    goto L_32A6B7;
L_32A6B2: ;
    /* 32A6B2: call 0x329e82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E82)(ecx);
L_32A6B7: ;
    /* 32A6B7: mov eax, esi */
    eax = esi;
    /* 32A6B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A6BA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

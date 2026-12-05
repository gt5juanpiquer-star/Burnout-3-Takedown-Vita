// @difftest args=s0:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00325EC7 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00325EC7(uint32_t a_s0)
{
    XB_COV(7757);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_325EC7: ;
    /* 325EC7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 325ECB: mov ecx, dword ptr [eax + 0xe4] */
    ecx = U32((eax + 0xE4u), 0);
    /* 325ED1: cmp ecx, dword ptr [eax + 0xec] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 325ED7: jb 0x325eed */
    if (CC_B(fl)) goto L_325EED;
    /* 325ED9: ja 0x325ee9 */
    if (CC_A(fl)) goto L_325EE9;
    /* 325EDB: mov ecx, dword ptr [eax + 0xe0] */
    ecx = U32((eax + 0xE0u), 0);
    /* 325EE1: cmp ecx, dword ptr [eax + 0xe8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 325EE7: jb 0x325eed */
    if (CC_B(fl)) goto L_325EED;
L_325EE9: ;
    /* 325EE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325EEB: jmp 0x325ef0 */
    goto L_325EF0;
L_325EED: ;
    /* 325EED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325EEF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_325EF0: ;
    /* 325EF0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

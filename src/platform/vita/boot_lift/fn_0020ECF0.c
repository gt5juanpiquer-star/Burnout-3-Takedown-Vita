// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void campos=a0+0x20:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0020ECF0 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0020ECF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5589);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_20ECF0: ;
    /* 20ECF0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 20ECF4: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20ECF8: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 20ECFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ECFC: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 20ECFE: mov edx, dword ptr [ecx + 0xe8] */
    edx = U32((ecx + 0xE8u), 0);
    /* 20ED04: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20ED06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20ED07: je 0x20ed13 */
    if (CC_E(fl)) goto L_20ED13;
    /* 20ED09: or edx, 1 */
    edx = lf_logic(&fl, edx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ED0C: mov dword ptr [ecx + 0xe8], edx */
    U32((ecx + 0xE8u), 0) = (uint32_t)(edx);
    /* 20ED12: ret  */
    goto Lret;
L_20ED13: ;
    /* 20ED13: and edx, 0xfffffffe */
    edx = lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 20ED16: mov dword ptr [ecx + 0xe8], edx */
    U32((ecx + 0xE8u), 0) = (uint32_t)(edx);
    /* 20ED1C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* 0x00248AA7 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _write_char [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024BA37(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00248AA7(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(6487);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_248AA7: ;
    /* 248AA7: test byte ptr [eax + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 248AAB: je 0x248ab3 */
    if (CC_E(fl)) goto L_248AB3;
    /* 248AAD: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248AB1: je 0x248ac9 */
    if (CC_E(fl)) goto L_248AC9;
L_248AB3: ;
    /* 248AB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248AB4: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248AB8: call 0x24ba37 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024BA37)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248ABD: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 248AC1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248AC2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248AC3: jne 0x248ac9 */
    if (CC_NE(fl)) goto L_248AC9;
    /* 248AC5: or dword ptr [esi], 0xffffffff */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 248AC8: ret  */
    goto Lret;
L_248AC9: ;
    /* 248AC9: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248ACB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

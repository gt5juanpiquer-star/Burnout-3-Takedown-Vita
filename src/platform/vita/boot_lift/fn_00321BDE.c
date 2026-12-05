/* 0x00321BDE — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00321AE7(void);
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00321BDE(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7697);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321BDE: ;
    /* 321BDE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321BDF: mov esi, ecx */
    esi = ecx;
    /* 321BE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321BE2: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 321BE6: lea eax, [esi + 0x14cc] */
    eax = (esi + 0x14CCu);
    /* 321BEC: cmp edi, dword ptr [eax] */
    (void)lf_sub(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321BEE: je 0x321bfa */
    if (CC_E(fl)) goto L_321BFA;
    /* 321BF0: lea eax, [esi + 0x14d0] */
    eax = (esi + 0x14D0u);
    /* 321BF6: cmp edi, dword ptr [eax] */
    (void)lf_sub(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321BF8: jne 0x321bfd */
    if (CC_NE(fl)) goto L_321BFD;
L_321BFA: ;
    /* 321BFA: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_321BFD: ;
    /* 321BFD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321BFE: mov ecx, esi */
    ecx = esi;
    /* 321C00: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321C05: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 321C07: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321C08: mov ecx, esi */
    ecx = esi;
    /* 321C0A: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 321C0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321C10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321C11: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

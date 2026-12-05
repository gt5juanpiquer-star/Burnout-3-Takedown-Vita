/* 0x002F9381 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F864B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F9381(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7223);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F9381: ;
    /* 2F9381: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2F9385: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9386: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 2F9388: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F938A: je 0x2f9396 */
    if (CC_E(fl)) goto L_2F9396;
    /* 2F938C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F938D: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9391: call 0x2f864b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F864B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2F9396: ;
    /* 2F9396: mov eax, esi */
    eax = esi;
    /* 2F9398: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9399: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

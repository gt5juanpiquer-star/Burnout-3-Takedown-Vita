/* 0x00125780 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

void fn_00125780_elev(uint32_t a_s0, uint32_t a_s1, uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_125780: ;
    /* 125780: test cl, 0x60 */
    (void)lf_logic(&fl, LO8(ecx) & 0x60u, 0xFFu, 0x80u);
    /* 125783: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125784: mov esi, eax */
    esi = eax;
    /* 125786: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 12578C: jne 0x1257a8 */
    if (CC_NE(fl)) goto L_1257A8;
    /* 12578E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 125790: jns 0x1257a5 */
    if (CC_NS(fl)) goto L_1257A5;
    /* 125792: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 125795: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125796: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 12579A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12579B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12579C: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 1257A1: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1257A2: ret 8 */
    goto Lret;
L_1257A5: ;
    /* 1257A5: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1257A8: ;
    /* 1257A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1257A9: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 1257AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1257AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1257AF: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 1257B4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1257B5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00125780_nat(uint32_t o, uint32_t f, uint32_t a, uint32_t no_usado);
void fn_00125780(uint32_t o, uint32_t f, uint32_t a, uint32_t no_usado) { if (xk_elev_cal(0x00125780U)) { fn_00125780_elev((uint32_t)a, (uint32_t)no_usado, (uint32_t)o, (uint32_t)f); return; } fn_00125780_nat(o, f, a, no_usado); }

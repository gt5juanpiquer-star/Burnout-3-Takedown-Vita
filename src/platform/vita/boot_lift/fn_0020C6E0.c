// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0020C6E0 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0020C6E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_20C6E0: ;
    /* 20C6E0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 20C6E4: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 20C6E6: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20C6EA: fchs  */
    fp[0] = -fp[0];
    /* 20C6EC: fstp dword ptr [eax + 0xe4] */
    U32((eax + 0xE4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20C6F2: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 20C6F5: mov dword ptr [eax + 0xe8], edx */
    U32((eax + 0xE8u), 0) = (uint32_t)(edx);
    /* 20C6FB: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 20C6FE: mov dword ptr [eax + 0xec], ecx */
    U32((eax + 0xECu), 0) = (uint32_t)(ecx);
    /* 20C704: or dword ptr [eax + 0x28], 0x10 */
    U32((eax + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x28u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 20C708: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

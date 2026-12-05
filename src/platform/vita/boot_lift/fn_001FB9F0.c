// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001FB9F0 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001FB9F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5132);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FB9F0: ;
    /* 1FB9F0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FB9F4: movsx ecx, byte ptr [eax + 0x8b] */
    ecx = SX8(U8((eax + 0x8Bu), 0));
    /* 1FB9FB: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1FB9FF: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FBA03: fild dword ptr [esp + 4] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 1FBA07: fmul dword ptr [0x3b1ac0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AC0u, 0))));
    /* 1FBA0D: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1FBA0F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

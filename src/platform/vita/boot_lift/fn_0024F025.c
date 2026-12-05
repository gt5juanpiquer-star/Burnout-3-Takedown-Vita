// @difftest args=ecx:u32,s0:u32 ret=u32 calls=fn_0024EFE6:ecx,s0:pop|fn_0024FEE6:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0024F025 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0024EFE6(void);
extern void fn_0024FEE6(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F025(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24F025: ;
    /* 24F025: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F026: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F02A: mov esi, ecx */
    esi = ecx;
    /* 24F02C: call 0x24fee6 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0024FEE6)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F031: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F035: mov ecx, esi */
    ecx = esi;
    /* 24F037: call 0x24efe6 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0024EFE6)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F03C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F03D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

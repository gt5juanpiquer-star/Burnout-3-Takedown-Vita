// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 calls=fn_001F95B0:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001F9A40 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001F9A40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5044);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F9A40: ;
    /* 1F9A40: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1F9A44: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9A45: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F9A49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9A4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9A4B: call 0x1f95b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F95B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F9A50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9A53: mov eax, esi */
    eax = esi;
    /* 1F9A55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9A56: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

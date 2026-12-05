/* 0x00326D2E — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00326C6C(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00326D2E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7772);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_326D2E: ;
    /* 326D2E: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326D32: mov eax, ecx */
    eax = ecx;
    /* 326D34: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 326D38: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326D3C: imul ecx, ecx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 326D42: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326D46: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326D48: call 0x326c6c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00326C6C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 326D4D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

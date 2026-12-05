/* 0x0001E290 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E160(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0001E290(uint32_t a_s0)
{
    XB_COV(1234);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E290: ;
    /* 1E290: call 0x1e160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001E160)();
    /* 1E295: mov ecx, eax */
    ecx = eax;
    /* 1E297: mov eax, 0x4ec4ec4f */
    eax = 0x4EC4EC4Fu;
    /* 1E29C: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 1E29E: sar edx, 2 */
    edx = lf_sar(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2A1: mov eax, edx */
    eax = edx;
    /* 1E2A3: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2A6: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2A8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

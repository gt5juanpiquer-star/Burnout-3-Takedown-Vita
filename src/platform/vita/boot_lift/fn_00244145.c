/* 0x00244145 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _rand [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002486F7(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00244145(void)
{
    XB_COV(6356);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_244145: ;
    /* 244145: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 24414A: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 24414D: imul ecx, ecx, 0x343fd */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x343FDu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 244153: add ecx, 0x269ec3 */
    ecx = lf_add(&fl, ecx, 0x269EC3u, 0xFFFFFFFFu, 0x80000000u);
    /* 244159: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 24415C: mov eax, ecx */
    eax = ecx;
    /* 24415E: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 244161: and eax, 0x7fff */
    eax = lf_logic(&fl, eax & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 244166: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

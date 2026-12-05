/* 0x0024B563 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A45E(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024B563(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6550);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24B563: ;
    /* 24B563: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24B567: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B569: jne 0x24b56e */
    if (CC_NE(fl)) goto L_24B56E;
    /* 24B56B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B56D: ret  */
    goto Lret;
L_24B56E: ;
    /* 24B56E: mov ax, word ptr [esp + 8] */
    SET_LO16(eax, P_U16((esp + 0x8u), 0));
    /* 24B573: cmp ax, 0xff */
    (void)lf_sub(&fl, LO16(eax), 0xFFu, 0xFFFFu, 0x8000u);
    /* 24B577: jbe 0x24b588 */
    if (CC_BE(fl)) goto L_24B588;
    /* 24B579: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24B57E: mov dword ptr [eax], 0x2a */
    U32((eax), 0) = (uint32_t)(0x2Au);
    /* 24B584: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B587: ret  */
    goto Lret;
L_24B588: ;
    /* 24B588: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 24B58A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B58C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B58D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

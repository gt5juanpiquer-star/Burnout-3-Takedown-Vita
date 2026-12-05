/* 0x00229900 — elevado automáticamente de 21 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022D750(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_00229900(uint32_t a_s0)
{
    XB_COV(6105);
    float fret_ = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_229900: ;
    /* 229900: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 229904: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229905: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 229907: push 0x371780 */
    esp -= 4;
    P_U32(esp, 0) = 0x371780u;
    /* 22990C: call 0x22d750 */
    xb_pila_sp = esp - 16;
    fret_ = ((float (*)(uint32_t, uint32_t, uint32_t))fn_0022D750)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 229911: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 229914: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret_;
}

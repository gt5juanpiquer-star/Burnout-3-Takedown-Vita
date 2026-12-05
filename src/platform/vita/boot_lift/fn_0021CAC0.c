/* 0x0021CAC0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C970(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021CAC0(void)
{
    XB_COV(5863);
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
L_21CAC0: ;
    /* 21CAC0: push 0x41d358 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D358u;
    /* 21CAC5: call 0x21c970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C970)(P_U32(esp, 0));
    /* 21CACA: mov eax, dword ptr [0x41d35c] */
    eax = U32(0x0041D35Cu, 0);
    /* 21CACF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CAD2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CAD5: jbe 0x21cade */
    if (CC_BE(fl)) goto L_21CADE;
    /* 21CAD7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21CAD8: mov dword ptr [0x41d35c], eax */
    U32(0x0041D35Cu, 0) = (uint32_t)(eax);
    /* 21CADD: ret  */
    goto Lret;
L_21CADE: ;
    /* 21CADE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21CAE0: push 0x41d364 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D364u;
    /* 21CAE5: mov dword ptr [0x41d358], eax */
    U32(0x0041D358u, 0) = (uint32_t)(eax);
    /* 21CAEA: mov dword ptr [0x41d35c], eax */
    U32(0x0041D35Cu, 0) = (uint32_t)(eax);
    /* 21CAEF: mov dword ptr [0x41d360], eax */
    U32(0x0041D360u, 0) = (uint32_t)(eax);
    /* 21CAF4: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 21CAFA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

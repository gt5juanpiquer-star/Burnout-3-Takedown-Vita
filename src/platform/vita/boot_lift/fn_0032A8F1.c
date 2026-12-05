/* 0x0032A8F1 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329DFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032A8F1(uint32_t ecx)
{
    XB_COV(7807);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_32A8F1: ;
    /* 32A8F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A8F2: mov esi, ecx */
    esi = ecx;
    /* 32A8F4: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A8F8: je 0x32a932 */
    if (CC_E(fl)) goto L_32A932;
    /* 32A8FA: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A8FD: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32A900: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A905: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A907: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32A90A: je 0x32a928 */
    if (CC_E(fl)) goto L_32A928;
    /* 32A90C: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 32A913: jl 0x32a928 */
    if (CC_L(fl)) goto L_32A928;
    /* 32A915: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 32A91A: mov ecx, esi */
    ecx = esi;
    /* 32A91C: call 0x329dfb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329DFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A921: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A923: jge 0x32a928 */
    if (CC_GE(fl)) goto L_32A928;
    /* 32A925: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_32A928: ;
    /* 32A928: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A92C: jne 0x32a932 */
    if (CC_NE(fl)) goto L_32A932;
    /* 32A92E: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_32A932: ;
    /* 32A932: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32A935: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A936: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

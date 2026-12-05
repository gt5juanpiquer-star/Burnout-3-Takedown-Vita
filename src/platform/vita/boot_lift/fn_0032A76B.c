/* 0x0032A76B — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329DFB(void);
extern void fn_00329E29(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032A76B(uint32_t ecx)
{
    XB_COV(7803);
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
L_32A76B: ;
    /* 32A76B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A76C: mov esi, ecx */
    esi = ecx;
    /* 32A76E: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A772: je 0x32a7b4 */
    if (CC_E(fl)) goto L_32A7B4;
    /* 32A774: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A777: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32A77A: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A77F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A781: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32A784: je 0x32a7a7 */
    if (CC_E(fl)) goto L_32A7A7;
    /* 32A786: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 32A78D: jl 0x32a7a7 */
    if (CC_L(fl)) goto L_32A7A7;
    /* 32A78F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32A792: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 32A795: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A798: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A799: mov ecx, esi */
    ecx = esi;
    /* 32A79B: call 0x329dfb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329DFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A7A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A7A2: jge 0x32a7a7 */
    if (CC_GE(fl)) goto L_32A7A7;
    /* 32A7A4: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_32A7A7: ;
    /* 32A7A7: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A7AB: jne 0x32a7b4 */
    if (CC_NE(fl)) goto L_32A7B4;
    /* 32A7AD: mov ecx, esi */
    ecx = esi;
    /* 32A7AF: call 0x329e29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E29)(ecx);
L_32A7B4: ;
    /* 32A7B4: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32A7B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A7B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

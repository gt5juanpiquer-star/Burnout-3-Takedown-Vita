/* 0x001048E0 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001048E0(uint32_t esi)
{
    XB_COV(2999);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1048E0: ;
    /* 1048E0: mov eax, dword ptr [esi + 0x820c] */
    eax = U32((esi + 0x820Cu), 0);
    /* 1048E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1048E8: je 0x10492a */
    if (CC_E(fl)) goto L_10492A;
    /* 1048EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1048EB: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* 1048F0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1048F3: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1048F5: je 0x104917 */
    if (CC_E(fl)) goto L_104917;
    /* 1048F7: mov eax, dword ptr [esi + 0x82f4] */
    eax = U32((esi + 0x82F4u), 0);
    /* 1048FD: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 104900: jne 0x104908 */
    if (CC_NE(fl)) goto L_104908;
    /* 104902: mov eax, 5 */
    eax = 0x5u;
    /* 104907: ret  */
    goto Lret;
L_104908: ;
    /* 104908: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10490A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 10490D: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 104910: lea ecx, [ecx + ecx + 2] */
    ecx = (ecx + ecx + 0x2u);
    /* 104914: mov eax, ecx */
    eax = ecx;
    /* 104916: ret  */
    goto Lret;
L_104917: ;
    /* 104917: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 104919: jne 0x10492a */
    if (CC_NE(fl)) goto L_10492A;
    /* 10491B: mov eax, dword ptr [esi + 0x82f4] */
    eax = U32((esi + 0x82F4u), 0);
    /* 104921: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 104922: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104924: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104926: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 104929: ret  */
    goto Lret;
L_10492A: ;
    /* 10492A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10492C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

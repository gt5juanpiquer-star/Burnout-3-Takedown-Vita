/* 0x0011ACB0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00134200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0011ACB0(uint32_t ecx, uint32_t edi)
{
    XB_COV(3094);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_11ACB0: ;
    /* 11ACB0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11ACB1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11ACB3: lea eax, [edi + 0xae0] */
    eax = (edi + 0xAE0u);
    /* 11ACB9: lea esp, [esp] */
    esp = (esp);
L_11ACC0: ;
    /* 11ACC0: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11ACC2: je 0x11accf */
    if (CC_E(fl)) goto L_11ACCF;
    /* 11ACC4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11ACC5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11ACC8: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 11ACCB: jl 0x11acc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11ACC0; }
    /* 11ACCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11ACCE: ret  */
    goto Lret;
L_11ACCF: ;
    /* 11ACCF: mov eax, dword ptr [edi + esi*4 + 0xae0] */
    eax = U32((edi + esi * 4 + 0xAE0u), 0);
    /* 11ACD6: call 0x134200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00134200)(eax);
    /* 11ACDB: mov dword ptr [edi + esi*4 + 0xae0], 0 */
    U32((edi + esi * 4 + 0xAE0u), 0) = (uint32_t)(0x0u);
    /* 11ACE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11ACE7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00222330 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/

uint32_t fn_00222330(uint32_t edx, uint32_t a_s0)
{
    XB_COV(5959);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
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
L_222330: ;
    /* 222330: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222332: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 222334: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222336: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 222338: je 0x22235a */
    if (CC_E(fl)) goto L_22235A;
    /* 22233A: lea ebx, [ebx] */
    ebx = (ebx);
L_222340: ;
    /* 222340: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 222343: jle 0x222352 */
    if (CC_LE(fl)) goto L_222352;
    /* 222345: imul eax, eax, 0x83 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x83u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 22234B: and ecx, 0x5f */
    ecx = lf_logic(&fl, ecx & 0x5Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 22234E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222350: mov eax, ecx */
    eax = ecx;
L_222352: ;
    /* 222352: mov cl, byte ptr [edx + 1] */
    SET_LO8(ecx, U8((edx + 0x1u), 0));
    /* 222355: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222356: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 222358: jne 0x222340 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_222340; }
L_22235A: ;
    /* 22235A: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22235E: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222363: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 222364: idiv dword ptr [ecx + 0x10] */
    { int32_t lf_d = (int32_t)U32((ecx + 0x10u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 222367: mov eax, edx */
    eax = edx;
    /* 222369: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

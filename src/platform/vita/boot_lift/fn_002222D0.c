/* 0x002222D0 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/

uint32_t fn_002222D0(uint32_t a_s0)
{
    XB_COV(5958);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
L_2222D0: ;
    /* 2222D0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2222D4: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2222D7: jne 0x2222dc */
    if (CC_NE(fl)) goto L_2222DC;
    /* 2222D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2222DB: ret  */
    goto Lret;
L_2222DC: ;
    /* 2222DC: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2222DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2222E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2222E1: mov edi, dword ptr [ecx + 0x14] */
    edi = U32((ecx + 0x14u), 0);
    /* 2222E4: cmp dword ptr [edi + eax*4], 0 */
    (void)lf_sub(&fl, U32((edi + eax * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2222E8: jne 0x222303 */
    if (CC_NE(fl)) goto L_222303;
    /* 2222EA: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* 2222ED: lea ecx, [ecx] */
    ecx = (ecx);
L_2222F0: ;
    /* 2222F0: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2222F3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2222F4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2222F5: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2222F7: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 2222FA: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 2222FD: cmp dword ptr [eax + edx*4], 0 */
    (void)lf_sub(&fl, U32((eax + edx * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 222301: je 0x2222f0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2222F0; }
L_222303: ;
    /* 222303: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 222306: mov eax, dword ptr [edi + edx*4] */
    eax = U32((edi + edx * 4), 0);
    /* 222309: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 22230B: lea edx, [edi + edx*4] */
    edx = (edi + edx * 4);
    /* 22230E: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 222310: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 222313: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 222315: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 222317: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222318: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222319: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22231C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 22231E: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 222321: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222322: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

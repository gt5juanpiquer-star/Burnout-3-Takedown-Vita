/* 0x000C5DC0 — elevado automáticamente de 147 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AB20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C5DC0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2591);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_C5DC0: ;
    /* C5DC0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5DC2: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* C5DC5: je 0xc5dcf */
    if (CC_E(fl)) goto L_C5DCF;
L_C5DC7: ;
    /* C5DC7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C5DC8: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C5DCD: jne 0xc5dc7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5DC7; }
L_C5DCF: ;
    /* C5DCF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5DD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5DD1: mov edi, dword ptr [0x559638] */
    edi = U32(0x00559638u, 0);
    /* C5DD7: lea esi, [eax + eax] */
    esi = (eax + eax);
    /* C5DDA: lea eax, [edi + esi*2] */
    eax = (edi + esi * 2);
    /* C5DDD: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* C5DE2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5DE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5DE5: mov eax, edi */
    eax = edi;
    /* C5DE7: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C5DEC: mov eax, esi */
    eax = esi;
    /* C5DEE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* C5DEF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C5DF1: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C5DF3: lea edx, [edi + eax*2] */
    edx = (edi + eax * 2);
    /* C5DF6: mov eax, edx */
    eax = edx;
    /* C5DF8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5DFB: cmp word ptr [eax], 0x20 */
    (void)lf_sub(&fl, U16((eax), 0), 0x20u, 0xFFFFu, 0x8000u);
    /* C5DFF: je 0xc5e0e */
    if (CC_E(fl)) goto L_C5E0E;
L_C5E01: ;
    /* C5E01: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5E03: je 0xc5e12 */
    if (CC_E(fl)) goto L_C5E12;
    /* C5E05: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C5E08: cmp word ptr [eax], 0x20 */
    (void)lf_sub(&fl, U16((eax), 0), 0x20u, 0xFFFFu, 0x8000u);
    /* C5E0C: jne 0xc5e01 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5E01; }
L_C5E0E: ;
    /* C5E0E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5E10: jne 0xc5e3a */
    if (CC_NE(fl)) goto L_C5E3A;
L_C5E12: ;
    /* C5E12: mov eax, edx */
    eax = edx;
    /* C5E14: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* C5E17: cmp cx, 0x20 */
    (void)lf_sub(&fl, LO16(ecx), 0x20u, 0xFFFFu, 0x8000u);
    /* C5E1B: je 0xc5e32 */
    if (CC_E(fl)) goto L_C5E32;
    /* C5E1D: lea ecx, [ecx] */
    ecx = (ecx);
L_C5E20: ;
    /* C5E20: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* C5E23: je 0xc5e3a */
    if (CC_E(fl)) goto L_C5E3A;
    /* C5E25: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* C5E29: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C5E2C: cmp cx, 0x20 */
    (void)lf_sub(&fl, LO16(ecx), 0x20u, 0xFFFFu, 0x8000u);
    /* C5E30: jne 0xc5e20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C5E20; }
L_C5E32: ;
    /* C5E32: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* C5E36: je 0xc5e3a */
    if (CC_E(fl)) goto L_C5E3A;
    /* C5E38: mov eax, edx */
    eax = edx;
L_C5E3A: ;
    /* C5E3A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* C5E3E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C5E42: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* C5E47: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* C5E49: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C5E4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C5E4D: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* C5E4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C5E50: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

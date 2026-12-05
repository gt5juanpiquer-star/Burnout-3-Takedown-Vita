/* 0x00222550 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00222550(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5964);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_222550: ;
    /* 222550: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222551: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 222555: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 222557: mov eax, esi */
    eax = esi;
    /* 222559: jge 0x22255d */
    if (CC_GE(fl)) goto L_22255D;
    /* 22255B: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_22255D: ;
    /* 22255D: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 222561: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 222562: idiv dword ptr [ecx + 0x10] */
    { int32_t lf_d = (int32_t)U32((ecx + 0x10u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 222565: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 222568: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
    /* 22256B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22256D: je 0x22257b */
    if (CC_E(fl)) goto L_22257B;
    /* 22256F: nop  */
L_222570: ;
    /* 222570: cmp dword ptr [edx + 8], esi */
    (void)lf_sub(&fl, U32((edx + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 222573: je 0x22257f */
    if (CC_E(fl)) goto L_22257F;
    /* 222575: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 222577: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 222579: jne 0x222570 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_222570; }
L_22257B: ;
    /* 22257B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22257D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22257E: ret  */
    goto Lret;
L_22257F: ;
    /* 22257F: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 222582: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222583: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

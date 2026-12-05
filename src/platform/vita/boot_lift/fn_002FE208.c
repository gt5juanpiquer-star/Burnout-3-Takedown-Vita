/* 0x002FE208 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F78CF(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FE208(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7375);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2FE208: ;
    /* 2FE208: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE209: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE20A: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2FE20E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FE210: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE214: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE218: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE21B: call 0x2f78cf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F78CF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FE220: mov esi, eax */
    esi = eax;
    /* 2FE222: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE224: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE226: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE22C: add esi, 0x8007000e */
    esi = lf_add(&fl, esi, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE232: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2FE234: js 0x2fe240 */
    if (CC_S(fl)) goto L_2FE240;
    /* 2FE236: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE237: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FE23D: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_2FE240: ;
    /* 2FE240: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE241: mov eax, esi */
    eax = esi;
    /* 2FE243: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE244: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

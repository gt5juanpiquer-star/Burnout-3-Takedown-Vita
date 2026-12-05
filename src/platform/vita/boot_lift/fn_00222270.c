/* 0x00222270 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00222270(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5957);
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
L_222270: ;
    /* 222270: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222271: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222272: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 222276: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 222279: jge 0x222280 */
    if (CC_GE(fl)) goto L_222280;
    /* 22227B: mov edi, 1 */
    edi = 0x1u;
L_222280: ;
    /* 222280: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222281: lea esi, [edi + edi*2] */
    esi = (edi + edi * 2);
    /* 222284: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 222287: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222288: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 22228D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 222290: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222292: jne 0x22229a */
    if (CC_NE(fl)) goto L_22229A;
    /* 222294: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222295: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222298: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222299: ret  */
    goto Lret;
L_22229A: ;
    /* 22229A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 22229E: mov ecx, dword ptr [edx + 0x18] */
    ecx = U32((edx + 0x18u), 0);
    /* 2222A1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2222A3: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 2222A6: mov dword ptr [edx + 0x18], eax */
    U32((edx + 0x18u), 0) = (uint32_t)(eax);
    /* 2222A9: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2222AB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2222AD: je 0x2222bf */
    if (CC_E(fl)) goto L_2222BF;
    /* 2222AF: nop  */
L_2222B0: ;
    /* 2222B0: mov esi, dword ptr [edx + 0x1c] */
    esi = U32((edx + 0x1Cu), 0);
    /* 2222B3: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 2222B5: mov dword ptr [edx + 0x1c], ecx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2222B8: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2222BB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2222BD: jne 0x2222b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2222B0; }
L_2222BF: ;
    /* 2222BF: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 2222C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2222C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2222C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

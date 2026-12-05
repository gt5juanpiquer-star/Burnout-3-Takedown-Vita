/* 0x0021B550 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021B550(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5822);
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
L_21B550: ;
    /* 21B550: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 21B554: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B557: jl 0x21b563 */
    if (CC_L(fl)) goto L_21B563;
    /* 21B559: cmp edx, 0x1000 */
    (void)lf_sub(&fl, edx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B55F: jne 0x21b5cc */
    if (CC_NE(fl)) goto L_21B5CC;
    /* 21B561: jmp 0x21b56b */
    goto L_21B56B;
L_21B563: ;
    /* 21B563: cmp edx, 0x1000 */
    (void)lf_sub(&fl, edx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B569: jne 0x21b57b */
    if (CC_NE(fl)) goto L_21B57B;
L_21B56B: ;
    /* 21B56B: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21B56F: mov eax, dword ptr [ecx + 0x5c] */
    eax = U32((ecx + 0x5Cu), 0);
    /* 21B572: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B574: jle 0x21b5cc */
    if (CC_LE(fl)) goto L_21B5CC;
    /* 21B576: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21B577: mov dword ptr [ecx + 0x5c], eax */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 21B57A: ret  */
    goto Lret;
L_21B57B: ;
    /* 21B57B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B57D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B57E: jne 0x21b5ad */
    if (CC_NE(fl)) goto L_21B5AD;
    /* 21B580: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 21B584: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 21B587: mov ecx, dword ptr [esi + eax*4 + 0x1c] */
    ecx = U32((esi + eax * 4 + 0x1Cu), 0);
    /* 21B58B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B58D: je 0x21b5cb */
    if (CC_E(fl)) goto L_21B5CB;
    /* 21B58F: nop  */
L_21B590: ;
    /* 21B590: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21B592: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 21B597: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B598: call 0x21b550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021B550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21B59D: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 21B5A0: mov eax, dword ptr [esi + ecx*4 + 0x1c] */
    eax = U32((esi + ecx * 4 + 0x1Cu), 0);
    /* 21B5A4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B5A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B5A9: jne 0x21b590 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21B590; }
    /* 21B5AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B5AC: ret  */
    goto Lret;
L_21B5AD: ;
    /* 21B5AD: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21B5B1: mov ecx, dword ptr [eax + 0x5c] */
    ecx = U32((eax + 0x5Cu), 0);
    /* 21B5B4: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B5B7: jge 0x21b5cb */
    if (CC_GE(fl)) goto L_21B5CB;
    /* 21B5B9: cmp dword ptr [esp + 0x10], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B5BE: jne 0x21b5c4 */
    if (CC_NE(fl)) goto L_21B5C4;
    /* 21B5C0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21B5C1: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
L_21B5C4: ;
    /* 21B5C4: mov ecx, dword ptr [eax + 0x5c] */
    ecx = U32((eax + 0x5Cu), 0);
    /* 21B5C7: mov dword ptr [eax + ecx*4 + 0x1c], edx */
    U32((eax + ecx * 4 + 0x1Cu), 0) = (uint32_t)(edx);
L_21B5CB: ;
    /* 21B5CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21B5CC: ;
    /* 21B5CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

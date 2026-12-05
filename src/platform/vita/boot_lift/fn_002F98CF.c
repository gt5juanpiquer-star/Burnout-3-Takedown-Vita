/* 0x002F98CF — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F98BA(void);
extern void fn_002FA86C(void);
extern void fn_002FB9F1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F98CF(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7237);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F98CF: ;
    /* 2F98CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F98D0: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F98D4: mov esi, ecx */
    esi = ecx;
    /* 2F98D6: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F98DA: call 0x2fb9f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FB9F1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F98DF: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F98E3: mov dword ptr [esi], 0x36c5bc */
    U32((esi), 0) = (uint32_t)(0x36C5BCu);
    /* 2F98E9: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2F98EE: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 2F98F4: lea eax, [esi + 0xb0] */
    eax = (esi + 0xB0u);
    /* 2F98FA: mov dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(eax);
    /* 2F9900: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F9902: lea eax, [esi + 0xa8] */
    eax = (esi + 0xA8u);
    /* 2F9908: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2F990A: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 2F9910: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F9912: lea eax, [esi + 0xb8] */
    eax = (esi + 0xB8u);
    /* 2F9918: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F9919: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2F991B: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 2F9921: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F9923: lea eax, [esi + 0x88] */
    eax = (esi + 0x88u);
    /* 2F9929: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2F992A: ;
    /* 2F992A: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 2F992D: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F992F: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9931: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9932: jne 0x2f992a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F992A; }
    /* 2F9934: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9936: lea eax, [esi + 0xd0] */
    eax = (esi + 0xD0u);
L_2F993C: ;
    /* 2F993C: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 2F993F: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 2F9942: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F9944: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 2F9947: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9948: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F994B: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F994E: jb 0x2f993c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F993C; }
    /* 2F9950: or dword ptr [esi + 0xd8], 5 */
    U32((esi + 0xD8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xD8u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9957: or dword ptr [esi + 0xf8], 1 */
    U32((esi + 0xF8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xF8u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F995E: or dword ptr [esi + 0x118], 5 */
    U32((esi + 0x118u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x118u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F9965: or dword ptr [esi + 0x138], 5 */
    U32((esi + 0x138u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x138u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F996C: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2F996F: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2F9974: mov eax, esi */
    eax = esi;
    /* 2F9976: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9977: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

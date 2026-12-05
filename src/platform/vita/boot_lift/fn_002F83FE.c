/* 0x002F83FE — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F83FE(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7181);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F83FE: ;
    /* 2F83FE: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 2F8402: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8404: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8405: jne 0x2f841b */
    if (CC_NE(fl)) goto L_2F841B;
    /* 2F8407: mov esi, dword ptr [ecx + 0x18] */
    esi = U32((ecx + 0x18u), 0);
    /* 2F840A: cmp esi, 0x8000 */
    (void)lf_sub(&fl, esi, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8410: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 2F8413: je 0x2f845f */
    if (CC_E(fl)) goto L_2F845F;
    /* 2F8415: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8417: je 0x2f845f */
    if (CC_E(fl)) goto L_2F845F;
    /* 2F8419: jmp 0x2f841f */
    goto L_2F841F;
L_2F841B: ;
    /* 2F841B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
L_2F841F: ;
    /* 2F841F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 2F8422: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2F8425: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2F8427: add eax, 0x800 */
    eax = lf_add(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
L_2F842C: ;
    /* 2F842C: cmp dword ptr [eax + 0x10], 0 */
    (void)lf_sub(&fl, U32((eax + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8430: jne 0x2f842c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F842C; }
    /* 2F8432: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8433: mov ebx, esi */
    ebx = esi;
    /* 2F8435: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8438: sub ebx, dword ptr [eax + 4] */
    ebx = lf_sub(&fl, ebx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F843B: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F843E: sub ebx, 0x206 */
    ebx = lf_sub(&fl, ebx, 0x206u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8444: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2F8446: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 2F8449: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 2F844C: mov dword ptr [eax + 0x10], 2 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x2u);
    /* 2F8453: and dword ptr [ecx + 0x1c], 0 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8457: mov dword ptr [ecx + 0x18], 0x8000 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x8000u);
    /* 2F845E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F845F: ;
    /* 2F845F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8460: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

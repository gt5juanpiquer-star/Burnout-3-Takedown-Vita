/* 0x00029920 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00029920(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1399);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_29920: ;
    /* 29920: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 29923: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 29927: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 2992E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2992F: mov esi, dword ptr [eax + 0x1920] */
    esi = U32((eax + 0x1920u), 0);
    /* 29935: mov edx, 2 */
    edx = 0x2u;
    /* 2993A: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2993C: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 29944: mov dword ptr [esp + 8], 4 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x4u);
    /* 2994C: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
    /* 29954: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 2995C: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 29964: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 29968: je 0x29971 */
    if (CC_E(fl)) goto L_29971;
    /* 2996A: mov eax, 0x57c748 */
    eax = 0x57C748u;
    /* 2996F: jmp 0x2997c */
    goto L_2997C;
L_29971: ;
    /* 29971: mov eax, dword ptr [eax + 0x1a98] */
    eax = U32((eax + 0x1A98u), 0);
    /* 29977: add eax, 0x4b8 */
    eax = lf_add(&fl, eax, 0x4B8u, 0xFFFFFFFFu, 0x80000000u);
L_2997C: ;
    /* 2997C: mov dl, byte ptr [eax + 0x32] */
    SET_LO8(edx, U8((eax + 0x32u), 0));
    /* 2997F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 29981: je 0x299a0 */
    if (CC_E(fl)) goto L_299A0;
    /* 29983: mov edx, dword ptr [ecx + 0x7c] */
    edx = U32((ecx + 0x7Cu), 0);
    /* 29986: lea eax, [edx*4] */
    eax = (edx * 4);
    /* 2998D: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 29991: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29993: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 29995: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 29996: mov dword ptr [ecx + 0x7c], edx */
    U32((ecx + 0x7Cu), 0) = (uint32_t)(edx);
    /* 29999: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2999A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2999D: ret 4 */
    goto Lret;
L_299A0: ;
    /* 299A0: mov edx, dword ptr [ecx + 0x80] */
    edx = U32((ecx + 0x80u), 0);
    /* 299A6: mov eax, dword ptr [esp + edx*4 + 4] */
    eax = U32((esp + edx * 4 + 0x4u), 0);
    /* 299AA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 299AB: mov dword ptr [ecx + 0x80], edx */
    U32((ecx + 0x80u), 0) = (uint32_t)(edx);
    /* 299B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 299B2: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 299B5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

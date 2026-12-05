/* 0x002141A0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/

uint32_t fn_002141A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5727);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2141A0: ;
    /* 2141A0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2141A4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2141A6: jne 0x2141ad */
    if (CC_NE(fl)) goto L_2141AD;
    /* 2141A8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2141AC: ret  */
    goto Lret;
L_2141AD: ;
    /* 2141AD: movsx ecx, byte ptr [edx] */
    ecx = SX8(U8((edx), 0));
    /* 2141B0: movsx ecx, byte ptr [ecx + 0x370210] */
    ecx = SX8(U8((ecx + 0x370210u), 0));
    /* 2141B7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2141B9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2141BB: jl 0x2141da */
    if (CC_L(fl)) goto L_2141DA;
    /* 2141BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2141BE: mov edi, edi */
    edi = edi;
L_2141C0: ;
    /* 2141C0: mov esi, 1 */
    esi = 0x1u;
    /* 2141C5: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2141C7: movsx ecx, byte ptr [edx + 1] */
    ecx = SX8(U8((edx + 0x1u), 0));
    /* 2141CB: movsx ecx, byte ptr [ecx + 0x370210] */
    ecx = SX8(U8((ecx + 0x370210u), 0));
    /* 2141D2: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2141D4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2141D5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2141D7: jge 0x2141c0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2141C0; }
    /* 2141D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2141DA: ;
    /* 2141DA: ret  */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

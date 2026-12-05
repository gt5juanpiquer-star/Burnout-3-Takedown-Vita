/* 0x002141E0 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002141E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5728);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2141E0: ;
    /* 2141E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2141E1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2141E5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2141E7: jne 0x2141ef */
    if (CC_NE(fl)) goto L_2141EF;
    /* 2141E9: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_2141ED: ;
    /* 2141ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2141EE: ret  */
    goto Lret;
L_2141EF: ;
    /* 2141EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2141F1: ;
    /* 2141F1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2141F3: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 2141F5: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 2141F8: jl 0x21421a */
    if (CC_L(fl)) goto L_21421A;
    /* 2141FA: cmp dl, 0x39 */
    (void)lf_sub(&fl, LO8(edx), 0x39u, 0xFFu, 0x80u);
    /* 2141FD: jg 0x21421a */
    if (CC_G(fl)) goto L_21421A;
    /* 2141FF: mov ecx, eax */
    ecx = eax;
    /* 214201: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214207: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21420A: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 21420D: and eax, 0xffffff00 */
    eax = lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 214212: lea edx, [edx + ecx*2] */
    edx = (edx + ecx * 2);
    /* 214215: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214217: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214218: jmp 0x2141f1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2141F1; }
L_21421A: ;
    /* 21421A: cmp dl, 0x2e */
    (void)lf_sub(&fl, LO8(edx), 0x2Eu, 0xFFu, 0x80u);
    /* 21421D: jne 0x2141ed */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2141ED; }
    /* 21421F: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 214222: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214223: jmp 0x2141f1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2141F1; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

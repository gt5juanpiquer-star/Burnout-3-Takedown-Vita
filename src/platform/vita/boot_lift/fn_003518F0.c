/* 0x003518F0 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003518F0(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(8505);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_3518F0: ;
    /* 3518F0: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 3518F2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3518F4: mov ecx, eax */
    ecx = eax;
    /* 3518F6: ja 0x3518fd */
    if (CC_A(fl)) goto L_3518FD;
    /* 3518F8: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 3518FB: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_3518FD: ;
    /* 3518FD: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 351901: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 351904: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 351906: ja 0x35190b */
    if (CC_A(fl)) goto L_35190B;
    /* 351908: add eax, dword ptr [esi + 0x44] */
    eax = lf_add(&fl, eax, U32((esi + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_35190B: ;
    /* 35190B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35190D: mov ecx, 0 */
    ecx = 0x0u;
    /* 351912: sets cl */
    SET_LO8(ecx, (CC_S(fl) ? 1u : 0u));
    /* 351915: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 351916: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351918: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

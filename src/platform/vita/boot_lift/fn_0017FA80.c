/* 0x0017FA80 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0017FA80(uint32_t eax)
{
    XB_COV(3605);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_17FA80: ;
    /* 17FA80: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17FA83: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FA84: mov esi, eax */
    esi = eax;
    /* 17FA86: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FA87: add esi, 0x12 */
    esi = lf_add(&fl, esi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FA8A: mov edi, 3 */
    edi = 0x3u;
    /* 17FA8F: nop  */
L_17FA90: ;
    /* 17FA90: mov dx, word ptr [esi] */
    SET_LO16(edx, U16((esi), 0));
    /* 17FA93: mov ecx, dword ptr [esi - 6] */
    ecx = U32((esi + 0xFFFFFFFAu), 0);
    /* 17FA96: movzx eax, dx */
    eax = LO16(edx);
    /* 17FA99: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 17FA9C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FA9F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17FAA1: mov cx, word ptr [esi - 2] */
    SET_LO16(ecx, U16((esi + 0xFFFFFFFEu), 0));
    /* 17FAA5: sub cx, dx */
    SET_LO16(ecx, lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u));
    /* 17FAA8: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 17FAAB: je 0x17fabd */
    if (CC_E(fl)) goto L_17FABD;
    /* 17FAAD: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17FAB0: movzx ecx, cx */
    ecx = LO16(ecx);
L_17FAB3: ;
    /* 17FAB3: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17FAB7: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FABA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FABB: jne 0x17fab3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FAB3; }
L_17FABD: ;
    /* 17FABD: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17FAC0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FAC1: jne 0x17fa90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FA90; }
    /* 17FAC3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17FAC4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17FAC5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

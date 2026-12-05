/* 0x002F4310 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_002F4310(uint32_t ecx)
{
    XB_COV(7051);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2F4310: ;
    /* 2F4310: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4311: mov esi, ecx */
    esi = ecx;
    /* 2F4313: movzx eax, byte ptr fs:[0x24] */
    eax = U8(0x00002024u, 0);
    /* 2F431B: mov cl, 2 */
    SET_LO8(ecx, 0x2u);
    /* 2F431D: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 2F431F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4321: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4323: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 2F4326: je 0x2f4330 */
    if (CC_E(fl)) goto L_2F4330;
    /* 2F4328: call dword ptr [0x36bcd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BCD0u, 0))(ecx, edx);
    /* 2F432E: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
L_2F4330: ;
    /* 2F4330: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F4331: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

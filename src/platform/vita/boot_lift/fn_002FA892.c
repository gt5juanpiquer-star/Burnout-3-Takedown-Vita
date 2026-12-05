/* 0x002FA892 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FA892(uint32_t ecx)
{
    XB_COV(7278);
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
L_2FA892: ;
    /* 2FA892: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA894: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA896: cmp dword ptr [ecx + 4], edx */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA899: jbe 0x2fa8ad */
    if (CC_BE(fl)) goto L_2FA8AD;
    /* 2FA89B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2FA89C: ;
    /* 2FA89C: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 2FA89E: mov byte ptr [edx + esi + 0xf], 0x80 */
    U8((edx + esi + 0xFu), 0) = (uint8_t)(0x80u);
    /* 2FA8A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA8A4: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8A7: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8AA: jb 0x2fa89c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FA89C; }
    /* 2FA8AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2FA8AD: ;
    /* 2FA8AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

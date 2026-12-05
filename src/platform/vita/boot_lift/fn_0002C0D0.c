/* 0x0002C0D0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002C0D0(uint32_t ecx)
{
    XB_COV(1450);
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
L_2C0D0: ;
    /* 2C0D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C0D1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2C0D3: mov byte ptr [ecx + 0x11c], bl */
    U8((ecx + 0x11Cu), 0) = (uint8_t)(LO8(ebx));
    /* 2C0D9: mov byte ptr [ecx + 0x11d], bl */
    U8((ecx + 0x11Du), 0) = (uint8_t)(LO8(ebx));
    /* 2C0DF: mov byte ptr [ecx + 0x11e], bl */
    U8((ecx + 0x11Eu), 0) = (uint8_t)(LO8(ebx));
    /* 2C0E5: mov byte ptr [ecx + 0x11f], bl */
    U8((ecx + 0x11Fu), 0) = (uint8_t)(LO8(ebx));
    /* 2C0EB: mov byte ptr [ecx + 0x120], bl */
    U8((ecx + 0x120u), 0) = (uint8_t)(LO8(ebx));
    /* 2C0F1: mov byte ptr [ecx + 0x121], bl */
    U8((ecx + 0x121u), 0) = (uint8_t)(LO8(ebx));
    /* 2C0F7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C0F9: lea edx, [ecx + 0xf4] */
    edx = (ecx + 0xF4u);
    /* 2C0FF: nop  */
L_2C100: ;
    /* 2C100: mov dword ptr [edx], 0xffffffff */
    U32((edx), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2C106: mov byte ptr [ecx + eax + 0x114], bl */
    U8((ecx + eax + 0x114u), 0) = (uint8_t)(LO8(ebx));
    /* 2C10D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2C10E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C111: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C114: jl 0x2c100 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2C100; }
    /* 2C116: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2C117: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

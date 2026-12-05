/* 0x00175320 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00175320(uint32_t eax, uint32_t ecx, uint32_t edi)
{
    XB_COV(3530);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_175320: ;
    /* 175320: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 175323: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 175326: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175327: mov esi, eax */
    esi = eax;
    /* 175329: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 17532C: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 17532F: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 175332: mov dl, byte ptr [edx + esi + 4] */
    SET_LO8(edx, U8((edx + esi + 0x4u), 0));
    /* 175336: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 175339: jne 0x17533f */
    if (CC_NE(fl)) goto L_17533F;
    /* 17533B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17533D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17533E: ret  */
    goto Lret;
L_17533F: ;
    /* 17533F: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 175342: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175344: mov ax, word ptr [ecx + esi*2 + 6] */
    SET_LO16(eax, U16((ecx + esi * 2 + 0x6u), 0));
    /* 175349: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 17534C: movzx eax, dl */
    eax = LO8(edx);
    /* 17534F: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 175356: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175357: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

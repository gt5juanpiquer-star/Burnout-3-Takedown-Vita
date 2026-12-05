/* 0x0036586E — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036586E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8725);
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
L_36586E: ;
    /* 36586E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 365872: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365873: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365874: mov esi, ecx */
    esi = ecx;
    /* 365876: mov ecx, dword ptr [esi + 0xe0] */
    ecx = U32((esi + 0xE0u), 0);
    /* 36587C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36587E: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 365881: movzx edx, al */
    edx = LO8(eax);
    /* 365884: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 365887: mov byte ptr [edx + ecx], 0xff */
    U8((edx + ecx), 0) = (uint8_t)(0xFFu);
    /* 36588B: mov bl, byte ptr [esi + 0x79] */
    SET_LO8(ebx, U8((esi + 0x79u), 0));
    /* 36588E: mov ecx, dword ptr [esi + 0xe0] */
    ecx = U32((esi + 0xE0u), 0);
    /* 365894: mov byte ptr [edx + ecx + 1], bl */
    U8((edx + ecx + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 365898: mov byte ptr [esi + 0x79], al */
    U8((esi + 0x79u), 0) = (uint8_t)(LO8(eax));
    /* 36589B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36589C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36589D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

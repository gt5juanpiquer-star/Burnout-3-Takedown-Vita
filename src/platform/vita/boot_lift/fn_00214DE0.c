/* 0x00214DE0 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00214DE0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5740);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_214DE0: ;
    /* 214DE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214DE1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214DE2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 214DE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214DE7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214DE8: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 214DEC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214DEE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_214DF0: ;
    /* 214DF0: mov byte ptr [esi + ebp + 4], dl */
    U8((esi + ebp + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 214DF4: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 214DF6: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 214DF9: jl 0x214e1e */
    if (CC_L(fl)) goto L_214E1E;
    /* 214DFB: jmp 0x214e00 */
    goto L_214E00;
L_214E00: ;
    /* 214E00: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 214E03: jg 0x214e1e */
    if (CC_G(fl)) goto L_214E1E;
    /* 214E05: mov al, byte ptr [esi + ebp + 4] */
    SET_LO8(eax, U8((esi + ebp + 0x4u), 0));
    /* 214E09: mov bl, 0xa */
    SET_LO8(ebx, 0xAu);
    /* 214E0B: imul bl */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)LO8(ebx); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 214E0D: and cl, 0xf */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u));
    /* 214E10: add al, cl */
    SET_LO8(eax, lf_add(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 214E12: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214E13: mov byte ptr [esi + ebp + 4], al */
    U8((esi + ebp + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 214E17: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 214E19: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 214E1C: jge 0x214e00 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_214E00; }
L_214E1E: ;
    /* 214E1E: movsx ecx, byte ptr [edi] */
    ecx = SX8(U8((edi), 0));
    /* 214E21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214E23: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 214E26: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 214E29: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214E2A: and eax, 0x2e */
    eax = lf_logic(&fl, eax & 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 214E2D: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214E2F: jne 0x214e3f */
    if (CC_NE(fl)) goto L_214E3F;
    /* 214E31: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214E32: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214E33: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 214E36: jl 0x214df0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214DF0; }
    /* 214E38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214E39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214E3A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214E3B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214E3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214E3E: ret  */
    goto Lret;
L_214E3F: ;
    /* 214E3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214E40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214E41: mov byte ptr [ebp + 5], dl */
    U8((ebp + 0x5u), 0) = (uint8_t)(LO8(edx));
    /* 214E44: mov byte ptr [ebp + 4], dl */
    U8((ebp + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 214E47: mov byte ptr [ebp + 7], dl */
    U8((ebp + 0x7u), 0) = (uint8_t)(LO8(edx));
    /* 214E4A: mov byte ptr [ebp + 6], dl */
    U8((ebp + 0x6u), 0) = (uint8_t)(LO8(edx));
    /* 214E4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214E4E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214E51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214E52: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

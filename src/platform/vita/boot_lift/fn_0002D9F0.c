// @difftest args=ecx:ptr,edx:u32,ebx:u32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x0002D9F0 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0002D9F0(uint32_t ecx, uint32_t edx, uint32_t ebx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_2D9F0: ;
    /* 2D9F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2D9F1: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2D9F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D9F8: je 0x2da05 */
    if (CC_E(fl)) goto L_2DA05;
    /* 2D9FA: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D9FF: jne 0x2da05 */
    if (CC_NE(fl)) goto L_2DA05;
    /* 2DA01: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 2DA03: jmp 0x2da07 */
    goto L_2DA07;
L_2DA05: ;
    /* 2DA05: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_2DA07: ;
    /* 2DA07: movzx eax, byte ptr [ecx + 0xb1] */
    eax = U8((ecx + 0xB1u), 0);
    /* 2DA0E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2DA0F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2DA10: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2DA11: mov esi, dword ptr [0x73bce8] */
    esi = U32(0x0073BCE8u, 0);
    /* 2DA17: mov dword ptr [ecx + eax*4 + 0x58], esi */
    U32((ecx + eax * 4 + 0x58u), 0) = (uint32_t)(esi);
    /* 2DA1B: movzx eax, byte ptr [ecx + 0xb1] */
    eax = U8((ecx + 0xB1u), 0);
    /* 2DA22: mov bl, byte ptr [0x73bcd8] */
    SET_LO8(ebx, U8(0x0073BCD8u, 0));
    /* 2DA28: add byte ptr [eax + ecx + 0x98], bl */
    U8((eax + ecx + 0x98u), 0) = (uint8_t)(lf_add(&fl, U8((eax + ecx + 0x98u), 0), LO8(ebx), 0xFFu, 0x80u));
    /* 2DA2F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2DA31: lea eax, [eax + ecx + 0x98] */
    eax = (eax + ecx + 0x98u);
    /* 2DA38: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2DA39: je 0x2da72 */
    if (CC_E(fl)) goto L_2DA72;
    /* 2DA3B: movzx eax, byte ptr [ecx + 0xb1] */
    eax = U8((ecx + 0xB1u), 0);
    /* 2DA42: mov ebp, dword ptr [ecx + eax*4 + 0x58] */
    ebp = U32((ecx + eax * 4 + 0x58u), 0);
    /* 2DA46: mov esi, dword ptr [0x73e4c8] */
    esi = U32(0x0073E4C8u, 0);
    /* 2DA4C: lea eax, [ecx + eax*4 + 0x58] */
    eax = (ecx + eax * 4 + 0x58u);
    /* 2DA50: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DA52: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 2DA54: movzx eax, byte ptr [ecx + 0xb1] */
    eax = U8((ecx + 0xB1u), 0);
    /* 2DA5B: mov bl, byte ptr [eax + ecx + 0x98] */
    SET_LO8(ebx, U8((eax + ecx + 0x98u), 0));
    /* 2DA62: lea esi, [eax + ecx + 0x98] */
    esi = (eax + ecx + 0x98u);
    /* 2DA69: mov al, byte ptr [0x73e4b8] */
    SET_LO8(eax, U8(0x0073E4B8u, 0));
    /* 2DA6E: add bl, al */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u));
    /* 2DA70: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
L_2DA72: ;
    /* 2DA72: movzx eax, byte ptr [ecx + 0xb1] */
    eax = U8((ecx + 0xB1u), 0);
    /* 2DA79: mov esi, dword ptr [ecx + eax*4 + 0x58] */
    esi = U32((ecx + eax * 4 + 0x58u), 0);
    /* 2DA7D: mov edi, dword ptr [ecx + eax*4 + 0x78] */
    edi = U32((ecx + eax * 4 + 0x78u), 0);
    /* 2DA81: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DA83: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2DA85: mov dword ptr [ecx + eax*4 + 0x78], edi */
    U32((ecx + eax * 4 + 0x78u), 0) = (uint32_t)(edi);
    /* 2DA89: mov al, byte ptr [ecx + 0xb3] */
    SET_LO8(eax, U8((ecx + 0xB3u), 0));
    /* 2DA8F: je 0x2da93 */
    if (CC_E(fl)) goto L_2DA93;
    /* 2DA91: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
L_2DA93: ;
    /* 2DA93: movzx edx, byte ptr [ecx + 0xb1] */
    edx = U8((ecx + 0xB1u), 0);
    /* 2DA9A: movzx edi, al */
    edi = LO8(eax);
    /* 2DA9D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DA9E: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2DAA0: jl 0x2dade */
    if (CC_L(fl)) goto L_2DADE;
L_2DAA2: ;
    /* 2DAA2: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DAA5: mov byte ptr [esp + 0x13], 1 */
    U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 2DAAA: jle 0x2dade */
    if (CC_LE(fl)) goto L_2DADE;
    /* 2DAAC: lea eax, [ecx + 0xa0] */
    eax = (ecx + 0xA0u);
    /* 2DAB2: lea esi, [edi - 1] */
    esi = (edi + 0xFFFFFFFFu);
L_2DAB5: ;
    /* 2DAB5: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2DAB7: movsx edx, byte ptr [eax + 1] */
    edx = SX8(U8((eax + 0x1u), 0));
    /* 2DABB: movsx ebp, bl */
    ebp = SX8(LO8(ebx));
    /* 2DABE: mov ebp, dword ptr [ecx + ebp*4 + 0x78] */
    ebp = U32((ecx + ebp * 4 + 0x78u), 0);
    /* 2DAC2: cmp ebp, dword ptr [ecx + edx*4 + 0x78] */
    (void)lf_sub(&fl, ebp, U32((ecx + edx * 4 + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2DAC6: jge 0x2dad2 */
    if (CC_GE(fl)) goto L_2DAD2;
    /* 2DAC8: mov byte ptr [eax + 1], bl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 2DACB: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 2DACD: mov byte ptr [esp + 0x13], 0 */
    U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_2DAD2: ;
    /* 2DAD2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DAD3: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DAD4: jne 0x2dab5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2DAB5; }
    /* 2DAD6: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, U8((esp + 0x13u), 0));
    /* 2DADA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2DADC: je 0x2daa2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2DAA2; }
L_2DADE: ;
    /* 2DADE: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2DADF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2DAE0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2DAE1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2DAE2: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2DAE3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

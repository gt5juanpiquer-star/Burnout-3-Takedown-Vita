/* 0x001754D0 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001754D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3533);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1754D0: ;
    /* 1754D0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1754D4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1754D8: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1754DC: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 1754DF: movzx eax, word ptr [esp + 8] */
    eax = P_U16((esp + 0x8u), 0);
    /* 1754E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1754E5: mov word ptr [ecx], 0xffff */
    U16((ecx), 0) = (uint16_t)(0xFFFFu);
    /* 1754EA: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1754EE: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1754F1: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1754F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1754F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1754F6: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 1754F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1754FA: lea esi, [ecx + esi*2] */
    esi = (ecx + esi * 2);
L_1754FD: ;
    /* 1754FD: mov bl, byte ptr [esi + edx + 4] */
    SET_LO8(ebx, U8((esi + edx + 0x4u), 0));
    /* 175501: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* 175504: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175506: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 175508: cmp bl, 0xff */
    (void)lf_sub(&fl, LO8(ebx), 0xFFu, 0xFFu, 0x80u);
    /* 17550B: mov si, word ptr [ecx + edx*2 + 6] */
    SET_LO16(esi, U16((ecx + edx * 2 + 0x6u), 0));
    /* 175510: je 0x175589 */
    if (CC_E(fl)) goto L_175589;
    /* 175512: movzx edx, bl */
    edx = LO8(ebx);
    /* 175515: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 175518: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 17551E: mov ebp, dword ptr [eax + 8] */
    ebp = U32((eax + 0x8u), 0);
    /* 175521: mov edi, 1 */
    edi = 0x1u;
    /* 175526: mov ecx, esi */
    ecx = esi;
    /* 175528: jmp 0x175530 */
    goto L_175530;
L_175530: ;
    /* 175530: movzx eax, cx */
    eax = LO16(ecx);
    /* 175533: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 175536: mov al, byte ptr [ebp + eax*2 + 3] */
    SET_LO8(eax, U8((ebp + eax * 2 + 0x3u), 0));
    /* 17553A: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 17553C: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 175542: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 175544: je 0x175589 */
    if (CC_E(fl)) goto L_175589;
    /* 175546: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 17554C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17554D: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 175551: jb 0x17555c */
    if (CC_B(fl)) goto L_17555C;
    /* 175553: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 175556: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 175558: je 0x175561 */
    if (CC_E(fl)) goto L_175561;
    /* 17555A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17555C: ;
    /* 17555C: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 17555F: jne 0x175530 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175530; }
L_175561: ;
    /* 175561: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 175565: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 175569: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* 17556B: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 17556E: mov ecx, dword ptr [edx + 0x60ede0] */
    ecx = U32((edx + 0x60EDE0u), 0);
    /* 175574: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 175577: movzx eax, si */
    eax = LO16(esi);
    /* 17557A: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 17557D: lea esi, [ecx + edx*2] */
    esi = (ecx + edx * 2);
    /* 175580: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 175584: jmp 0x1754fd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1754FD; }
L_175589: ;
    /* 175589: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17558A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17558B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17558C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17558D: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

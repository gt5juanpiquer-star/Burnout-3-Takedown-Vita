/* 0x00307BAD — elevado automáticamente de 2620 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00307BAD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7550);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 432 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_307BAD: ;
    /* 307BAD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BAE: lea ebp, [esp - 0x6c] */
    ebp = (esp + 0xFFFFFF94u);
    /* 307BB2: sub esp, 0xa0 */
    esp = lf_sub(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 307BB8: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 307BBB: movzx ecx, word ptr [eax + 0x58] */
    ecx = U16((eax + 0x58u), 0);
    /* 307BBF: and dword ptr [ebp + 0x74], 0 */
    U32((ebp + 0x74u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x74u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307BC3: and dword ptr [ebp + 0x58], 0 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307BC7: mov dword ptr [ebp + 0x64], ecx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ecx);
    /* 307BCA: mov ecx, dword ptr [eax + 0x398] */
    ecx = U32((eax + 0x398u), 0);
    /* 307BD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BD2: mov esi, dword ptr [eax + 0x42c] */
    esi = U32((eax + 0x42Cu), 0);
    /* 307BD8: mov eax, dword ptr [eax + 0xa0] */
    eax = U32((eax + 0xA0u), 0);
    /* 307BDE: mov dword ptr [ebp + 0x4c], ecx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 307BE1: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 307BE4: movsx ebx, word ptr [ecx + 0x38] */
    ebx = SX16(U16((ecx + 0x38u), 0));
    /* 307BE8: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* 307BEB: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 307BEE: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307BF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307BF1: mov edi, dword ptr [ecx + 0x3c] */
    edi = U32((ecx + 0x3Cu), 0);
    /* 307BF4: mov dword ptr [ebp + 0x60], edx */
    U32((ebp + 0x60u), 0) = (uint32_t)(edx);
    /* 307BF7: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 307BFA: mov dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 307BFD: jns 0x307c01 */
    if (CC_NS(fl)) goto L_307C01;
    /* 307BFF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_307C01: ;
    /* 307C01: mov ebx, eax */
    ebx = eax;
    /* 307C03: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 307C06: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C09: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307C0B: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 307C0E: mov ecx, 0xffff0000 */
    ecx = 0xFFFF0000u;
    /* 307C13: jle 0x30806c */
    if (CC_LE(fl)) goto L_30806C;
    /* 307C19: and dword ptr [ebp + 0x58], 0 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307C1D: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 307C20: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C23: add dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_307C26: ;
    /* 307C26: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C29: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307C2B: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C2E: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307C30: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307C33: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307C36: fistp dword ptr [ebp + 0x24] */
    U32((ebp + 0x24u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307C39: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 307C3C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C3E: jge 0x307c44 */
    if (CC_GE(fl)) goto L_307C44;
    /* 307C40: mov eax, ecx */
    eax = ecx;
    /* 307C42: jmp 0x307c4f */
    goto L_307C4F;
L_307C44: ;
    /* 307C44: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307C49: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C4B: jle 0x307c4f */
    if (CC_LE(fl)) goto L_307C4F;
    /* 307C4D: mov eax, ebx */
    eax = ebx;
L_307C4F: ;
    /* 307C4F: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307C52: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307C55: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C57: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C5A: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307C5C: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C5E: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307C61: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C64: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307C66: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307C69: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C6C: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C6E: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C70: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307C73: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307C76: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307C79: fistp dword ptr [ebp - 0x34] */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307C7C: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 307C7F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C81: jge 0x307c87 */
    if (CC_GE(fl)) goto L_307C87;
    /* 307C83: mov eax, ecx */
    eax = ecx;
    /* 307C85: jmp 0x307c92 */
    goto L_307C92;
L_307C87: ;
    /* 307C87: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307C8C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C8E: jle 0x307c92 */
    if (CC_LE(fl)) goto L_307C92;
    /* 307C90: mov eax, ebx */
    eax = ebx;
L_307C92: ;
    /* 307C92: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307C95: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307C98: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307C9A: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307C9D: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307C9F: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CA1: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307CA4: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307CA7: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307CA9: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307CAC: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307CAF: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CB1: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CB3: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307CB6: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307CB9: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307CBC: fistp dword ptr [ebp - 0x1c] */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307CBF: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 307CC2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CC4: jge 0x307cca */
    if (CC_GE(fl)) goto L_307CCA;
    /* 307CC6: mov eax, ecx */
    eax = ecx;
    /* 307CC8: jmp 0x307cd5 */
    goto L_307CD5;
L_307CCA: ;
    /* 307CCA: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307CCF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CD1: jle 0x307cd5 */
    if (CC_LE(fl)) goto L_307CD5;
    /* 307CD3: mov eax, ebx */
    eax = ebx;
L_307CD5: ;
    /* 307CD5: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307CD8: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307CDB: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CDD: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307CE0: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307CE2: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CE4: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307CE7: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307CEA: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307CEC: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307CEF: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307CF2: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CF4: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307CF6: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307CF9: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307CFC: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307CFF: fistp dword ptr [ebp + 0x3c] */
    U32((ebp + 0x3Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307D02: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 307D05: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D07: jge 0x307d0d */
    if (CC_GE(fl)) goto L_307D0D;
    /* 307D09: mov eax, ecx */
    eax = ecx;
    /* 307D0B: jmp 0x307d18 */
    goto L_307D18;
L_307D0D: ;
    /* 307D0D: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307D12: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D14: jle 0x307d18 */
    if (CC_LE(fl)) goto L_307D18;
    /* 307D16: mov eax, ebx */
    eax = ebx;
L_307D18: ;
    /* 307D18: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307D1B: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307D1E: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D20: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307D23: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307D25: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D27: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307D2A: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307D2D: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307D2F: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307D32: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307D35: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D37: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D39: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307D3C: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307D3F: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307D42: fistp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307D45: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 307D48: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D4A: jge 0x307d50 */
    if (CC_GE(fl)) goto L_307D50;
    /* 307D4C: mov eax, ecx */
    eax = ecx;
    /* 307D4E: jmp 0x307d5b */
    goto L_307D5B;
L_307D50: ;
    /* 307D50: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307D55: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D57: jle 0x307d5b */
    if (CC_LE(fl)) goto L_307D5B;
    /* 307D59: mov eax, ebx */
    eax = ebx;
L_307D5B: ;
    /* 307D5B: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307D5E: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307D61: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D63: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307D66: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307D68: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D6A: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307D6D: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307D70: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307D72: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307D75: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307D78: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D7A: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D7C: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307D7F: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307D82: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307D85: fistp dword ptr [ebp + 0x14] */
    U32((ebp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307D88: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 307D8B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D8D: jge 0x307d93 */
    if (CC_GE(fl)) goto L_307D93;
    /* 307D8F: mov eax, ecx */
    eax = ecx;
    /* 307D91: jmp 0x307d9e */
    goto L_307D9E;
L_307D93: ;
    /* 307D93: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307D98: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307D9A: jle 0x307d9e */
    if (CC_LE(fl)) goto L_307D9E;
    /* 307D9C: mov eax, ebx */
    eax = ebx;
L_307D9E: ;
    /* 307D9E: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307DA1: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307DA4: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DA6: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307DA9: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307DAB: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DAD: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307DB0: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307DB3: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307DB5: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307DB8: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307DBB: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DBD: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DBF: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307DC2: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307DC5: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307DC8: fistp dword ptr [ebp - 0x2c] */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307DCB: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 307DCE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DD0: jge 0x307dd6 */
    if (CC_GE(fl)) goto L_307DD6;
    /* 307DD2: mov eax, ecx */
    eax = ecx;
    /* 307DD4: jmp 0x307de1 */
    goto L_307DE1;
L_307DD6: ;
    /* 307DD6: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307DDB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DDD: jle 0x307de1 */
    if (CC_LE(fl)) goto L_307DE1;
    /* 307DDF: mov eax, ebx */
    eax = ebx;
L_307DE1: ;
    /* 307DE1: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307DE4: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307DE7: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DE9: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307DEC: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307DEE: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307DF0: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307DF3: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307DF6: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307DF8: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307DFB: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307DFE: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E00: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E02: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307E05: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307E08: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307E0B: fistp dword ptr [ebp + 4] */
    U32((ebp + 0x4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307E0E: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 307E11: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E13: jge 0x307e19 */
    if (CC_GE(fl)) goto L_307E19;
    /* 307E15: mov eax, ecx */
    eax = ecx;
    /* 307E17: jmp 0x307e24 */
    goto L_307E24;
L_307E19: ;
    /* 307E19: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307E1E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E20: jle 0x307e24 */
    if (CC_LE(fl)) goto L_307E24;
    /* 307E22: mov eax, ebx */
    eax = ebx;
L_307E24: ;
    /* 307E24: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307E27: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307E2A: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E2C: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307E2F: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307E31: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E33: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307E36: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307E39: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307E3B: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307E3E: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307E41: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E43: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E45: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307E48: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307E4B: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307E4E: fistp dword ptr [ebp + 0x34] */
    U32((ebp + 0x34u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307E51: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 307E54: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E56: jge 0x307e5c */
    if (CC_GE(fl)) goto L_307E5C;
    /* 307E58: mov eax, ecx */
    eax = ecx;
    /* 307E5A: jmp 0x307e67 */
    goto L_307E67;
L_307E5C: ;
    /* 307E5C: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307E61: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E63: jle 0x307e67 */
    if (CC_LE(fl)) goto L_307E67;
    /* 307E65: mov eax, ebx */
    eax = ebx;
L_307E67: ;
    /* 307E67: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307E6A: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307E6D: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E6F: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307E72: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307E74: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E76: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307E79: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307E7C: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307E7E: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307E81: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307E84: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E86: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E88: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307E8B: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307E8E: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307E91: fistp dword ptr [ebp + 0x2c] */
    U32((ebp + 0x2Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307E94: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 307E97: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307E99: jge 0x307e9f */
    if (CC_GE(fl)) goto L_307E9F;
    /* 307E9B: mov eax, ecx */
    eax = ecx;
    /* 307E9D: jmp 0x307eaa */
    goto L_307EAA;
L_307E9F: ;
    /* 307E9F: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307EA4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EA6: jle 0x307eaa */
    if (CC_LE(fl)) goto L_307EAA;
    /* 307EA8: mov eax, ebx */
    eax = ebx;
L_307EAA: ;
    /* 307EAA: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307EAD: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307EB0: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EB2: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307EB5: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307EB7: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EB9: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307EBC: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307EBF: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307EC1: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307EC4: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307EC7: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EC9: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307ECB: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307ECE: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307ED1: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307ED4: fistp dword ptr [ebp + 0x1c] */
    U32((ebp + 0x1Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307ED7: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 307EDA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EDC: jge 0x307ee2 */
    if (CC_GE(fl)) goto L_307EE2;
    /* 307EDE: mov eax, ecx */
    eax = ecx;
    /* 307EE0: jmp 0x307eed */
    goto L_307EED;
L_307EE2: ;
    /* 307EE2: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307EE7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EE9: jle 0x307eed */
    if (CC_LE(fl)) goto L_307EED;
    /* 307EEB: mov eax, ebx */
    eax = ebx;
L_307EED: ;
    /* 307EED: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307EF0: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307EF3: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EF5: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307EF8: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307EFA: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307EFC: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307EFF: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F02: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307F04: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307F07: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F0A: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F0C: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F0E: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307F11: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307F14: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307F17: fistp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307F1A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 307F1D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F1F: jge 0x307f25 */
    if (CC_GE(fl)) goto L_307F25;
    /* 307F21: mov eax, ecx */
    eax = ecx;
    /* 307F23: jmp 0x307f30 */
    goto L_307F30;
L_307F25: ;
    /* 307F25: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307F2A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F2C: jle 0x307f30 */
    if (CC_LE(fl)) goto L_307F30;
    /* 307F2E: mov eax, ebx */
    eax = ebx;
L_307F30: ;
    /* 307F30: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307F33: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307F36: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F38: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F3B: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307F3D: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F3F: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307F42: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F45: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307F47: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307F4A: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F4D: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F4F: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F51: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307F54: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307F57: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307F5A: fistp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307F5D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 307F60: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F62: jge 0x307f68 */
    if (CC_GE(fl)) goto L_307F68;
    /* 307F64: mov eax, ecx */
    eax = ecx;
    /* 307F66: jmp 0x307f73 */
    goto L_307F73;
L_307F68: ;
    /* 307F68: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307F6D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F6F: jle 0x307f73 */
    if (CC_LE(fl)) goto L_307F73;
    /* 307F71: mov eax, ebx */
    eax = ebx;
L_307F73: ;
    /* 307F73: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307F76: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307F79: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F7B: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F7E: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307F80: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F82: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307F85: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F88: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307F8A: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307F8D: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307F90: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F92: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307F94: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307F97: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307F9A: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307F9D: fistp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307FA0: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 307FA3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FA5: jge 0x307fab */
    if (CC_GE(fl)) goto L_307FAB;
    /* 307FA7: mov eax, ecx */
    eax = ecx;
    /* 307FA9: jmp 0x307fb6 */
    goto L_307FB6;
L_307FAB: ;
    /* 307FAB: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307FB0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FB2: jle 0x307fb6 */
    if (CC_LE(fl)) goto L_307FB6;
    /* 307FB4: mov eax, ebx */
    eax = ebx;
L_307FB6: ;
    /* 307FB6: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307FB9: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307FBC: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FBE: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307FC1: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 307FC3: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FC5: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 307FC8: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307FCB: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 307FCD: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 307FD0: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307FD3: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FD5: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FD7: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 307FDA: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 307FDD: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 307FE0: fistp dword ptr [ebp - 0x24] */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 307FE3: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 307FE6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FE8: jge 0x307fee */
    if (CC_GE(fl)) goto L_307FEE;
    /* 307FEA: mov eax, ecx */
    eax = ecx;
    /* 307FEC: jmp 0x307ff9 */
    goto L_307FF9;
L_307FEE: ;
    /* 307FEE: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 307FF3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307FF5: jle 0x307ff9 */
    if (CC_LE(fl)) goto L_307FF9;
    /* 307FF7: mov eax, ebx */
    eax = ebx;
L_307FF9: ;
    /* 307FF9: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 307FFC: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 307FFF: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308001: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308004: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308006: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308008: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 30800B: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30800E: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308010: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308013: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308016: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308018: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30801A: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30801D: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308020: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308023: fistp dword ptr [ebp + 0x44] */
    U32((ebp + 0x44u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308026: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 308029: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30802B: jge 0x308031 */
    if (CC_GE(fl)) goto L_308031;
    /* 30802D: mov eax, ecx */
    eax = ecx;
    /* 30802F: jmp 0x30803c */
    goto L_30803C;
L_308031: ;
    /* 308031: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308036: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308038: jle 0x30803c */
    if (CC_LE(fl)) goto L_30803C;
    /* 30803A: mov eax, ebx */
    eax = ebx;
L_30803C: ;
    /* 30803C: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 30803F: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308041: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308044: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308046: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308049: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30804C: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30804E: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308051: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308053: mov ebx, dword ptr [ebp + 0x60] */
    ebx = U32((ebp + 0x60u), 0);
    /* 308056: add dword ptr [ebp + 0x60], 2 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 30805A: dec dword ptr [ebp + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30805D: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308060: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 308063: jne 0x307c26 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_307C26; }
    /* 308069: mov ebx, dword ptr [ebp + 0x50] */
    ebx = U32((ebp + 0x50u), 0);
L_30806C: ;
    /* 30806C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30806E: jle 0x3080d6 */
    if (CC_LE(fl)) goto L_3080D6;
L_308070: ;
    /* 308070: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308073: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308075: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308078: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 30807A: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30807D: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308080: fistp dword ptr [ebp + 0x44] */
    U32((ebp + 0x44u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308083: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 308086: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308088: jge 0x30808e */
    if (CC_GE(fl)) goto L_30808E;
    /* 30808A: mov eax, ecx */
    eax = ecx;
    /* 30808C: jmp 0x308099 */
    goto L_308099;
L_30808E: ;
    /* 30808E: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308093: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308095: jle 0x308099 */
    if (CC_LE(fl)) goto L_308099;
    /* 308097: mov eax, ebx */
    eax = ebx;
L_308099: ;
    /* 308099: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 30809C: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30809E: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3080A1: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3080A3: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3080A6: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3080A9: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3080AC: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3080AE: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3080B0: inc dword ptr [ebp + 0x58] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x58u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3080B3: cmp dword ptr [ebp + 0x58], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3080B7: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3080BA: jb 0x3080ca */
    if (CC_B(fl)) goto L_3080CA;
    /* 3080BC: mov ebx, dword ptr [ebp + 0x60] */
    ebx = U32((ebp + 0x60u), 0);
    /* 3080BF: add dword ptr [ebp + 0x60], 2 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 3080C3: and dword ptr [ebp + 0x58], 0 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3080C7: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
L_3080CA: ;
    /* 3080CA: inc dword ptr [ebp + 0x50] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x50u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3080CD: inc dword ptr [ebp + 0x5c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3080D0: cmp dword ptr [ebp + 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x50u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3080D4: jg 0x308070 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_308070; }
L_3080D6: ;
    /* 3080D6: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 3080D9: sub eax, dword ptr [ebp + 0x5c] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3080DC: jns 0x3080e0 */
    if (CC_NS(fl)) goto L_3080E0;
    /* 3080DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3080E0: ;
    /* 3080E0: mov ebx, eax */
    ebx = eax;
    /* 3080E2: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3080E5: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3080E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3080EA: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 3080ED: jle 0x308563 */
    if (CC_LE(fl)) goto L_308563;
    /* 3080F3: and dword ptr [ebp + 0x58], 0 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3080F7: add dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3080FA: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
L_3080FD: ;
    /* 3080FD: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308100: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308102: fchs  */
    fp[0] = -fp[0];
    /* 308104: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308106: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308109: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30810C: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 30810F: fistp dword ptr [ebp + 0x44] */
    U32((ebp + 0x44u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308112: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 308115: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308117: jge 0x30811d */
    if (CC_GE(fl)) goto L_30811D;
    /* 308119: mov eax, ecx */
    eax = ecx;
    /* 30811B: jmp 0x308128 */
    goto L_308128;
L_30811D: ;
    /* 30811D: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308122: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308124: jle 0x308128 */
    if (CC_LE(fl)) goto L_308128;
    /* 308126: mov eax, ebx */
    eax = ebx;
L_308128: ;
    /* 308128: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 30812B: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 30812E: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308131: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308133: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308135: fchs  */
    fp[0] = -fp[0];
    /* 308137: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308139: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 30813C: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30813F: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308141: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308144: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308146: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308148: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30814B: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 30814E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308151: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308154: fistp dword ptr [ebp - 0x24] */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308157: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 30815A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30815C: jge 0x308162 */
    if (CC_GE(fl)) goto L_308162;
    /* 30815E: mov eax, ecx */
    eax = ecx;
    /* 308160: jmp 0x30816d */
    goto L_30816D;
L_308162: ;
    /* 308162: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308167: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308169: jle 0x30816d */
    if (CC_LE(fl)) goto L_30816D;
    /* 30816B: mov eax, ebx */
    eax = ebx;
L_30816D: ;
    /* 30816D: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308170: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308173: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308176: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308178: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30817A: fchs  */
    fp[0] = -fp[0];
    /* 30817C: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30817E: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308181: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308184: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308186: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308189: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30818B: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30818D: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308190: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308193: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308196: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308199: fistp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30819C: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 30819F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081A1: jge 0x3081a7 */
    if (CC_GE(fl)) goto L_3081A7;
    /* 3081A3: mov eax, ecx */
    eax = ecx;
    /* 3081A5: jmp 0x3081b2 */
    goto L_3081B2;
L_3081A7: ;
    /* 3081A7: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 3081AC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081AE: jle 0x3081b2 */
    if (CC_LE(fl)) goto L_3081B2;
    /* 3081B0: mov eax, ebx */
    eax = ebx;
L_3081B2: ;
    /* 3081B2: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 3081B5: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3081B8: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3081BB: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3081BD: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081BF: fchs  */
    fp[0] = -fp[0];
    /* 3081C1: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081C3: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3081C6: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3081C9: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 3081CB: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3081CE: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081D0: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081D2: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3081D5: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3081D8: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3081DB: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 3081DE: fistp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3081E1: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3081E4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081E6: jge 0x3081ec */
    if (CC_GE(fl)) goto L_3081EC;
    /* 3081E8: mov eax, ecx */
    eax = ecx;
    /* 3081EA: jmp 0x3081f7 */
    goto L_3081F7;
L_3081EC: ;
    /* 3081EC: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 3081F1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3081F3: jle 0x3081f7 */
    if (CC_LE(fl)) goto L_3081F7;
    /* 3081F5: mov eax, ebx */
    eax = ebx;
L_3081F7: ;
    /* 3081F7: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 3081FA: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3081FD: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308200: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308202: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308204: fchs  */
    fp[0] = -fp[0];
    /* 308206: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308208: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 30820B: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30820E: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308210: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308213: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308215: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308217: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30821A: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 30821D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308220: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308223: fistp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308226: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 308229: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30822B: jge 0x308231 */
    if (CC_GE(fl)) goto L_308231;
    /* 30822D: mov eax, ecx */
    eax = ecx;
    /* 30822F: jmp 0x30823c */
    goto L_30823C;
L_308231: ;
    /* 308231: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308236: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308238: jle 0x30823c */
    if (CC_LE(fl)) goto L_30823C;
    /* 30823A: mov eax, ebx */
    eax = ebx;
L_30823C: ;
    /* 30823C: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 30823F: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308242: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308245: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308247: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308249: fchs  */
    fp[0] = -fp[0];
    /* 30824B: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30824D: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308250: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308253: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308255: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308258: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30825A: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30825C: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30825F: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308262: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308265: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308268: fistp dword ptr [ebp + 0x1c] */
    U32((ebp + 0x1Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30826B: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 30826E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308270: jge 0x308276 */
    if (CC_GE(fl)) goto L_308276;
    /* 308272: mov eax, ecx */
    eax = ecx;
    /* 308274: jmp 0x308281 */
    goto L_308281;
L_308276: ;
    /* 308276: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 30827B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30827D: jle 0x308281 */
    if (CC_LE(fl)) goto L_308281;
    /* 30827F: mov eax, ebx */
    eax = ebx;
L_308281: ;
    /* 308281: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308284: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308287: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30828A: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30828C: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30828E: fchs  */
    fp[0] = -fp[0];
    /* 308290: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308292: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308295: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308298: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 30829A: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30829D: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30829F: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082A1: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3082A4: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3082A7: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3082AA: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 3082AD: fistp dword ptr [ebp + 0x2c] */
    U32((ebp + 0x2Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3082B0: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 3082B3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082B5: jge 0x3082bb */
    if (CC_GE(fl)) goto L_3082BB;
    /* 3082B7: mov eax, ecx */
    eax = ecx;
    /* 3082B9: jmp 0x3082c6 */
    goto L_3082C6;
L_3082BB: ;
    /* 3082BB: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 3082C0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082C2: jle 0x3082c6 */
    if (CC_LE(fl)) goto L_3082C6;
    /* 3082C4: mov eax, ebx */
    eax = ebx;
L_3082C6: ;
    /* 3082C6: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 3082C9: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3082CC: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3082CF: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3082D1: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082D3: fchs  */
    fp[0] = -fp[0];
    /* 3082D5: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082D7: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3082DA: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3082DD: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 3082DF: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3082E2: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082E4: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082E6: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3082E9: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3082EC: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3082EF: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 3082F2: fistp dword ptr [ebp + 0x34] */
    U32((ebp + 0x34u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3082F5: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 3082F8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3082FA: jge 0x308300 */
    if (CC_GE(fl)) goto L_308300;
    /* 3082FC: mov eax, ecx */
    eax = ecx;
    /* 3082FE: jmp 0x30830b */
    goto L_30830B;
L_308300: ;
    /* 308300: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308305: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308307: jle 0x30830b */
    if (CC_LE(fl)) goto L_30830B;
    /* 308309: mov eax, ebx */
    eax = ebx;
L_30830B: ;
    /* 30830B: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 30830E: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308311: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308314: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 308316: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308318: fchs  */
    fp[0] = -fp[0];
    /* 30831A: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30831C: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 30831F: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308322: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308324: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308327: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308329: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30832B: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30832E: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308331: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308334: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308337: fistp dword ptr [ebp + 4] */
    U32((ebp + 0x4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30833A: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 30833D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30833F: jge 0x308345 */
    if (CC_GE(fl)) goto L_308345;
    /* 308341: mov eax, ecx */
    eax = ecx;
    /* 308343: jmp 0x308350 */
    goto L_308350;
L_308345: ;
    /* 308345: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 30834A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30834C: jle 0x308350 */
    if (CC_LE(fl)) goto L_308350;
    /* 30834E: mov eax, ebx */
    eax = ebx;
L_308350: ;
    /* 308350: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308353: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308356: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308359: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30835B: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30835D: fchs  */
    fp[0] = -fp[0];
    /* 30835F: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308361: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308364: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308367: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308369: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30836C: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30836E: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308370: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308373: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308376: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308379: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 30837C: fistp dword ptr [ebp - 0x2c] */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30837F: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 308382: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308384: jge 0x30838a */
    if (CC_GE(fl)) goto L_30838A;
    /* 308386: mov eax, ecx */
    eax = ecx;
    /* 308388: jmp 0x308395 */
    goto L_308395;
L_30838A: ;
    /* 30838A: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 30838F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308391: jle 0x308395 */
    if (CC_LE(fl)) goto L_308395;
    /* 308393: mov eax, ebx */
    eax = ebx;
L_308395: ;
    /* 308395: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308398: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 30839B: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30839E: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3083A0: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083A2: fchs  */
    fp[0] = -fp[0];
    /* 3083A4: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083A6: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3083A9: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3083AC: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 3083AE: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3083B1: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083B3: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083B5: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3083B8: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3083BB: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3083BE: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 3083C1: fistp dword ptr [ebp + 0x14] */
    U32((ebp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3083C4: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3083C7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083C9: jge 0x3083cf */
    if (CC_GE(fl)) goto L_3083CF;
    /* 3083CB: mov eax, ecx */
    eax = ecx;
    /* 3083CD: jmp 0x3083da */
    goto L_3083DA;
L_3083CF: ;
    /* 3083CF: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 3083D4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083D6: jle 0x3083da */
    if (CC_LE(fl)) goto L_3083DA;
    /* 3083D8: mov eax, ebx */
    eax = ebx;
L_3083DA: ;
    /* 3083DA: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 3083DD: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3083E0: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3083E3: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3083E5: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083E7: fchs  */
    fp[0] = -fp[0];
    /* 3083E9: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083EB: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3083EE: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3083F1: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 3083F3: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3083F6: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083F8: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3083FA: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3083FD: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308400: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308403: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308406: fistp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308409: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30840C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30840E: jge 0x308414 */
    if (CC_GE(fl)) goto L_308414;
    /* 308410: mov eax, ecx */
    eax = ecx;
    /* 308412: jmp 0x30841f */
    goto L_30841F;
L_308414: ;
    /* 308414: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 308419: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30841B: jle 0x30841f */
    if (CC_LE(fl)) goto L_30841F;
    /* 30841D: mov eax, ebx */
    eax = ebx;
L_30841F: ;
    /* 30841F: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308422: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 308425: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308428: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30842A: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30842C: fchs  */
    fp[0] = -fp[0];
    /* 30842E: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308430: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308433: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308436: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308438: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30843B: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30843D: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30843F: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308442: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308445: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308448: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 30844B: fistp dword ptr [ebp + 0x3c] */
    U32((ebp + 0x3Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30844E: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 308451: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308453: jge 0x308459 */
    if (CC_GE(fl)) goto L_308459;
    /* 308455: mov eax, ecx */
    eax = ecx;
    /* 308457: jmp 0x308464 */
    goto L_308464;
L_308459: ;
    /* 308459: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 30845E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308460: jle 0x308464 */
    if (CC_LE(fl)) goto L_308464;
    /* 308462: mov eax, ebx */
    eax = ebx;
L_308464: ;
    /* 308464: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308467: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 30846A: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30846D: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30846F: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308471: fchs  */
    fp[0] = -fp[0];
    /* 308473: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308475: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308478: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30847B: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 30847D: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308480: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308482: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308484: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308487: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 30848A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30848D: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308490: fistp dword ptr [ebp - 0x1c] */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 308493: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 308496: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308498: jge 0x30849e */
    if (CC_GE(fl)) goto L_30849E;
    /* 30849A: mov eax, ecx */
    eax = ecx;
    /* 30849C: jmp 0x3084a9 */
    goto L_3084A9;
L_30849E: ;
    /* 30849E: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 3084A3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084A5: jle 0x3084a9 */
    if (CC_LE(fl)) goto L_3084A9;
    /* 3084A7: mov eax, ebx */
    eax = ebx;
L_3084A9: ;
    /* 3084A9: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 3084AC: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3084AF: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3084B2: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3084B4: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084B6: fchs  */
    fp[0] = -fp[0];
    /* 3084B8: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084BA: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3084BD: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3084C0: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 3084C2: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3084C5: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084C7: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084C9: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3084CC: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3084CF: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3084D2: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 3084D5: fistp dword ptr [ebp - 0x34] */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3084D8: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 3084DB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084DD: jge 0x3084e3 */
    if (CC_GE(fl)) goto L_3084E3;
    /* 3084DF: mov eax, ecx */
    eax = ecx;
    /* 3084E1: jmp 0x3084ee */
    goto L_3084EE;
L_3084E3: ;
    /* 3084E3: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 3084E8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084EA: jle 0x3084ee */
    if (CC_LE(fl)) goto L_3084EE;
    /* 3084EC: mov eax, ebx */
    eax = ebx;
L_3084EE: ;
    /* 3084EE: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 3084F1: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3084F4: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3084F7: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 3084F9: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084FB: fchs  */
    fp[0] = -fp[0];
    /* 3084FD: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3084FF: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308502: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308505: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 308507: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30850A: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30850C: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30850E: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308511: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308514: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308517: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 30851A: fistp dword ptr [ebp + 0x24] */
    U32((ebp + 0x24u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30851D: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 308520: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 308522: jge 0x308528 */
    if (CC_GE(fl)) goto L_308528;
    /* 308524: mov eax, ecx */
    eax = ecx;
    /* 308526: jmp 0x308533 */
    goto L_308533;
L_308528: ;
    /* 308528: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 30852D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30852F: jle 0x308533 */
    if (CC_LE(fl)) goto L_308533;
    /* 308531: mov eax, ebx */
    eax = ebx;
L_308533: ;
    /* 308533: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 308536: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308538: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 30853B: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30853D: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 308540: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 308543: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308545: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 308548: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30854A: mov ebx, dword ptr [ebp + 0x60] */
    ebx = U32((ebp + 0x60u), 0);
    /* 30854D: add dword ptr [ebp + 0x60], 2 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 308551: dec dword ptr [ebp + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 308554: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 308557: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 30855A: jne 0x3080fd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3080FD; }
    /* 308560: mov ebx, dword ptr [ebp + 0x50] */
    ebx = U32((ebp + 0x50u), 0);
L_308563: ;
    /* 308563: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 308565: jle 0x3085d2 */
    if (CC_LE(fl)) goto L_3085D2;
    /* 308567: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 30856A: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30856C: add dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 30856F: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 308572: mov dword ptr [ebp + 0x54], ebx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ebx);
L_308575: ;
    /* 308575: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308578: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30857A: fchs  */
    fp[0] = -fp[0];
    /* 30857C: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 30857E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 308581: fstp dword ptr [ebp + 0x68] */
    U32((ebp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 308584: fld dword ptr [ebp + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x68u), 0)));
    /* 308587: fistp dword ptr [ebp + 0x44] */
    U32((ebp + 0x44u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 30858A: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 30858D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30858F: jge 0x308595 */
    if (CC_GE(fl)) goto L_308595;
    /* 308591: mov eax, ecx */
    eax = ecx;
    /* 308593: jmp 0x3085a0 */
    goto L_3085A0;
L_308595: ;
    /* 308595: mov ebx, 0xffff */
    ebx = 0xFFFFu;
    /* 30859A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30859C: jle 0x3085a0 */
    if (CC_LE(fl)) goto L_3085A0;
    /* 30859E: mov eax, ebx */
    eax = ebx;
L_3085A0: ;
    /* 3085A0: mov ebx, dword ptr [ebp + 0x74] */
    ebx = U32((ebp + 0x74u), 0);
    /* 3085A3: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 3085A6: add edx, dword ptr [ebp + 0x4c] */
    edx = lf_add(&fl, edx, U32((ebp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3085A9: sar eax, 0x1f */
    eax = lf_sar(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3085AC: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3085AF: add ebx, ebx */
    ebx = lf_add(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3085B1: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3085B3: inc dword ptr [ebp + 0x58] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x58u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3085B6: cmp dword ptr [ebp + 0x58], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3085BA: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 3085BD: jb 0x3085cd */
    if (CC_B(fl)) goto L_3085CD;
    /* 3085BF: mov ebx, dword ptr [ebp + 0x60] */
    ebx = U32((ebp + 0x60u), 0);
    /* 3085C2: add dword ptr [ebp + 0x60], 2 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x60u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 3085C6: and dword ptr [ebp + 0x58], 0 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3085CA: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
L_3085CD: ;
    /* 3085CD: dec dword ptr [ebp + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3085D0: jne 0x308575 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_308575; }
L_3085D2: ;
    /* 3085D2: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 3085D5: mov cx, word ptr [ebp + 0x5c] */
    SET_LO16(ecx, U16((ebp + 0x5Cu), 0));
    /* 3085D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3085DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3085DB: mov word ptr [eax + 0x38], cx */
    U16((eax + 0x38u), 0) = (uint16_t)(LO16(ecx));
    /* 3085DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3085E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3085E2: add ebp, 0x6c */
    ebp = lf_add(&fl, ebp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3085E5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3085E6: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x0032D468 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0032D468(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7881);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32D468: ;
    /* 32D468: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D469: mov ebp, esp */
    ebp = esp;
    /* 32D46B: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D46E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D46F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D470: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D472: lea edi, [ebp - 0x10] */
    edi = (ebp + 0xFFFFFFF0u);
    /* 32D475: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D476: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D477: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D478: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 32D47A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32D47D: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 32D47F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D480: mov edi, eax */
    edi = eax;
    /* 32D482: lea esi, [ebp - 0x10] */
    esi = (ebp + 0xFFFFFFF0u);
    /* 32D485: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32D487: mov byte ptr [ebp - 6], 1 */
    U8((ebp + 0xFFFFFFFAu), 0) = (uint8_t)(0x1u);
    /* 32D48B: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 32D48E: je 0x32d4ad */
    if (CC_E(fl)) goto L_32D4AD;
    /* 32D490: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 32D492: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D493: mov edi, eax */
    edi = eax;
    /* 32D495: lea esi, [ebp - 0x10] */
    esi = (ebp + 0xFFFFFFF0u);
    /* 32D498: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32D49A: mov word ptr [ebp - 0x10], 0x7b2 */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(0x7B2u);
    /* 32D4A0: mov byte ptr [ebp - 0xe], 1 */
    U8((ebp + 0xFFFFFFF2u), 0) = (uint8_t)(0x1u);
    /* 32D4A4: mov byte ptr [ebp - 0xd], 1 */
    U8((ebp + 0xFFFFFFF3u), 0) = (uint8_t)(0x1u);
    /* 32D4A8: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 32D4AB: jne 0x32d4b9 */
    if (CC_NE(fl)) goto L_32D4B9;
L_32D4AD: ;
    /* 32D4AD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32D4B0: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D4B3: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D4B7: jmp 0x32d516 */
    goto L_32D516;
L_32D4B9: ;
    /* 32D4B9: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 32D4BC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32D4BF: mov word ptr [ebp - 0x10], cx */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(ecx));
    /* 32D4C3: movzx cx, byte ptr [eax + 2] */
    SET_LO16(ecx, U8((eax + 0x2u), 0));
    /* 32D4C8: and word ptr [ebp - 2], 0 */
    U16((ebp + 0xFFFFFFFEu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFFEu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 32D4CD: mov word ptr [ebp - 0xe], cx */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(LO16(ecx));
    /* 32D4D1: movzx cx, byte ptr [eax + 3] */
    SET_LO16(ecx, U8((eax + 0x3u), 0));
    /* 32D4D6: mov word ptr [ebp - 0xc], cx */
    U16((ebp + 0xFFFFFFF4u), 0) = (uint16_t)(LO16(ecx));
    /* 32D4DA: movzx cx, byte ptr [eax + 4] */
    SET_LO16(ecx, U8((eax + 0x4u), 0));
    /* 32D4DF: mov word ptr [ebp - 0xa], cx */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(ecx));
    /* 32D4E3: movzx cx, byte ptr [eax + 5] */
    SET_LO16(ecx, U8((eax + 0x5u), 0));
    /* 32D4E8: mov word ptr [ebp - 8], cx */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(ecx));
    /* 32D4EC: movzx cx, byte ptr [eax + 6] */
    SET_LO16(ecx, U8((eax + 0x6u), 0));
    /* 32D4F1: mov ax, word ptr [eax + 8] */
    SET_LO16(eax, U16((eax + 0x8u), 0));
    /* 32D4F5: mov word ptr [ebp - 4], ax */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 32D4F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D4FA: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32D4FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D4FE: mov word ptr [ebp - 6], cx */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(ecx));
    /* 32D502: call dword ptr [0x36bc64] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC64u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32D508: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32D50B: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32D50E: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D510: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 32D511: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32D513: adc dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
L_32D516: ;
    /* 32D516: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32D517: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D518: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D519: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002528F7 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002528F7(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6846);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2528F7: ;
    /* 2528F7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2528F8: mov ebp, esp */
    ebp = esp;
    /* 2528FA: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2528FD: cmp dword ptr [ebp + 0x18], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 252901: jl 0x252b22 */
    if (CC_L(fl)) goto L_252B22;
    /* 252907: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252908: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252909: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 25290C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25290D: mov eax, esi */
    eax = esi;
    /* 25290F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 252910: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 252912: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252913: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 252915: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 252918: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 25291A: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25291E: mov edi, eax */
    edi = eax;
    /* 252920: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252923: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252925: mov ebx, esi */
    ebx = esi;
    /* 252927: mov eax, ecx */
    eax = ecx;
    /* 252929: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 25292A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25292B: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 25292D: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 252930: mov esi, eax */
    esi = eax;
    /* 252932: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252935: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252937: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252939: mov edx, ecx */
    edx = ecx;
    /* 25293B: jne 0x2529f6 */
    if (CC_NE(fl)) goto L_2529F6;
    /* 252941: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252943: jne 0x25296b */
    if (CC_NE(fl)) goto L_25296B;
    /* 252945: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 252948: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25294A: jle 0x252b1f */
    if (CC_LE(fl)) goto L_252B1F;
    /* 252950: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 252953: add esi, dword ptr [ebp + 0x10] */
    esi = lf_add(&fl, esi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 252956: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252958: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252959: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25295C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_25295D: ;
    /* 25295D: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 25295F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252960: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 252962: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252963: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252964: jne 0x25295d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25295D; }
    /* 252966: jmp 0x252b1f */
    goto L_252B1F;
L_25296B: ;
    /* 25296B: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 25296E: mov al, byte ptr [esi + ebx] */
    SET_LO8(eax, U8((esi + ebx), 0));
    /* 252971: mov cl, 8 */
    SET_LO8(ecx, 0x8u);
    /* 252973: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 252975: shr al, cl */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 252977: mov dword ptr [ebp - 0xc], 8 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x8u);
    /* 25297E: sub dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 252981: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 252984: movzx ax, al */
    SET_LO16(eax, LO8(eax));
    /* 252988: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 25298A: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 25298D: lea ecx, [edx + ecx - 8] */
    ecx = (edx + ecx + 0xFFFFFFF8u);
    /* 252991: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252993: jle 0x2529d0 */
    if (CC_LE(fl)) goto L_2529D0;
    /* 252995: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252996: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252999: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25299A: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 25299D: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2529A0: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_2529A3: ;
    /* 2529A3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2529A6: mov cl, byte ptr [edi + ecx] */
    SET_LO8(ecx, U8((edi + ecx), 0));
    /* 2529A9: mov bl, cl */
    SET_LO8(ebx, LO8(ecx));
    /* 2529AB: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2529AD: shr bl, cl */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* 2529AF: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2529B2: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 2529B4: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 2529B6: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2529B9: mov byte ptr [esi + ebx], al */
    U8((esi + ebx), 0) = (uint8_t)(LO8(eax));
    /* 2529BC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2529BF: movzx ax, byte ptr [edi + eax] */
    SET_LO16(eax, U8((edi + eax), 0));
    /* 2529C4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2529C5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2529C6: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2529C8: dec dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2529CB: mov byte ptr [esi + ebx], al */
    U8((esi + ebx), 0) = (uint8_t)(LO8(eax));
    /* 2529CE: jne 0x2529a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2529A3; }
L_2529D0: ;
    /* 2529D0: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2529D3: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2529D6: jge 0x252b1f */
    if (CC_GE(fl)) goto L_252B1F;
    /* 2529DC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2529DF: mov cl, byte ptr [edi + ecx] */
    SET_LO8(ecx, U8((edi + ecx), 0));
    /* 2529E2: mov byte ptr [ebp + 0x1b], cl */
    U8((ebp + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* 2529E5: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2529E7: mov dl, byte ptr [ebp + 0x1b] */
    SET_LO8(edx, U8((ebp + 0x1Bu), 0));
    /* 2529EA: shr dl, cl */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 2529EC: or dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(eax), 0xFFu, 0x80u));
    /* 2529EE: mov byte ptr [esi + ebx], dl */
    U8((esi + ebx), 0) = (uint8_t)(LO8(edx));
    /* 2529F1: jmp 0x252b1f */
    goto L_252B1F;
L_2529F6: ;
    /* 2529F6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2529F8: jne 0x252a69 */
    if (CC_NE(fl)) goto L_252A69;
    /* 2529FA: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2529FD: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 252A00: movzx dx, byte ptr [edi + ecx] */
    SET_LO16(edx, U8((edi + ecx), 0));
    /* 252A05: lea eax, [ebx + eax - 8] */
    eax = (ebx + eax + 0xFFFFFFF8u);
    /* 252A09: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252A0A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252A0C: jle 0x252a4c */
    if (CC_LE(fl)) goto L_252A4C;
    /* 252A0E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 252A10: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252A12: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 252A13: sub ebx, dword ptr [ebp - 0x10] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 252A16: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252A17: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252A1A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252A1B: mov ecx, eax */
    ecx = eax;
    /* 252A1D: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252A20: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 252A23: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 252A26: jmp 0x252a2b */
    goto L_252A2B;
L_252A28: ;
    /* 252A28: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
L_252A2B: ;
    /* 252A2B: movzx cx, byte ptr [edi] */
    SET_LO16(ecx, U8((edi), 0));
    /* 252A2F: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 252A32: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252A34: mov ecx, edx */
    ecx = edx;
    /* 252A36: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 252A39: mov cx, bx */
    SET_LO16(ecx, LO16(ebx));
    /* 252A3C: mov ebx, edx */
    ebx = edx;
    /* 252A3E: shr bx, cl */
    SET_LO16(ebx, lf_shr(&fl, LO16(ebx), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 252A41: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 252A44: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252A45: mov byte ptr [esi + ecx], bl */
    U8((esi + ecx), 0) = (uint8_t)(LO8(ebx));
    /* 252A48: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252A49: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252A4A: jne 0x252a28 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252A28; }
L_252A4C: ;
    /* 252A4C: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 252A4F: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252A52: jge 0x252b1f */
    if (CC_GE(fl)) goto L_252B1F;
    /* 252A58: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252A5A: mov ah, dl */
    SET_HI8(eax, LO8(edx));
    /* 252A5C: mov cl, 8 */
    SET_LO8(ecx, 0x8u);
    /* 252A5E: sub cl, byte ptr [ebp - 0x10] */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), U8((ebp + 0xFFFFFFF0u), 0), 0xFFu, 0x80u));
    /* 252A61: shr ax, cl */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 252A64: jmp 0x252b19 */
    goto L_252B19;
L_252A69: ;
    /* 252A69: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 252A6C: mov al, byte ptr [esi + eax] */
    SET_LO8(eax, U8((esi + eax), 0));
    /* 252A6F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 252A71: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252A72: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252A74: shr al, cl */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 252A76: mov dword ptr [ebp - 0xc], 0x10 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x10u);
    /* 252A7D: sub dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 252A80: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 252A83: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 252A86: movzx bx, al */
    SET_LO16(ebx, LO8(eax));
    /* 252A8A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 252A8D: movzx ax, byte ptr [edi + eax] */
    SET_LO16(eax, U8((edi + eax), 0));
    /* 252A92: mov word ptr [ebp - 0x14], ax */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(LO16(eax));
    /* 252A96: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 252A99: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252A9B: lea eax, [edx + eax - 8] */
    eax = (edx + eax + 0xFFFFFFF8u);
    /* 252A9F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252AA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252AA2: jle 0x252af0 */
    if (CC_LE(fl)) goto L_252AF0;
    /* 252AA4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252AA5: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252AA8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252AA9: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 252AAC: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252AAF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_252AB2: ;
    /* 252AB2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 252AB5: movzx ax, byte ptr [edi + eax] */
    SET_LO16(eax, U8((edi + eax), 0));
    /* 252ABA: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 252ABD: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 252AC0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252AC2: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 252AC5: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 252AC8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252ACA: mov cx, dx */
    SET_LO16(ecx, LO16(edx));
    /* 252ACD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252ACE: shr ax, cl */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 252AD1: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 252AD4: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252AD6: mov byte ptr [esi + ecx], ah */
    U8((esi + ecx), 0) = (uint8_t)(HI8(eax));
    /* 252AD9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252ADA: mov byte ptr [esi + ecx], al */
    U8((esi + ecx), 0) = (uint8_t)(LO8(eax));
    /* 252ADD: mov cx, word ptr [ebp - 0x1c] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFE4u), 0));
    /* 252AE1: shr ax, cl */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 252AE4: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 252AE7: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252AE9: dec dword ptr [ebp - 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 252AEC: mov ebx, eax */
    ebx = eax;
    /* 252AEE: jne 0x252ab2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252AB2; }
L_252AF0: ;
    /* 252AF0: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 252AF3: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252AF6: jge 0x252b1f */
    if (CC_GE(fl)) goto L_252B1F;
    /* 252AF8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 252AFB: movzx ax, byte ptr [edi + eax] */
    SET_LO16(eax, U8((edi + eax), 0));
    /* 252B00: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 252B03: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 252B06: shl edi, 8 */
    edi = lf_shl(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 252B09: mov bl, bh */
    SET_LO8(ebx, HI8(ebx));
    /* 252B0B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252B0D: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252B0F: mov cx, dx */
    SET_LO16(ecx, LO16(edx));
    /* 252B12: shr ax, cl */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), LO8(ecx), 0xFFFFu, 0x8000u));
    /* 252B15: mov al, ah */
    SET_LO8(eax, HI8(eax));
    /* 252B17: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
L_252B19: ;
    /* 252B19: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 252B1C: mov byte ptr [esi + ecx], al */
    U8((esi + ecx), 0) = (uint8_t)(LO8(eax));
L_252B1F: ;
    /* 252B1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 252B20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 252B21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_252B22: ;
    /* 252B22: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 252B23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00206B80 — elevado automáticamente de 217 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00206B80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5386);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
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
    esp = lf_base + 768 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_206B80: ;
    /* 206B80: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 206B84: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 206B88: add eax, 0xf */
    eax = lf_add(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B8B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 206B8C: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 206B8F: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206B91: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206B92: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 206B95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206B97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206B98: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 206B9C: lea ebp, [eax + eax] */
    ebp = (eax + eax);
    /* 206B9F: jle 0x206c52 */
    if (CC_LE(fl)) goto L_206C52;
    /* 206BA5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206BA6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 206BAA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206BAB: jmp 0x206bb0 */
    goto L_206BB0;
L_206BB0: ;
    /* 206BB0: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 206BB2: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206BB4: and bl, 0xf */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0xFu, 0xFFu, 0x80u));
    /* 206BB7: mov dl, 0xc */
    SET_LO8(edx, 0xCu);
    /* 206BB9: sub dl, bl */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u));
    /* 206BBB: and al, 0xf0 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF0u, 0xFFu, 0x80u));
    /* 206BBD: or dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(eax), 0xFFu, 0x80u));
    /* 206BBF: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206BC2: mov edi, 2 */
    edi = 0x2u;
L_206BC7: ;
    /* 206BC7: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 206BC9: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 206BCB: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206BCD: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206BD0: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206BD3: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206BD5: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 206BD8: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 206BDB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206BDC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206BDD: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206BDF: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206BE2: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206BE5: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206BE7: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 206BEA: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 206BED: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206BEE: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206BF0: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206BF3: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206BF6: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206BF8: mov byte ptr [esi + 2], bl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 206BFB: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 206BFE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206BFF: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206C01: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206C04: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206C07: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206C09: mov byte ptr [esi + 3], bl */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 206C0C: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 206C0F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206C10: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206C12: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206C15: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206C18: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206C1A: mov byte ptr [esi + 4], bl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 206C1D: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 206C20: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206C21: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206C23: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206C26: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206C29: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206C2B: mov byte ptr [esi + 5], bl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 206C2E: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 206C31: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206C32: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 206C34: shr bl, 4 */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u));
    /* 206C37: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 206C3A: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 206C3C: mov byte ptr [esi + 6], bl */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(ebx));
    /* 206C3F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206C40: add esi, 7 */
    esi = lf_add(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 206C43: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206C44: jne 0x206bc7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_206BC7; }
    /* 206C46: dec dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 206C4A: jne 0x206bb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_206BB0; }
    /* 206C50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 206C51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_206C52: ;
    /* 206C52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 206C53: lea eax, [ebp*8] */
    eax = (ebp * 8);
    /* 206C5A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 206C5B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

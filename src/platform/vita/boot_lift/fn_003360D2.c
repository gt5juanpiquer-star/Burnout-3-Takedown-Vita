/* 0x003360D2 — elevado automáticamente de 422 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032CF8E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003360D2(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7978);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3360D2: ;
    /* 3360D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3360D3: mov ebp, esp */
    ebp = esp;
    /* 3360D5: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3360D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3360D9: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 3360DC: mov edx, ecx */
    edx = ecx;
    /* 3360DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3360E0: lea ecx, [edx + 0x1854] */
    ecx = (edx + 0x1854u);
    /* 3360E6: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3360E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3360E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3360EA: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 3360ED: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3360F0: jne 0x3360f7 */
    if (CC_NE(fl)) goto L_3360F7;
    /* 3360F2: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 3360F5: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
L_3360F7: ;
    /* 3360F7: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3360FA: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3360FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3360FD: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3360FF: jae 0x33610e */
    if (CC_AE(fl)) goto L_33610E;
    /* 336101: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 336104: mov eax, 0x80150001 */
    eax = 0x80150001u;
    /* 336109: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33610C: jmp 0x336126 */
    goto L_336126;
L_33610E: ;
    /* 33610E: and word ptr [ebx + 4], 0 */
    U16((ebx + 0x4u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x4u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 336113: mov esi, ebx */
    esi = ebx;
    /* 336115: mov word ptr [ebx], 1 */
    U16((ebx), 0) = (uint16_t)(0x1u);
    /* 33611A: mov word ptr [ebx + 2], 2 */
    U16((ebx + 0x2u), 0) = (uint16_t)(0x2u);
    /* 336120: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 336123: add ebx, 6 */
    ebx = lf_add(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_336126: ;
    /* 336126: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33612A: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33612E: lea ecx, [edx + 0x13e4] */
    ecx = (edx + 0x13E4u);
    /* 336134: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 336137: jmp 0x33613c */
    goto L_33613C;
L_336139: ;
    /* 336139: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_33613C: ;
    /* 33613C: mov ecx, dword ptr [edx + 0xd0] */
    ecx = U32((edx + 0xD0u), 0);
    /* 336142: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 336145: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 336147: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 336149: or edx, dword ptr [ecx + 4] */
    edx = lf_logic(&fl, edx | U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33614C: je 0x33619d */
    if (CC_E(fl)) goto L_33619D;
    /* 33614E: test byte ptr [ecx + 8], 3 */
    (void)lf_logic(&fl, U8((ecx + 0x8u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 336152: jne 0x33619d */
    if (CC_NE(fl)) goto L_33619D;
    /* 336154: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 336157: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 336159: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33615A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 33615C: test dword ptr [ebp + 8], edx */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33615F: je 0x33619d */
    if (CC_E(fl)) goto L_33619D;
    /* 336161: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 336164: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 336166: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 336168: jne 0x3361bd */
    if (CC_NE(fl)) goto L_3361BD;
    /* 33616A: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33616D: push 0x80a6 */
    esp -= 4;
    P_U32(esp, 0) = 0x80A6u;
    /* 336172: push 0x58 */
    esp -= 4;
    P_U32(esp, 0) = 0x58u;
    /* 336174: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 336179: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33617B: je 0x33626e */
    if (CC_E(fl)) goto L_33626E;
    /* 336181: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 336184: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_336186: ;
    /* 336186: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 336189: add edi, 0x54 */
    edi = lf_add(&fl, edi, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 33618C: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33618E: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336190: and eax, 0xffffdeff */
    eax = lf_logic(&fl, eax & 0xFFFFDEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 336195: add eax, 0x80152102 */
    eax = lf_add(&fl, eax, 0x80152102u, 0xFFFFFFFFu, 0x80000000u);
L_33619A: ;
    /* 33619A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_33619D: ;
    /* 33619D: add dword ptr [ebp + 0xc], 0x70 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 3361A1: inc dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3361A4: add dword ptr [ebp - 8], 0x48 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x48u, 0xFFFFFFFFu, 0x80000000u));
    /* 3361A8: cmp dword ptr [ebp + 0xc], 0x1c0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3361AF: jb 0x336139 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_336139; }
    /* 3361B1: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3361B4: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
L_3361B6: ;
    /* 3361B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3361B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3361B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3361B9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3361BA: ret 0xc */
    goto Lret;
L_3361BD: ;
    /* 3361BD: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3361C0: je 0x336186 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_336186; }
    /* 3361C2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3361C4: mov cx, word ptr [edx + 4] */
    SET_LO16(ecx, U16((edx + 0x4u), 0));
    /* 3361C8: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 3361CB: jbe 0x33619d */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_33619D; }
    /* 3361CD: mov eax, ecx */
    eax = ecx;
    /* 3361CF: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3361D2: add ax, word ptr [edx + 0x48] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((edx + 0x48u), 0), 0xFFFFu, 0x8000u));
    /* 3361D6: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3361D9: movzx ecx, ax */
    ecx = LO16(eax);
    /* 3361DC: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3361DE: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3361E1: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3361E3: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 3361E6: jbe 0x3361ef */
    if (CC_BE(fl)) goto L_3361EF;
    /* 3361E8: mov eax, 0x80150001 */
    eax = 0x80150001u;
    /* 3361ED: jmp 0x33619a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33619A; }
L_3361EF: ;
    /* 3361EF: add word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 3361F3: inc word ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x4u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x4u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 3361F7: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3361FA: mov ecx, dword ptr [eax + 0xd0] */
    ecx = U32((eax + 0xD0u), 0);
    /* 336200: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 336203: mov esi, dword ptr [eax + ecx] */
    esi = U32((eax + ecx), 0);
    /* 336206: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 336208: mov eax, dword ptr [eax + ecx + 4] */
    eax = U32((eax + ecx + 0x4u), 0);
    /* 33620C: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 33620F: mov ax, word ptr [edx + 4] */
    SET_LO16(eax, U16((edx + 0x4u), 0));
    /* 336213: mov word ptr [ebx + 8], ax */
    U16((ebx + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 336217: mov ax, word ptr [edx + 0x48] */
    SET_LO16(eax, U16((edx + 0x48u), 0));
    /* 33621B: mov word ptr [ebx + 0xa], ax */
    U16((ebx + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 33621F: movzx ecx, word ptr [edx + 4] */
    ecx = U16((edx + 0x4u), 0);
    /* 336223: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336226: mov eax, ecx */
    eax = ecx;
    /* 336228: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33622B: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33622E: mov edi, ebx */
    edi = ebx;
    /* 336230: lea esi, [edx + 8] */
    esi = (edx + 0x8u);
    /* 336233: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 336235: mov ecx, eax */
    ecx = eax;
    /* 336237: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33623A: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33623C: movzx eax, word ptr [edx + 4] */
    eax = U16((edx + 0x4u), 0);
    /* 336240: movzx ecx, word ptr [edx + 0x48] */
    ecx = U16((edx + 0x48u), 0);
    /* 336244: lea ebx, [ebx + eax*8] */
    ebx = (ebx + eax * 8);
    /* 336247: mov eax, ecx */
    eax = ecx;
    /* 336249: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33624C: mov edi, ebx */
    edi = ebx;
    /* 33624E: lea esi, [edx + 0x4a] */
    esi = (edx + 0x4Au);
    /* 336251: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 336253: mov ecx, eax */
    ecx = eax;
    /* 336255: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 336258: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33625A: movzx eax, word ptr [edx + 0x48] */
    eax = U16((edx + 0x48u), 0);
    /* 33625E: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 336261: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 336264: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336266: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 336269: jmp 0x33619d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33619D; }
L_33626E: ;
    /* 33626E: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 336273: jmp 0x3361b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3361B6; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

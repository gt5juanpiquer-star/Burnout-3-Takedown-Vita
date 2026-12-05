/* 0x00343B46 — elevado automáticamente de 597 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C8EF(void);
extern void fn_0033D5E7(void);
extern void fn_003416F5(void);
extern void fn_00341ADC(void);
extern void fn_003434E6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00343B46(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8289);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_343B46: ;
    /* 343B46: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B47: mov ebp, esp */
    ebp = esp;
    /* 343B49: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 343B4C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 343B4F: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 343B52: mov ecx, dword ptr [eax + 0x44] */
    ecx = U32((eax + 0x44u), 0);
    /* 343B55: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B57: mov esi, dword ptr [eax + 0x40] */
    esi = U32((eax + 0x40u), 0);
    /* 343B5A: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 343B5C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 343B5F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 343B62: and ecx, 0xfbf4000b */
    ecx = lf_logic(&fl, ecx & 0xFBF4000Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 343B68: or ecx, 3 */
    ecx = lf_logic(&fl, ecx | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 343B6B: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 343B6E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 343B70: cmp dword ptr [eax + 0x54], ecx */
    (void)lf_sub(&fl, U32((eax + 0x54u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 343B73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B74: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 343B77: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 343B7A: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 343B7D: jbe 0x343b8c */
    if (CC_BE(fl)) goto L_343B8C;
    /* 343B7F: cmp byte ptr [edi + 0xc], 5 */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), 0x5u, 0xFFu, 0x80u);
    /* 343B83: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
    /* 343B8A: jne 0x343b8f */
    if (CC_NE(fl)) goto L_343B8F;
L_343B8C: ;
    /* 343B8C: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
L_343B8F: ;
    /* 343B8F: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 343B91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343B92: mov eax, esp */
    eax = esp;
    /* 343B94: mov word ptr [esi + 4], 0x6e */
    U16((esi + 0x4u), 0) = (uint16_t)(0x6Eu);
    /* 343B9A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 343B9C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343B9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343BA0: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 343BA5: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 343BA8: and al, 0xe0 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xE0u, 0xFFu, 0x80u));
    /* 343BAA: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 343BAC: jne 0x343bd5 */
    if (CC_NE(fl)) goto L_343BD5;
    /* 343BAE: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343BB1: mov ecx, dword ptr [eax + 0x268] */
    ecx = U32((eax + 0x268u), 0);
    /* 343BB7: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 343BBA: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 343BBD: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 343BC0: mov ax, word ptr [eax + 0x8ce] */
    SET_LO16(eax, U16((eax + 0x8CEu), 0));
    /* 343BC7: mov word ptr [ebx + 0x14], ax */
    U16((ebx + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 343BCB: mov ax, word ptr [edi + 0xe] */
    SET_LO16(eax, U16((edi + 0xEu), 0));
    /* 343BCF: mov word ptr [ebx + 0x16], ax */
    U16((ebx + 0x16u), 0) = (uint16_t)(LO16(eax));
    /* 343BD3: jmp 0x343c14 */
    goto L_343C14;
L_343BD5: ;
    /* 343BD5: or byte ptr [esi + 0xb], 4 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 343BD9: mov ecx, esi */
    ecx = esi;
    /* 343BDB: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 343BE0: lea esi, [edi + 0x52] */
    esi = (edi + 0x52u);
    /* 343BE3: mov edi, eax */
    edi = eax;
    /* 343BE5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 343BE6: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 343BE8: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343BEB: add esi, 0x1e0 */
    esi = lf_add(&fl, esi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343BF1: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 343BF4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 343BF5: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 343BF7: mov word ptr [eax + 0xc], 8 */
    U16((eax + 0xCu), 0) = (uint16_t)(0x8u);
    /* 343BFD: mov eax, 0x1000000 */
    eax = 0x1000000u;
    /* 343C02: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 343C05: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 343C08: mov word ptr [ebx + 0x14], 0x20c */
    U16((ebx + 0x14u), 0) = (uint16_t)(0x20Cu);
    /* 343C0E: mov word ptr [ebx + 0x16], 0x20c */
    U16((ebx + 0x16u), 0) = (uint16_t)(0x20Cu);
L_343C14: ;
    /* 343C14: and dword ptr [ebx + 0x1c], 0 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 343C18: and word ptr [ebx + 0x24], 0 */
    U16((ebx + 0x24u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x24u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 343C1D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 343C20: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343C23: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 343C26: mov word ptr [ebx + 2], 0x4e */
    U16((ebx + 0x2u), 0) = (uint16_t)(0x4Eu);
    /* 343C2C: mov word ptr [ebx], 0x5806 */
    U16((ebx), 0) = (uint16_t)(0x5806u);
    /* 343C31: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 343C34: mov dword ptr [ebx + 6], eax */
    U32((ebx + 0x6u), 0) = (uint32_t)(eax);
    /* 343C37: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 343C3A: mov dword ptr [ebx + 0xa], eax */
    U32((ebx + 0xAu), 0) = (uint32_t)(eax);
    /* 343C3D: mov eax, ecx */
    eax = ecx;
    /* 343C3F: sub eax, dword ptr [edx + 0x4c] */
    eax = lf_sub(&fl, eax, U32((edx + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343C42: mov esi, 0xac */
    esi = 0xACu;
    /* 343C47: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 343C48: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 343C4A: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 343C4C: lea esi, [ecx + 0x6c] */
    esi = (ecx + 0x6Cu);
    /* 343C4F: lea edi, [ebx + 0x1a] */
    edi = (ebx + 0x1Au);
    /* 343C52: mov word ptr [ebx + 0xe], ax */
    U16((ebx + 0xEu), 0) = (uint16_t)(LO16(eax));
    /* 343C56: mov al, byte ptr [ecx + 0xa0] */
    SET_LO8(eax, U8((ecx + 0xA0u), 0));
    /* 343C5C: mov byte ptr [ebx + 0x10], al */
    U8((ebx + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 343C5F: inc dword ptr [ecx + 0xa0] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0xA0u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 343C65: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343C69: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 343C6C: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 343C6E: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343C71: mov byte ptr [ebx + 0x11], al */
    U8((ebx + 0x11u), 0) = (uint8_t)(LO8(eax));
    /* 343C74: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 343C77: mov dword ptr [ebx + 0x12], eax */
    U32((ebx + 0x12u), 0) = (uint32_t)(eax);
    /* 343C7A: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 343C7D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 343C7E: mov dword ptr [ebx + 0x16], eax */
    U32((ebx + 0x16u), 0) = (uint32_t)(eax);
    /* 343C81: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 343C83: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343C86: mov eax, dword ptr [ecx + 0x90] */
    eax = U32((ecx + 0x90u), 0);
    /* 343C8C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 343C8F: mov dword ptr [ebx + 0x3e], eax */
    U32((ebx + 0x3Eu), 0) = (uint32_t)(eax);
    /* 343C92: movzx eax, word ptr [ebx + 0xe] */
    eax = U16((ebx + 0xEu), 0);
    /* 343C96: mov dx, word ptr [ecx + 0xa0] */
    SET_LO16(edx, U16((ecx + 0xA0u), 0));
    /* 343C9D: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 343C9F: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 343CA2: mov word ptr [esi + eax*8 + 0x6a], dx */
    U16((esi + eax * 8 + 0x6Au), 0) = (uint16_t)(LO16(edx));
    /* 343CA7: lea eax, [ecx + 0x20] */
    eax = (ecx + 0x20u);
    /* 343CAA: lea ecx, [ebx + 0x42] */
    ecx = (ebx + 0x42u);
    /* 343CAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343CAE: movzx ecx, word ptr [ebx + 2] */
    ecx = U16((ebx + 0x2u), 0);
    /* 343CB2: sub ecx, 0x4e */
    ecx = lf_sub(&fl, ecx, 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 343CB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343CB6: lea ecx, [ebx + 0x4e] */
    ecx = (ebx + 0x4Eu);
    /* 343CB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343CBA: push 0x42 */
    esp -= 4;
    P_U32(esp, 0) = 0x42u;
    /* 343CBC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343CBD: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 343CBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343CC0: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 343CC5: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343CC9: je 0x343d69 */
    if (CC_E(fl)) goto L_343D69;
    /* 343CCF: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343CD2: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 343CD5: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343CD8: and eax, 0xfbf4000b */
    eax = lf_logic(&fl, eax & 0xFBF4000Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 343CDD: or eax, 3 */
    eax = lf_logic(&fl, eax | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 343CE0: mov edx, 0x4000000 */
    edx = 0x4000000u;
    /* 343CE5: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 343CE8: mov word ptr [edi + 4], 0x6e */
    U16((edi + 0x4u), 0) = (uint16_t)(0x6Eu);
    /* 343CEE: test dword ptr [ecx + 8], edx */
    (void)lf_logic(&fl, U32((ecx + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343CF1: je 0x343d10 */
    if (CC_E(fl)) goto L_343D10;
    /* 343CF3: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343CF5: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 343CF8: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 343CFD: mov ecx, edi */
    ecx = edi;
    /* 343CFF: mov esi, eax */
    esi = eax;
    /* 343D01: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 343D06: mov edi, eax */
    edi = eax;
    /* 343D08: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 343D09: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 343D0A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 343D0B: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 343D0D: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
L_343D10: ;
    /* 343D10: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 343D12: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 343D15: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 343D17: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 343D18: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 343D1A: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 343D1C: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343D1F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 343D21: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 343D24: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 343D26: lea ecx, [eax + 0x42] */
    ecx = (eax + 0x42u);
    /* 343D29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D2A: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 343D2E: sub ecx, 0x4e */
    ecx = lf_sub(&fl, ecx, 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 343D31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D32: lea ecx, [eax + 0x4e] */
    ecx = (eax + 0x4Eu);
    /* 343D35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D36: push 0x42 */
    esp -= 4;
    P_U32(esp, 0) = 0x42u;
    /* 343D38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D39: mov byte ptr [eax + 0x11], 1 */
    U8((eax + 0x11u), 0) = (uint8_t)(0x1u);
    /* 343D3D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 343D40: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 343D42: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 343D45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D46: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 343D4B: movzx eax, byte ptr [ebx + 0x10] */
    eax = U8((ebx + 0x10u), 0);
    /* 343D4F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343D52: mov ecx, dword ptr [ecx + 0xa8] */
    ecx = U32((ecx + 0xA8u), 0);
    /* 343D58: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 343D5B: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 343D5E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343D61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D62: call 0x3434e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003434E6)(P_U32(esp, 0));
    esp += 4;
    /* 343D67: jmp 0x343d6c */
    goto L_343D6C;
L_343D69: ;
    /* 343D69: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
L_343D6C: ;
    /* 343D6C: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343D6F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343D72: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343D74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343D76: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 343D77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D78: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 343D7B: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343D80: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343D84: je 0x343d94 */
    if (CC_E(fl)) goto L_343D94;
    /* 343D86: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343D89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343D8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D8C: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 343D8F: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_343D94: ;
    /* 343D94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 343D95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 343D96: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 343D97: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 343D98: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00341F6D — elevado automáticamente de 409 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341A0D(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00341F6D(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8247);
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_341F6D: ;
    /* 341F6D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341F6E: mov ebp, esp */
    ebp = esp;
    /* 341F70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341F71: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341F72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341F73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341F74: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 341F76: mov ebx, ecx */
    ebx = ecx;
    /* 341F78: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 341F7D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 341F80: lea edx, [ebx + 4] */
    edx = (ebx + 0x4u);
    /* 341F83: push 0x13 */
    esp -= 4;
    P_U32(esp, 0) = 0x13u;
    /* 341F85: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 341F86: mov esi, 0x34c460 */
    esi = 0x34C460u;
    /* 341F8B: mov edi, edx */
    edi = edx;
    /* 341F8D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 341F8F: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 341F91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341F93: je 0x341fe8 */
    if (CC_E(fl)) goto L_341FE8;
    /* 341F95: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 341F97: cmp cl, 0xc */
    (void)lf_sub(&fl, LO8(ecx), 0xCu, 0xFFu, 0x80u);
    /* 341F9A: je 0x341fa1 */
    if (CC_E(fl)) goto L_341FA1;
    /* 341F9C: cmp cl, 0x4c */
    (void)lf_sub(&fl, LO8(ecx), 0x4Cu, 0xFFu, 0x80u);
    /* 341F9F: jne 0x341fe8 */
    if (CC_NE(fl)) goto L_341FE8;
L_341FA1: ;
    /* 341FA1: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 341FA4: movzx eax, cl */
    eax = LO8(ecx);
    /* 341FA7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341FA8: mov esi, edx */
    esi = edx;
    /* 341FAA: js 0x341fe8 */
    if (CC_S(fl)) goto L_341FE8;
    /* 341FAC: mov edi, edx */
    edi = edx;
    /* 341FAE: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 341FB0: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_341FB3: ;
    /* 341FB3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 341FB6: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 341FB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 341FBA: jne 0x341fc5 */
    if (CC_NE(fl)) goto L_341FC5;
    /* 341FBC: mov al, byte ptr [edi + esi + 0x34c460] */
    SET_LO8(eax, U8((edi + esi + 0x34C460u), 0));
    /* 341FC3: jmp 0x341fdf */
    goto L_341FDF;
L_341FC5: ;
    /* 341FC5: mov dl, byte ptr [edi + esi + 0x34c4b0] */
    SET_LO8(edx, U8((edi + esi + 0x34C4B0u), 0));
    /* 341FCC: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 341FCE: jae 0x341fd4 */
    if (CC_AE(fl)) goto L_341FD4;
L_341FD0: ;
    /* 341FD0: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 341FD2: jmp 0x341fe1 */
    goto L_341FE1;
L_341FD4: ;
    /* 341FD4: mov dl, byte ptr [edi + esi + 0x34c500] */
    SET_LO8(edx, U8((edi + esi + 0x34C500u), 0));
    /* 341FDB: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 341FDD: ja 0x341fd0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_341FD0; }
L_341FDF: ;
    /* 341FDF: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
L_341FE1: ;
    /* 341FE1: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 341FE4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341FE5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341FE6: jne 0x341fb3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_341FB3; }
L_341FE8: ;
    /* 341FE8: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341FEB: mov ecx, ebx */
    ecx = ebx;
    /* 341FED: call 0x341a0d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341A0D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 341FF2: lea eax, [ebx + 0x1d0] */
    eax = (ebx + 0x1D0u);
    /* 341FF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341FF9: mov dword ptr [ebx + 0x1d4], eax */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(eax);
    /* 341FFF: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 342001: push 0x341f61 */
    esp -= 4;
    P_U32(esp, 0) = 0x341F61u;
    /* 342006: lea eax, [ebx + 0x18c] */
    eax = (ebx + 0x18Cu);
    /* 34200C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34200D: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 342013: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 342015: lea eax, [ebx + 0x1a8] */
    eax = (ebx + 0x1A8u);
    /* 34201B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34201C: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342022: mov dword ptr [ebx + 0x1d8], 0x69780 */
    U32((ebx + 0x1D8u), 0) = (uint32_t)(0x69780u);
    /* 34202C: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 342031: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 342033: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 342035: mov ecx, ebx */
    ecx = ebx;
    /* 342037: mov dword ptr [ebx + 0x1dc], eax */
    U32((ebx + 0x1DCu), 0) = (uint32_t)(eax);
    /* 34203D: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342042: movzx edi, byte ptr [ebx + 6] */
    edi = U8((ebx + 0x6u), 0);
    /* 342046: push 0x6554454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6554454Eu;
    /* 34204B: shl edi, 0xc */
    edi = lf_shl(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34204E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34204F: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342055: mov esi, eax */
    esi = eax;
    /* 342057: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 342059: jne 0x342065 */
    if (CC_NE(fl)) goto L_342065;
    /* 34205B: mov eax, 0x80072747 */
    eax = 0x80072747u;
    /* 342060: jmp 0x3420ff */
    goto L_3420FF;
L_342065: ;
    /* 342065: lea eax, [esi + edi] */
    eax = (esi + edi);
    /* 342068: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 34206D: mov ecx, ebx */
    ecx = ebx;
    /* 34206F: mov dword ptr [ebx + 0x50], esi */
    U32((ebx + 0x50u), 0) = (uint32_t)(esi);
    /* 342072: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* 342075: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34207A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 34207C: lea eax, [ebx + 0x58] */
    eax = (ebx + 0x58u);
    /* 34207F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_342080: ;
    /* 342080: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 342083: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 342085: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 342088: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342089: jne 0x342080 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342080; }
    /* 34208B: and word ptr [esi + 6], 0 */
    U16((esi + 0x6u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 342090: mov byte ptr [esi + 1], 1 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x1u);
    /* 342094: mov word ptr [esi + 2], 0x6654 */
    U16((esi + 0x2u), 0) = (uint16_t)(0x6654u);
    /* 34209A: mov byte ptr [esi], 0x20 */
    U8((esi), 0) = (uint8_t)(0x20u);
    /* 34209D: mov word ptr [esi + 4], 1 */
    U16((esi + 0x4u), 0) = (uint16_t)(0x1u);
    /* 3420A3: and word ptr [esi + 0x22], 0 */
    U16((esi + 0x22u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x22u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 3420A8: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3420AB: shr edi, 5 */
    edi = lf_shr(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3420AE: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3420AF: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 3420B1: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3420B2: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3420B3: cmp di, ax */
    (void)lf_sub(&fl, LO16(edi), LO16(eax), 0xFFFFu, 0x8000u);
    /* 3420B6: mov byte ptr [esi + 1], 0 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x0u);
    /* 3420BA: mov word ptr [esi + 6], 1 */
    U16((esi + 0x6u), 0) = (uint16_t)(0x1u);
    /* 3420C0: mov word ptr [esi + 4], di */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(edi));
    /* 3420C4: ja 0x3420ca */
    if (CC_A(fl)) goto L_3420CA;
    /* 3420C6: movzx eax, di */
    eax = LO16(edi);
    /* 3420C9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3420CA: ;
    /* 3420CA: lea eax, [ebx + eax*8 + 0x58] */
    eax = (ebx + eax * 8 + 0x58u);
    /* 3420CE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3420D0: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 3420D3: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 3420D6: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 3420D8: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 3420DB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3420DD: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 3420E1: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3420E4: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3420E6: mov byte ptr [esi + 1], 1 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x1u);
    /* 3420EA: mov word ptr [esi + 2], 0x6754 */
    U16((esi + 0x2u), 0) = (uint16_t)(0x6754u);
    /* 3420F0: mov byte ptr [esi], 0x20 */
    U8((esi), 0) = (uint8_t)(0x20u);
    /* 3420F3: mov word ptr [esi + 6], di */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(edi));
    /* 3420F7: mov word ptr [esi + 4], 1 */
    U16((esi + 0x4u), 0) = (uint16_t)(0x1u);
    /* 3420FD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3420FF: ;
    /* 3420FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342100: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342101: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 342102: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 342103: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x0036875C — elevado automáticamente de 429 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365776(void);
extern void fn_00367C0B(void);
extern void fn_0036874A(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0036875C(uint32_t ecx, uint32_t edx)
{
    XB_COV(8757);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_36875C: ;
    /* 36875C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36875D: mov ebp, esp */
    ebp = esp;
    /* 36875F: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 368762: mov eax, dword ptr [0x75506c] */
    eax = U32(0x0075506Cu, 0);
    /* 368767: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368768: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368769: mov ebx, edx */
    ebx = edx;
    /* 36876B: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 36876E: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 368771: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 368777: mov byte ptr [ebp - 2], al */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* 36877A: call 0x36874a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0036874A)();
    /* 36877F: mov edi, eax */
    edi = eax;
    /* 368781: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 368783: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 368786: jne 0x368792 */
    if (CC_NE(fl)) goto L_368792;
    /* 368788: mov edi, 0x80000100 */
    edi = 0x80000100u;
    /* 36878D: jmp 0x3688f7 */
    goto L_3688F7;
L_368792: ;
    /* 368792: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368793: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 368796: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 368799: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36879B: lea ecx, [esi + 0x30] */
    ecx = (esi + 0x30u);
    /* 36879E: mov edx, ecx */
    edx = ecx;
    /* 3687A0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3687A3: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3687A5: mov ecx, edx */
    ecx = edx;
    /* 3687A7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3687AA: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3687AC: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3687AF: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3687B1: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 3687B4: mov eax, esi */
    eax = esi;
    /* 3687B6: sub eax, dword ptr [0x755040] */
    eax = lf_sub(&fl, eax, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3687BC: mov byte ptr [esi + 0x11], 1 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x1u);
    /* 3687C0: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 3687C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3687C5: mov byte ptr [esi + 0x13], 1 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x1u);
    /* 3687C9: mov ax, word ptr [ebx + 0x16] */
    SET_LO16(eax, U16((ebx + 0x16u), 0));
    /* 3687CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3687CF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3687D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3687D2: call 0x365776 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00365776)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3687D7: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3687DA: mov word ptr [esi + 0x22], ax */
    U16((esi + 0x22u), 0) = (uint16_t)(LO16(eax));
    /* 3687DE: mov byte ptr [esi + 0x24], dl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 3687E1: mov al, byte ptr [ebx + 0x18] */
    SET_LO8(eax, U8((ebx + 0x18u), 0));
    /* 3687E4: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 3687E6: mov byte ptr [esi + 0x10], al */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 3687E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3687EB: mov al, byte ptr [ebx + 0x14] */
    SET_LO8(eax, U8((ebx + 0x14u), 0));
    /* 3687EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3687F0: xor eax, dword ptr [esi] */
    eax = lf_logic(&fl, eax ^ U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3687F2: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3687F5: xor dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) ^ eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3687F7: movzx eax, byte ptr [ebx + 0x15] */
    eax = U8((ebx + 0x15u), 0);
    /* 3687FB: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3687FD: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 368800: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368802: and eax, 0x780 */
    eax = lf_logic(&fl, eax & 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 368807: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368809: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 36880B: test byte ptr [ebx + 0x15], 0x80 */
    (void)lf_logic(&fl, U8((ebx + 0x15u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 36880F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 368810: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 368813: and eax, 0xffffc7ff */
    eax = lf_logic(&fl, eax & 0xFFFFC7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368818: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 368819: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 36881C: or ecx, 0x18 */
    ecx = lf_logic(&fl, ecx | 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 36881F: shl ecx, 0xb */
    ecx = lf_shl(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 368822: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368824: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 368826: movzx eax, word ptr [ebx + 0x16] */
    eax = U16((ebx + 0x16u), 0);
    /* 36882A: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 36882D: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36882F: and eax, 0x7ff0000 */
    eax = lf_logic(&fl, eax & 0x7FF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 368834: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368836: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 368839: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 36883B: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 36883E: sub eax, dword ptr [0x755040] */
    eax = lf_sub(&fl, eax, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 368844: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368846: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368849: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36884B: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 36884E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 368850: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368852: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 368855: mov byte ptr [ebp - 1], cl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* 368858: jbe 0x3688b7 */
    if (CC_BE(fl)) goto L_3688B7;
    /* 36885A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_36885C: ;
    /* 36885C: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 36885F: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 368862: lea edi, [eax + edx] */
    edi = (eax + edx);
    /* 368865: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 368868: sub edi, dword ptr [0x755040] */
    edi = lf_sub(&fl, edi, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36886E: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 368871: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 368874: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 368876: mov byte ptr [edx + 0x2d], cl */
    U8((edx + 0x2Du), 0) = (uint8_t)(LO8(ecx));
    /* 368879: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 36887C: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 36887F: mov byte ptr [eax + edx + 0x2c], cl */
    U8((eax + edx + 0x2Cu), 0) = (uint8_t)(LO8(ecx));
    /* 368883: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 368886: mov dword ptr [eax + edx + 0x20], esi */
    U32((eax + edx + 0x20u), 0) = (uint32_t)(esi);
    /* 36888A: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 36888D: and dword ptr [eax + edx + 0x28], 0 */
    U32((eax + edx + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edx + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 368892: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 368895: and dword ptr [eax + edx + 0x24], 0 */
    U32((eax + edx + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edx + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36889A: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 36889D: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36889F: or byte ptr [edx + 2], 1 */
    U8((edx + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((edx + 0x2u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 3688A3: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 3688A6: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3688A8: mov dword ptr [eax + edx + 8], edi */
    U32((eax + edx + 0x8u), 0) = (uint32_t)(edi);
    /* 3688AC: movzx eax, cl */
    eax = LO8(ecx);
    /* 3688AF: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3688B2: mov byte ptr [ebp - 1], cl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* 3688B5: jb 0x36885c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_36885C; }
L_3688B7: ;
    /* 3688B7: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 3688BA: movzx eax, cl */
    eax = LO8(ecx);
    /* 3688BD: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3688C0: and dword ptr [eax + edx - 0x38], 0 */
    U32((eax + edx + 0xFFFFFFC8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edx + 0xFFFFFFC8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3688C5: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 3688C8: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3688CA: mov byte ptr [eax + 0x2d], cl */
    U8((eax + 0x2Du), 0) = (uint8_t)(LO8(ecx));
    /* 3688CD: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 3688D0: mov edx, esi */
    edx = esi;
    /* 3688D2: call 0x367c0b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367C0B)(ecx, edx);
    /* 3688D7: mov edi, eax */
    edi = eax;
    /* 3688D9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3688DB: jl 0x3688e2 */
    if (CC_L(fl)) goto L_3688E2;
    /* 3688DD: mov dword ptr [ebx + 0x10], esi */
    U32((ebx + 0x10u), 0) = (uint32_t)(esi);
    /* 3688E0: jmp 0x3688f6 */
    goto L_3688F6;
L_3688E2: ;
    /* 3688E2: and dword ptr [ebx + 0x10], 0 */
    U32((ebx + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3688E6: mov ecx, dword ptr [0x755068] */
    ecx = U32(0x00755068u, 0);
    /* 3688EC: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3688EF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3688F1: mov dword ptr [0x755068], eax */
    U32(0x00755068u, 0) = (uint32_t)(eax);
L_3688F6: ;
    /* 3688F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3688F7: ;
    /* 3688F7: mov cl, byte ptr [ebp - 2] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFEu), 0));
    /* 3688FA: mov dword ptr [ebx + 4], edi */
    U32((ebx + 0x4u), 0) = (uint32_t)(edi);
    /* 3688FD: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 368903: mov eax, edi */
    eax = edi;
    /* 368905: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368906: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 368907: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 368908: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00363B1B — elevado automáticamente de 453 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00367AD4(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00363B1B(uint32_t ecx)
{
    XB_COV(8689);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_363B1B: ;
    /* 363B1B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B1C: mov ebp, esp */
    ebp = esp;
    /* 363B1E: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 363B21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B22: mov ebx, ecx */
    ebx = ecx;
    /* 363B24: movzx ecx, byte ptr [ebx + 0xe] */
    ecx = U8((ebx + 0xEu), 0);
    /* 363B28: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 363B2B: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 363B2E: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 363B31: cmp dword ptr [ebx], eax */
    (void)lf_sub(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363B33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B34: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 363B37: jae 0x363b3b */
    if (CC_AE(fl)) goto L_363B3B;
    /* 363B39: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_363B3B: ;
    /* 363B3B: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 363B3E: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 363B41: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 363B44: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 363B47: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363B49: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 363B4B: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 363B4E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 363B51: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363B53: mov ecx, eax */
    ecx = eax;
    /* 363B55: lea eax, [ecx + 0xfff] */
    eax = (ecx + 0xFFFu);
    /* 363B5B: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 363B5E: mov edx, eax */
    edx = eax;
    /* 363B60: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 363B63: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363B65: mov ecx, eax */
    ecx = eax;
    /* 363B67: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 363B6A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363B6C: jae 0x363b6f */
    if (CC_AE(fl)) goto L_363B6F;
    /* 363B6E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_363B6F: ;
    /* 363B6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B70: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 363B73: mov edi, eax */
    edi = eax;
    /* 363B75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B76: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 363B79: call dword ptr [0x36bbd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBD0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 363B7F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 363B81: mov esi, eax */
    esi = eax;
    /* 363B83: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B84: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B85: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 363B8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363B8C: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 363B92: mov ecx, esi */
    ecx = esi;
    /* 363B94: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363B96: mov dword ptr [0x755040], ecx */
    U32(0x00755040u, 0) = (uint32_t)(ecx);
    /* 363B9C: mov ecx, edi */
    ecx = edi;
    /* 363B9E: mov edx, ecx */
    edx = ecx;
    /* 363BA0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 363BA3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363BA5: mov edi, esi */
    edi = esi;
    /* 363BA7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 363BA9: mov ecx, edx */
    ecx = edx;
    /* 363BAB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 363BAE: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 363BB0: mov eax, edx */
    eax = edx;
    /* 363BB2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363BB4: mov dword ptr [0x755044], esi */
    U32(0x00755044u, 0) = (uint32_t)(esi);
    /* 363BBA: mov dword ptr [0x755048], edx */
    U32(0x00755048u, 0) = (uint32_t)(edx);
    /* 363BC0: movzx edi, byte ptr [ebx + 0xe] */
    edi = U8((ebx + 0xEu), 0);
    /* 363BC4: lea ecx, [esi + eax] */
    ecx = (esi + eax);
    /* 363BC7: add esi, 0x100 */
    esi = lf_add(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 363BCD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363BCF: mov dword ptr [0x75506c], edi */
    U32(0x0075506Cu, 0) = (uint32_t)(edi);
    /* 363BD5: mov dword ptr [0x755068], edx */
    U32(0x00755068u, 0) = (uint32_t)(edx);
    /* 363BDB: cmp dword ptr [ebx + 4], edx */
    (void)lf_sub(&fl, U32((ebx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363BDE: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 363BE1: jbe 0x363c21 */
    if (CC_BE(fl)) goto L_363C21;
L_363BE3: ;
    /* 363BE3: mov edi, dword ptr [0x755068] */
    edi = U32(0x00755068u, 0);
    /* 363BE9: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 363BEB: mov edi, dword ptr [0x755048] */
    edi = U32(0x00755048u, 0);
    /* 363BF1: mov dword ptr [0x755068], esi */
    U32(0x00755068u, 0) = (uint32_t)(esi);
    /* 363BF7: add esi, dword ptr [ebp - 8] */
    esi = lf_add(&fl, esi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363BFA: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 363BFD: mov dword ptr [0x755048], esi */
    U32(0x00755048u, 0) = (uint32_t)(esi);
    /* 363C03: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 363C06: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 363C07: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363C0A: jb 0x363be3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_363BE3; }
    /* 363C0C: jmp 0x363c21 */
    goto L_363C21;
L_363C0E: ;
    /* 363C0E: mov edi, dword ptr [0x755048] */
    edi = U32(0x00755048u, 0);
    /* 363C14: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 363C17: mov dword ptr [0x755048], esi */
    U32(0x00755048u, 0) = (uint32_t)(esi);
    /* 363C1D: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 363C20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_363C21: ;
    /* 363C21: cmp eax, dword ptr [ebx] */
    (void)lf_sub(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363C23: jb 0x363c0e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_363C0E; }
    /* 363C25: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 363C28: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363C2A: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 363C2D: mov dword ptr [0x75504c], edx */
    U32(0x0075504Cu, 0) = (uint32_t)(edx);
    /* 363C33: mov dword ptr [0x755050], esi */
    U32(0x00755050u, 0) = (uint32_t)(esi);
    /* 363C39: ja 0x363c5f */
    if (CC_A(fl)) goto L_363C5F;
L_363C3B: ;
    /* 363C3B: mov eax, esi */
    eax = esi;
    /* 363C3D: sub eax, dword ptr [0x755040] */
    eax = lf_sub(&fl, eax, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363C43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363C44: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 363C47: mov dword ptr [edi - 0x10], eax */
    U32((edi + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 363C4A: call 0x367ad4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367AD4)(P_U32(esp, 0));
    esp += 4;
    /* 363C4F: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 363C52: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 363C55: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 363C58: cmp edi, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363C5B: jbe 0x363c3b */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_363C3B; }
    /* 363C5D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_363C5F: ;
    /* 363C5F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 363C62: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 363C65: mov dword ptr [0x755054], eax */
    U32(0x00755054u, 0) = (uint32_t)(eax);
    /* 363C6A: mov dword ptr [0x755058], edx */
    U32(0x00755058u, 0) = (uint32_t)(edx);
    /* 363C70: mov dword ptr [0x75505c], 0x3e8 */
    U32(0x0075505Cu, 0) = (uint32_t)(0x3E8u);
    /* 363C7A: movzx ax, byte ptr [ebx + 0xc] */
    SET_LO16(eax, U8((ebx + 0xCu), 0));
    /* 363C7F: mov word ptr [0x755060], ax */
    U16(0x00755060u, 0) = (uint16_t)(LO16(eax));
    /* 363C85: movzx ax, byte ptr [ebx + 0xd] */
    SET_LO16(eax, U8((ebx + 0xDu), 0));
    /* 363C8A: mov word ptr [0x755064], ax */
    U16(0x00755064u, 0) = (uint16_t)(LO16(eax));
    /* 363C90: cmp ecx, dword ptr [ebx + 8] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363C93: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 363C94: jbe 0x363cc8 */
    if (CC_BE(fl)) goto L_363CC8;
    /* 363C96: sub cl, byte ptr [ebx + 8] */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), U8((ebx + 0x8u), 0), 0xFFu, 0x80u));
    /* 363C99: cmp ax, dx */
    (void)lf_sub(&fl, LO16(eax), LO16(edx), 0xFFFFu, 0x8000u);
    /* 363C9C: je 0x363cb1 */
    if (CC_E(fl)) goto L_363CB1;
    /* 363C9E: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 363CA0: shr dl, 1 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u));
    /* 363CA2: movzx si, dl */
    SET_LO16(esi, LO8(edx));
    /* 363CA6: add ax, si */
    SET_LO16(eax, lf_add(&fl, LO16(eax), LO16(esi), 0xFFFFu, 0x8000u));
    /* 363CA9: mov word ptr [0x755064], ax */
    U16(0x00755064u, 0) = (uint16_t)(LO16(eax));
    /* 363CAF: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
L_363CB1: ;
    /* 363CB1: movzx ax, cl */
    SET_LO16(eax, LO8(ecx));
    /* 363CB5: add word ptr [0x755060], ax */
    U16(0x00755060u, 0) = (uint16_t)(lf_add(&fl, U16(0x00755060u, 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 363CBC: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 363CBF: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 363CC2: mov ax, word ptr [0x755064] */
    SET_LO16(eax, U16(0x00755064u, 0));
L_363CC8: ;
    /* 363CC8: mov cx, word ptr [0x755060] */
    SET_LO16(ecx, U16(0x00755060u, 0));
    /* 363CCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363CD0: mov word ptr [0x755062], cx */
    U16(0x00755062u, 0) = (uint16_t)(LO16(ecx));
    /* 363CD7: mov word ptr [0x755066], ax */
    U16(0x00755066u, 0) = (uint16_t)(LO16(eax));
    /* 363CDD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 363CDE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 363CDF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

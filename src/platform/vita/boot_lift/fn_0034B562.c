/* 0x0034B562 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A373(void);
extern void fn_00341957(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0034B562(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8404);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34B562: ;
    /* 34B562: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B563: mov ebp, esp */
    ebp = esp;
    /* 34B565: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B566: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B567: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B568: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B569: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 34B56C: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34B572: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 34B575: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 34B578: lea eax, [edx + 0x24] */
    eax = (edx + 0x24u);
    /* 34B57B: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 34B57D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B57F: jne 0x34b59c */
    if (CC_NE(fl)) goto L_34B59C;
    /* 34B581: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B584: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B587: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B588: call 0x33a373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033A373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B58D: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 34B590: mov esi, eax */
    esi = eax;
    /* 34B592: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34B598: mov eax, esi */
    eax = esi;
    /* 34B59A: jmp 0x34b61b */
    goto L_34B61B;
L_34B59C: ;
    /* 34B59C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34B59E: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 34B5A1: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34B5A3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 34B5A6: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 34B5A9: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 34B5AC: sub dword ptr [edx + 0x2c], eax */
    U32((edx + 0x2Cu), 0) = (uint32_t)(lf_sub(&fl, U32((edx + 0x2Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34B5AF: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34B5B5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B5B8: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 34B5BB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B5BD: mov dx, word ptr [ebx + 0x10] */
    SET_LO16(edx, U16((ebx + 0x10u), 0));
    /* 34B5C1: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 34B5C4: je 0x34b5d0 */
    if (CC_E(fl)) goto L_34B5D0;
    /* 34B5C6: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 34B5C9: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 34B5CC: mov word ptr [ecx + 2], dx */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(edx));
L_34B5D0: ;
    /* 34B5D0: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 34B5D3: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 34B5D6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B5D8: ja 0x34b5e4 */
    if (CC_A(fl)) goto L_34B5E4;
    /* 34B5DA: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B5DE: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B5E2: jmp 0x34b5f4 */
    goto L_34B5F4;
L_34B5E4: ;
    /* 34B5E4: mov ecx, edx */
    ecx = edx;
    /* 34B5E6: mov dword ptr [eax + 8], 0x8000 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x8000u);
    /* 34B5ED: mov dword ptr [ebp + 0xc], 0x80072738 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80072738u);
L_34B5F4: ;
    /* 34B5F4: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 34B5F7: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 34B5F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B5FA: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 34B5FD: mov eax, ecx */
    eax = ecx;
    /* 34B5FF: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B602: lea esi, [ebx + 0x14] */
    esi = (ebx + 0x14u);
    /* 34B605: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34B607: mov ecx, eax */
    ecx = eax;
    /* 34B609: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B60C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34B60E: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B611: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B612: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34B617: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B61A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_34B61B: ;
    /* 34B61B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34B61C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34B61D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34B61E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

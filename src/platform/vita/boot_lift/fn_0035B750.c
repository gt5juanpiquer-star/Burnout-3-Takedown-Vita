/* 0x0035B750 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0035B750(uint32_t eax)
{
    XB_COV(8649);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_35B750: ;
    { extern void xk_vig(const char *); xk_vig("entra 35B750"); }   /*DIAG*/
    /* 35B750: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B753: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B754: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B755: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B756: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B757: mov ebx, eax */
    ebx = eax;
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static int dm; if (U32((ebx + 8u), 0) < 0x100000u && dm++ < 6) { char ab[300]; ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 24); boot_log("DIAG35B750 registro malo ebx=%X [0..0x14]: %X %X %X %X %X %X cont35DA90=%X idx=%d | %s", ebx, U32(ebx,0), U32(ebx,4), U32(ebx,8), U32(ebx,12), U32(ebx,16), U32(ebx,20), U32(0x35DA90u,0), (int)((ebx - 0x35DCA4u) / 20u), ab); } }
    /* 35B759: lea esp, [esp] */
    esp = (esp);
L_35B760: ;
    /* 35B760: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 35B762: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 35B765: mov eax, ecx */
    eax = ecx;
    /* 35B767: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B76C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B76D: test ecx, 0x20000000 */
    (void)lf_logic(&fl, ecx & 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B773: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 35B777: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 35B779: je 0x35b7bb */
    if (CC_E(fl)) goto L_35B7BB;
    /* 35B77B: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 35B77E: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 35B781: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 35B785: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 35B787: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B78A: je 0x35b7bb */
    if (CC_E(fl)) goto L_35B7BB;
    /* 35B78C: lea esp, [esp] */
    esp = (esp);
L_35B790: ;
    /* 35B790: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 35B793: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 35B797: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35B799: mov ecx, edx */
    ecx = edx;
    /* 35B79B: mov ebp, ecx */
    ebp = ecx;
    /* 35B79D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7A0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7A3: mov esi, eax */
    esi = eax;
    /* 35B7A5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 35B7A7: mov ecx, ebp */
    ecx = ebp;
    /* 35B7A9: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7AC: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7AE: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 35B7B0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 35B7B2: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7B5: jne 0x35b790 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B790; }
    /* 35B7B7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_35B7BB: ;
    /* 35B7BB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7BD: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 35B7C0: mov dword ptr [ebx + 4], 0xffffffff */
    U32((ebx + 0x4u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 35B7C7: jns 0x35b7d1 */
    if (CC_NS(fl)) goto L_35B7D1;
    /* 35B7C9: and ecx, 0xbfffffff */
    ecx = lf_logic(&fl, ecx & 0xBFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7CF: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
L_35B7D1: ;
    /* 35B7D1: mov ebx, eax */
    ebx = eax;
    /* 35B7D3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B7D4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7D7: ja 0x35b760 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_35B760; }
    /* 35B7D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35B7DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35B7DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35B7DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35B7DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B7E0: ret  */
    goto Lret;
Lret:
    { extern void xk_vig(const char *); xk_vig("fin 35B750"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

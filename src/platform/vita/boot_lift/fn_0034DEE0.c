/* 0x0034DEE0 — elevado automáticamente de 337 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034DB20(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034DEE0_nat(uint32_t n, uint32_t en);
uint32_t fn_0034DEE0(uint32_t a_s0, uint32_t a_s1)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034DEE0U), 0)) return fn_0034DEE0_nat(a_s0, a_s1);
    XB_COV(8439);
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34DEE0: ;
    /* 34DEE0: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DEE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DEE4: mov ebx, dword ptr [esp + 0x70] */
    ebx = P_U32((esp + 0x70u), 0);
    /* 34DEE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DEE9: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 34DEEF: cmp ebx, dword ptr [esi + 0x7a8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x7A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34DEF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DEF6: jae 0x34df0b */
    if (CC_AE(fl)) goto L_34DF0B;
    /* 34DEF8: mov ecx, dword ptr [esi + 0x7a4] */
    ecx = U32((esi + 0x7A4u), 0);
    /* 34DEFE: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 34DF01: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF04: test byte ptr [ecx + eax + 0x68], 1 */
    (void)lf_logic(&fl, U8((ecx + eax + 0x68u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 34DF09: jne 0x34df53 */
    if (CC_NE(fl)) goto L_34DF53;
L_34DF0B: ;
    /* 34DF0B: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 34DF0F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF11: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DF12: mov ecx, 0x1a */
    ecx = 0x1Au;
    /* 34DF17: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 34DF1B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 34DF1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DF1E: mov dword ptr [esp + 0x14], 3 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3u);
    /* 34DF26: mov dword ptr [esp + 0x5c], 0x3f800000 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x3F800000u);
    /* 34DF2E: mov dword ptr [esp + 0x18], 0x3f800000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3F800000u);
    /* 34DF36: mov dword ptr [esp + 0x1c], 0x3f800000 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x3F800000u);
    /* 34DF3E: mov dword ptr [esp + 0x20], 0x3f800000 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3F800000u);
    /* 34DF46: call 0x34db20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034DB20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34DF4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF4D: jne 0x34e028 */
    if (CC_NE(fl)) goto L_34E028;
L_34DF53: ;
    /* 34DF53: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 34DF57: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 34DF5A: mov ebx, dword ptr [esi + 0x7a4] */
    ebx = U32((esi + 0x7A4u), 0);
    /* 34DF60: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF63: mov edi, dword ptr [eax + ebx + 0x68] */
    edi = U32((eax + ebx + 0x68u), 0);
    /* 34DF67: mov ecx, dword ptr [eax + ebx + 0x8c] */
    ecx = U32((eax + ebx + 0x8Cu), 0);
    /* 34DF6E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF70: or edi, 4 */
    edi = lf_logic(&fl, edi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF73: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF75: mov dword ptr [eax + 0x68], edi */
    U32((eax + 0x68u), 0) = (uint32_t)(edi);
    /* 34DF78: je 0x34dfde */
    if (CC_E(fl)) goto L_34DFDE;
    /* 34DF7A: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF7D: jne 0x34e026 */
    if (CC_NE(fl)) goto L_34E026;
    /* 34DF83: mov ebx, dword ptr [esi + 0x7cc] */
    ebx = U32((esi + 0x7CCu), 0);
    /* 34DF89: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF8B: test bl, 3 */
    (void)lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u);
    /* 34DF8E: mov edx, ebx */
    edx = ebx;
    /* 34DF90: je 0x34df9b */
    if (CC_E(fl)) goto L_34DF9B;
L_34DF92: ;
    /* 34DF92: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DF95: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34DF96: test dl, 3 */
    (void)lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u);
    /* 34DF99: jne 0x34df92 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34DF92; }
L_34DF9B: ;
    /* 34DF9B: mov edx, 0x10000 */
    edx = 0x10000u;
    /* 34DFA0: mov dword ptr [eax + 0x8c], ecx */
    U32((eax + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 34DFA6: mov edi, dword ptr [0x35fef0] */
    edi = U32(0x0035FEF0u, 0);
    /* 34DFAC: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34DFAE: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFB0: mov dword ptr [0x35fef0], edi */
    U32(0x0035FEF0u, 0) = (uint32_t)(edi);
    /* 34DFB6: mov dword ptr [esi + ecx*4 + 0x7ac], eax */
    U32((esi + ecx * 4 + 0x7ACu), 0) = (uint32_t)(eax);
    /* 34DFBD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34DFBF: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFC2: jne 0x34dfc6 */
    if (CC_NE(fl)) goto L_34DFC6;
    /* 34DFC4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34DFC6: ;
    /* 34DFC6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34DFC7: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFC9: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34DFCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34DFCC: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFCE: mov dword ptr [esi + 0x7cc], eax */
    U32((esi + 0x7CCu), 0) = (uint32_t)(eax);
    /* 34DFD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34DFD5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFD7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34DFD8: add esp, 0x68 */
    esp = lf_add(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFDB: ret 8 */
    goto Lret;
L_34DFDE: ;
    /* 34DFDE: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DFE1: je 0x34e026 */
    if (CC_E(fl)) goto L_34E026;
    /* 34DFE3: mov dword ptr [eax + 0x8c], 0xffffffff */
    U32((eax + 0x8Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 34DFED: mov ebx, dword ptr [0x35fef0] */
    ebx = U32(0x0035FEF0u, 0);
    /* 34DFF3: mov eax, 0x10000 */
    eax = 0x10000u;
    /* 34DFF8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34DFFA: mov edx, 3 */
    edx = 0x3u;
    /* 34DFFF: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E001: mov dword ptr [0x35fef0], ebx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ebx);
    /* 34E007: mov dword ptr [esi + ecx*4 + 0x7ac], 0 */
    U32((esi + ecx * 4 + 0x7ACu), 0) = (uint32_t)(0x0u);
    /* 34E012: mov eax, dword ptr [esi + 0x7cc] */
    eax = U32((esi + 0x7CCu), 0);
    /* 34E018: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E01A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34E01C: not edx */
    edx = ~edx;
    /* 34E01E: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E020: mov dword ptr [esi + 0x7cc], eax */
    U32((esi + 0x7CCu), 0) = (uint32_t)(eax);
L_34E026: ;
    /* 34E026: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34E028: ;
    /* 34E028: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E029: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E02A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34E02B: add esp, 0x68 */
    esp = lf_add(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E02E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

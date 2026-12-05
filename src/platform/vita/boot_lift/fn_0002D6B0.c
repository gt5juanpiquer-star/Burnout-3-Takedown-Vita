/* 0x0002D6B0 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157830(void);
extern void fn_00157930(void);
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002D6B0(uint32_t eax, uint32_t edx)
{
    XB_COV(1466);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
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
L_2D6B0: ;
    /* 2D6B0: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 2D6B6: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 2D6B9: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 2D6BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D6BD: mov esi, dword ptr [edx + 0x34] */
    esi = U32((edx + 0x34u), 0);
    /* 2D6C0: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D6C3: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D6C6: mov edx, dword ptr [eax + esi] */
    edx = U32((eax + esi), 0);
    /* 2D6C9: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D6CB: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 2D6CD: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 2D6D0: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 2D6D3: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 2D6D6: mov dword ptr [ecx + 0x68], edx */
    U32((ecx + 0x68u), 0) = (uint32_t)(edx);
    /* 2D6D9: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 2D6DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D6DD: mov dword ptr [ecx + 0x6c], edx */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(edx);
    /* 2D6E0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2D6E2: lea edi, [ecx + 0xac] */
    edi = (ecx + 0xACu);
    /* 2D6E8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2D6EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D6EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D6ED: mov ecx, 0x4d33c0 */
    ecx = 0x4D33C0u;
    /* 2D6F2: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2D6F7: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 2D6FE: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 2D705: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D706: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D707: mov eax, edi */
    eax = edi;
    /* 2D709: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 2D70E: mov eax, dword ptr [0x3eb2f0] */
    eax = U32(0x003EB2F0u, 0);
    /* 2D713: mov ecx, eax */
    ecx = eax;
L_2D715: ;
    /* 2D715: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 2D717: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D718: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2D71A: jne 0x2d715 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D715; }
    /* 2D71C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D71E: mov esi, ecx */
    esi = ecx;
    /* 2D720: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2D721: ;
    /* 2D721: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 2D724: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D725: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2D727: jne 0x2d721 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D721; }
    /* 2D729: mov ecx, eax */
    ecx = eax;
    /* 2D72B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D72E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2D730: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D731: mov ecx, eax */
    ecx = eax;
    /* 2D733: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 2D738: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D73B: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 2D740: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 2D745: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2D747: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2D74C: mov esi, eax */
    esi = eax;
    /* 2D74E: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D754: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D755: je 0x2d7a3 */
    if (CC_E(fl)) goto L_2D7A3;
    /* 2D757: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 2D75C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2D75E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D75F: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 2D764: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2D767: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 2D76C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D76E: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 2D774: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 2D77A: je 0x2d793 */
    if (CC_E(fl)) goto L_2D793;
    /* 2D77C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D77E: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2D783: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 2D78B: je 0x2d793 */
    if (CC_E(fl)) goto L_2D793;
    /* 2D78D: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 2D790: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_2D793: ;
    /* 2D793: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 2D798: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2D79A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D79B: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 2D7A0: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2D7A3: ;
    /* 2D7A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D7A4: mov dword ptr [0x4d5774], 8 */
    U32(0x004D5774u, 0) = (uint32_t)(0x8u);
    /* 2D7AE: mov byte ptr [0x7530e2], 0 */
    U8(0x007530E2u, 0) = (uint8_t)(0x0u);
    /* 2D7B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D7B6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

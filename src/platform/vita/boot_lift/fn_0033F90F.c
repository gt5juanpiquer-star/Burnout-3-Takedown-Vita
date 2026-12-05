/* 0x0033F90F — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033F851(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0033F90F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8194);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33F90F: ;
    /* 33F90F: call 0x33f851 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033F851)(ecx);
    /* 33F914: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F916: je 0x33f979 */
    if (CC_E(fl)) goto L_33F979;
    /* 33F918: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F919: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 33F91D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F91E: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33F920: mov word ptr [eax], 1 */
    U16((eax), 0) = (uint16_t)(0x1u);
    /* 33F925: lea edi, [eax + 0xc4] */
    edi = (eax + 0xC4u);
    /* 33F92B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33F92C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33F92E: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 33F932: lea ecx, [eax + 0xb8] */
    ecx = (eax + 0xB8u);
    /* 33F938: lea esi, [eax + 0xbc] */
    esi = (eax + 0xBCu);
    /* 33F93E: mov dword ptr [eax + 0xc0], edi */
    U32((eax + 0xC0u), 0) = (uint32_t)(edi);
    /* 33F944: mov word ptr [eax + 0x84], 8 */
    U16((eax + 0x84u), 0) = (uint16_t)(0x8u);
    /* 33F94D: mov word ptr [eax + 0xb6], 8 */
    U16((eax + 0xB6u), 0) = (uint16_t)(0x8u);
    /* 33F956: mov dword ptr [ecx], 0x1000000 */
    U32((ecx), 0) = (uint32_t)(0x1000000u);
    /* 33F95C: mov word ptr [esi], 0x20c */
    U16((esi), 0) = (uint16_t)(0x20Cu);
    /* 33F961: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 33F963: and dl, 0xe0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xE0u, 0xFFu, 0x80u));
    /* 33F966: cmp dl, 0x80 */
    (void)lf_sub(&fl, LO8(edx), 0x80u, 0xFFu, 0x80u);
    /* 33F969: jne 0x33f977 */
    if (CC_NE(fl)) goto L_33F977;
    /* 33F96B: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33F96E: and word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(lf_logic(&fl, U16((esi), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33F972: mov word ptr [eax], 2 */
    U16((eax), 0) = (uint16_t)(0x2u);
L_33F977: ;
    /* 33F977: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F978: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33F979: ;
    /* 33F979: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

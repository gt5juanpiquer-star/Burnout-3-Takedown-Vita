/* 0x00363388 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00363884(void);
extern void fn_00365712(void);
extern void fn_003657F4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00363388(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8682);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_363388: ;
    /* 363388: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363389: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36338A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 36338E: push 0x44425355 */
    esp -= 4;
    P_U32(esp, 0) = 0x44425355u;
    /* 363393: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 363396: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363397: call 0x3657f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003657F4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36339C: mov esi, eax */
    esi = eax;
    /* 36339E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3633A0: je 0x363400 */
    if (CC_E(fl)) goto L_363400;
    /* 3633A2: mov ecx, edi */
    ecx = edi;
    /* 3633A4: mov edx, ecx */
    edx = ecx;
    /* 3633A6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3633A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3633AB: mov edi, esi */
    edi = esi;
    /* 3633AD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3633AF: mov ecx, edx */
    ecx = edx;
    /* 3633B1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3633B4: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3633B6: inc byte ptr [0x41ac38] */
    { uint32_t lf_c = fl.cf;
      U8(0x0041AC38u, 0) = (uint8_t)(lf_inc(&fl, U8(0x0041AC38u, 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3633BC: movzx eax, byte ptr [0x41ac38] */
    eax = U8(0x0041AC38u, 0);
    /* 3633C3: mov ecx, 0x41ac40 */
    ecx = 0x41AC40u;
    /* 3633C8: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3633CA: call 0x365712 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365712)(ecx);
    /* 3633CF: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3633D3: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 3633D6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 3633D8: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 3633DB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3633DD: mov byte ptr [eax + 2], 0x80 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x80u);
    /* 3633E1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3633E3: mov byte ptr [eax + 1], 0x80 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x80u);
    /* 3633E7: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3633E9: mov byte ptr [eax + 3], 0x80 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x80u);
    /* 3633ED: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3633EF: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 3633F2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3633F4: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 3633F6: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3633F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3633FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3633FB: call 0x363884 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00363884)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_363400: ;
    /* 363400: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 363401: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363402: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

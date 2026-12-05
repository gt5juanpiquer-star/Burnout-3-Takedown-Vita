/* 0x003657F4 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_003657F4(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8724);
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
L_3657F4: ;
    /* 3657F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3657F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3657F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3657F7: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 3657FB: lea esi, [edi + 3] */
    esi = (edi + 0x3u);
    /* 3657FE: and esi, 0xfffffffc */
    esi = lf_logic(&fl, esi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 365801: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 365807: cmp dword ptr [0x362fa8], esi */
    (void)lf_sub(&fl, U32(0x00362FA8u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36580D: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 36580F: jb 0x365841 */
    if (CC_B(fl)) goto L_365841;
    /* 365811: mov ebx, 0x80001000 */
    ebx = 0x80001000u;
    /* 365816: sub ebx, dword ptr [0x362fa8] */
    ebx = lf_sub(&fl, ebx, U32(0x00362FA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36581C: sub dword ptr [0x362fa8], esi */
    U32(0x00362FA8u, 0) = (uint32_t)(lf_sub(&fl, U32(0x00362FA8u, 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 365822: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 365828: mov ecx, esi */
    ecx = esi;
    /* 36582A: mov edx, ecx */
    edx = ecx;
    /* 36582C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 36582F: mov eax, 0xcccccccc */
    eax = 0xCCCCCCCCu;
    /* 365834: mov edi, ebx */
    edi = ebx;
    /* 365836: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 365838: mov ecx, edx */
    ecx = edx;
    /* 36583A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 36583D: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 36583F: jmp 0x365854 */
    goto L_365854;
L_365841: ;
    /* 365841: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 365847: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36584B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36584C: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 365852: mov ebx, eax */
    ebx = eax;
L_365854: ;
    /* 365854: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 365855: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365856: mov eax, ebx */
    eax = ebx;
    /* 365858: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 365859: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

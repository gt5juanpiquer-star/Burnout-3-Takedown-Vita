/* 0x0021BF50 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021BF50(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5829);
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
L_21BF50: ;
    /* 21BF50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BF51: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BF52: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 21BF56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BF57: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21BF59: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21BF5B: je 0x21bf65 */
    if (CC_E(fl)) goto L_21BF65;
    /* 21BF5D: cmp ebp, 0x400 */
    (void)lf_sub(&fl, ebp, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BF63: jbe 0x21bf6a */
    if (CC_BE(fl)) goto L_21BF6A;
L_21BF65: ;
    /* 21BF65: mov ebp, 0xa */
    ebp = 0xAu;
L_21BF6A: ;
    /* 21BF6A: lea ebx, [ebp*8] */
    ebx = (ebp * 8);
    /* 21BF71: lea eax, [ebx + 0x2c] */
    eax = (ebx + 0x2Cu);
    /* 21BF74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BF75: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 21BF7A: mov edx, eax */
    edx = eax;
    /* 21BF7C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BF7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BF81: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21BF83: je 0x21bfc6 */
    if (CC_E(fl)) goto L_21BFC6;
    /* 21BF85: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21BF89: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 21BF8B: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 21BF8E: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 21BF91: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 21BF94: lea ecx, [edx + 0x18] */
    ecx = (edx + 0x18u);
    /* 21BF97: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 21BF99: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 21BF9C: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 21BF9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BFA0: lea edi, [edx + 0x2c] */
    edi = (edx + 0x2Cu);
    /* 21BFA3: mov ecx, ebx */
    ecx = ebx;
    /* 21BFA5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BFA8: mov dword ptr [edx + 0x14], edi */
    U32((edx + 0x14u), 0) = (uint32_t)(edi);
    /* 21BFAB: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* 21BFAE: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21BFB0: mov ecx, ebx */
    ecx = ebx;
    /* 21BFB2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BFB5: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 21BFB7: mov word ptr [edx + 0x24], si */
    U16((edx + 0x24u), 0) = (uint16_t)(LO16(esi));
    /* 21BFBB: mov word ptr [edx + 0x26], bp */
    U16((edx + 0x26u), 0) = (uint16_t)(LO16(ebp));
    /* 21BFBF: mov word ptr [edx + 0x28], si */
    U16((edx + 0x28u), 0) = (uint16_t)(LO16(esi));
    /* 21BFC3: mov eax, edx */
    eax = edx;
    /* 21BFC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_21BFC6: ;
    /* 21BFC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BFC7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BFC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21BFC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

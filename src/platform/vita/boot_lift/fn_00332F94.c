/* 0x00332F94 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00332B06(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00332F94(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7962);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1488), esp;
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
    esp = lf_base + 1488 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_332F94: ;
    /* 332F94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F95: mov ebp, esp */
    ebp = esp;
    /* 332F97: sub esp, 0x42c */
    esp = lf_sub(&fl, esp, 0x42Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 332F9D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 332FA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332FA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332FA2: mov esi, ecx */
    esi = ecx;
    /* 332FA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332FA6: cmp edx, 0xc8 */
    (void)lf_sub(&fl, edx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 332FAC: mov ecx, 0x83 */
    ecx = 0x83u;
    /* 332FB1: lea edi, [ebp - 0x224] */
    edi = (ebp + 0xFFFFFDDCu);
    /* 332FB7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332FB9: mov ecx, 0x82 */
    ecx = 0x82u;
    /* 332FBE: lea edi, [ebp - 0x42c] */
    edi = (ebp + 0xFFFFFBD4u);
    /* 332FC4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332FC6: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 332FC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332FC9: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 332FCC: mov dword ptr [ebp - 0x224], edx */
    U32((ebp + 0xFFFFFDDCu), 0) = (uint32_t)(edx);
    /* 332FD2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332FD4: jne 0x332fe6 */
    if (CC_NE(fl)) goto L_332FE6;
    /* 332FD6: mov dword ptr [ebp - 0x18], 0x3c6110 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x3C6110u);
    /* 332FDD: mov dword ptr [ebp - 0x14], 3 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x3u);
    /* 332FE4: jmp 0x332ff4 */
    goto L_332FF4;
L_332FE6: ;
    /* 332FE6: mov dword ptr [ebp - 0x18], 0x3c611c */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x3C611Cu);
    /* 332FED: mov dword ptr [ebp - 0x14], 5 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x5u);
L_332FF4: ;
    /* 332FF4: lea eax, [ebp - 0x42c] */
    eax = (ebp + 0xFFFFFBD4u);
    /* 332FFA: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 332FFD: lea eax, [ebp - 0x224] */
    eax = (ebp + 0xFFFFFDDCu);
    /* 333003: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333004: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 333007: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333008: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33300B: add eax, 0x8f4 */
    eax = lf_add(&fl, eax, 0x8F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 333010: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333011: mov ecx, esi */
    ecx = esi;
    /* 333013: mov dword ptr [ebp - 0xc], 0xa */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0xAu);
    /* 33301A: call 0x332b06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00332B06)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 33301F: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 333023: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 333024: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 333025: jne 0x33302e */
    if (CC_NE(fl)) goto L_33302E;
    /* 333027: mov dword ptr [ebp - 0x1c], 0x80151918 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x80151918u);
L_33302E: ;
    /* 33302E: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 333031: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 333032: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

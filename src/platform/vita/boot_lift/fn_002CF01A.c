/* 0x002CF01A — elevado automáticamente de 2723 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CE413(void);
extern void fn_002CE92F(void);
extern void fn_002CECAE(void);
extern void fn_002CEFEB(void);
extern void fn_002D0B38(void);
extern void fn_002D0B67(void);
extern void fn_002D0B85(void);
extern void fn_002D0C1C(void);
extern void fn_002D111D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CF01A(uint32_t a_s0)
{
    XB_COV(7013);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2CF01A: ;
    /* 2CF01A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF01B: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 2CF01F: sub esp, 0x15c */
    esp = lf_sub(&fl, esp, 0x15Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF025: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF027: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 2CF02A: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 2CF02D: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 2CF030: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2CF033: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 2CF036: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 2CF039: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2CF03C: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2CF03F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF040: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 2CF043: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 2CF049: mov dword ptr [ebp + 0x3c], eax */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2CF04C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF04E: div dword ptr [esi + 0xa8] */
    { uint32_t lf_d = U32((esi + 0xA8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2CF054: mov ecx, dword ptr [esi + 0xdc] */
    ecx = U32((esi + 0xDCu), 0);
    /* 2CF05A: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2CF05C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF05D: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 2CF060: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* 2CF063: mov eax, dword ptr [esi + 0xfc] */
    eax = U32((esi + 0xFCu), 0);
    /* 2CF069: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 2CF06C: mov eax, dword ptr [esi + 0x100] */
    eax = U32((esi + 0x100u), 0);
    /* 2CF072: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2CF075: mov eax, dword ptr [esi + 0x104] */
    eax = U32((esi + 0x104u), 0);
    /* 2CF07B: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
    /* 2CF07E: mov eax, dword ptr [esi + 0xec] */
    eax = U32((esi + 0xECu), 0);
    /* 2CF084: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 2CF087: mov eax, dword ptr [esi + 0xf0] */
    eax = U32((esi + 0xF0u), 0);
    /* 2CF08D: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 2CF090: mov eax, dword ptr [esi + 0xf4] */
    eax = U32((esi + 0xF4u), 0);
    /* 2CF096: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2CF099: mov eax, ecx */
    eax = ecx;
    /* 2CF09B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF09E: mov dword ptr [ebp + 0x38], eax */
    U32((ebp + 0x38u), 0) = (uint32_t)(eax);
    /* 2CF0A1: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CF0A6: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0A9: mov dword ptr [ebp + 0x48], eax */
    U32((ebp + 0x48u), 0) = (uint32_t)(eax);
    /* 2CF0AC: ja 0x2cf0b7 */
    if (CC_A(fl)) goto L_2CF0B7;
    /* 2CF0AE: mov dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8u);
    /* 2CF0B5: jmp 0x2cf0bf */
    goto L_2CF0BF;
L_2CF0B7: ;
    /* 2CF0B7: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0B9: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0BC: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_2CF0BF: ;
    /* 2CF0BF: mov edx, dword ptr [ebp + 0x68] */
    edx = U32((ebp + 0x68u), 0);
    /* 2CF0C2: mov ecx, edx */
    ecx = edx;
    /* 2CF0C4: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF0CA: mov ebx, ecx */
    ebx = ecx;
    /* 2CF0CC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF0D0: mov edi, dword ptr [esi + 0x108] */
    edi = U32((esi + 0x108u), 0);
    /* 2CF0D6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF0D8: mov ecx, ebx */
    ecx = ebx;
    /* 2CF0DA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0DD: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CF0DF: mov edi, dword ptr [esi + 0x10c] */
    edi = U32((esi + 0x10Cu), 0);
    /* 2CF0E5: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0EA: mov ecx, edx */
    ecx = edx;
    /* 2CF0EC: mov ebx, ecx */
    ebx = ecx;
    /* 2CF0EE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0F1: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF0F3: mov ecx, ebx */
    ecx = ebx;
    /* 2CF0F5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF0F8: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CF0FA: mov edi, dword ptr [esi + 0x110] */
    edi = U32((esi + 0x110u), 0);
    /* 2CF100: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF102: mov ecx, edx */
    ecx = edx;
    /* 2CF104: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF107: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF109: mov ecx, edx */
    ecx = edx;
    /* 2CF10B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF10E: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CF110: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2CF113: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF115: add eax, 0x400 */
    eax = lf_add(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF11A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF11C: div dword ptr [ebp - 8] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFF8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2CF11F: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF123: and dword ptr [ebp - 0x20], 0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF127: cmp dword ptr [ebp + 0x68], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF12B: mov ebx, eax */
    ebx = eax;
    /* 2CF12D: jbe 0x2cf164 */
    if (CC_BE(fl)) goto L_2CF164;
    /* 2CF12F: mov edx, dword ptr [ebp + 0x68] */
    edx = U32((ebp + 0x68u), 0);
    /* 2CF132: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF134: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2CF136: ;
    /* 2CF136: mov edi, dword ptr [esi + 0x108] */
    edi = U32((esi + 0x108u), 0);
    /* 2CF13C: mov dword ptr [eax + edi], ebx */
    U32((eax + edi), 0) = (uint32_t)(ebx);
    /* 2CF13F: mov edi, dword ptr [esi + 0x108] */
    edi = U32((esi + 0x108u), 0);
    /* 2CF145: mov dword ptr [eax + edi + 0x20], ebx */
    U32((eax + edi + 0x20u), 0) = (uint32_t)(ebx);
    /* 2CF149: mov edi, dword ptr [esi + 0x10c] */
    edi = U32((esi + 0x10Cu), 0);
    /* 2CF14F: mov dword ptr [ecx + edi], ebx */
    U32((ecx + edi), 0) = (uint32_t)(ebx);
    /* 2CF152: mov edi, dword ptr [esi + 0x110] */
    edi = U32((esi + 0x110u), 0);
    /* 2CF158: mov dword ptr [ecx + edi], ebx */
    U32((ecx + edi), 0) = (uint32_t)(ebx);
    /* 2CF15B: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF15E: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF161: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF162: jne 0x2cf136 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CF136; }
L_2CF164: ;
    /* 2CF164: mov edi, dword ptr [esi + 0x12c] */
    edi = U32((esi + 0x12Cu), 0);
    /* 2CF16A: mov edx, dword ptr [ebp + 0x68] */
    edx = U32((ebp + 0x68u), 0);
    /* 2CF16D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF16F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF170: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF171: mov ecx, edx */
    ecx = edx;
    /* 2CF173: rep stosw word ptr es:[edi], ax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 2 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; uint16_t v_ = LO16(eax); for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 2u * k_, &v_, 2); } edi += ecx * 2; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2); ecx--; }
    /* 2CF176: mov ecx, dword ptr [ebp + 0x3c] */
    ecx = U32((ebp + 0x3Cu), 0);
    /* 2CF179: mov edi, dword ptr [esi + 0x128] */
    edi = U32((esi + 0x128u), 0);
    /* 2CF17F: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF182: lea ecx, [ecx*4 + 0x7c] */
    ecx = (ecx * 4 + 0x7Cu);
    /* 2CF189: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF18C: mov edx, ecx */
    edx = ecx;
    /* 2CF18E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF191: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF193: mov ecx, edx */
    ecx = edx;
    /* 2CF195: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2CF197: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF19A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF19B: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CF19D: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CF1A2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF1A5: mov edi, dword ptr [esi + 0x128] */
    edi = U32((esi + 0x128u), 0);
    /* 2CF1AB: jne 0x2cf20d */
    if (CC_NE(fl)) goto L_2CF20D;
    /* 2CF1AD: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 2CF1B3: imul eax, dword ptr [esi + 0xdc] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0xDCu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF1BA: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF1BE: and dword ptr [ebp + 0x6c], 0 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF1C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF1C4: je 0x2cf390 */
    if (CC_E(fl)) goto L_2CF390;
    /* 2CF1CA: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
L_2CF1CD: ;
    /* 2CF1CD: mov ecx, esi */
    ecx = esi;
    /* 2CF1CF: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF1D4: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 2CF1D7: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF1D9: or dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF1DC: cmp ecx, 0x1f */
    (void)lf_sub(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF1DF: jne 0x2cf1f3 */
    if (CC_NE(fl)) goto L_2CF1F3;
    /* 2CF1E1: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2CF1E4: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF1E8: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2CF1EA: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF1ED: and dword ptr [ebp + 0x6c], 0 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF1F1: jmp 0x2cf1f6 */
    goto L_2CF1F6;
L_2CF1F3: ;
    /* 2CF1F3: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2CF1F6: ;
    /* 2CF1F6: dec dword ptr [ebp + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x28u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF1F9: jne 0x2cf1cd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CF1CD; }
    /* 2CF1FB: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2CF1FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF200: je 0x2cf390 */
    if (CC_E(fl)) goto L_2CF390;
    /* 2CF206: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2CF208: jmp 0x2cf390 */
    goto L_2CF390;
L_2CF20D: ;
    /* 2CF20D: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF210: jne 0x2cf2d3 */
    if (CC_NE(fl)) goto L_2CF2D3;
    /* 2CF216: and dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF21A: cmp dword ptr [esi + 0xe0], 0 */
    (void)lf_sub(&fl, U32((esi + 0xE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF221: jbe 0x2cf390 */
    if (CC_BE(fl)) goto L_2CF390;
L_2CF227: ;
    /* 2CF227: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 2CF22D: imul eax, dword ptr [ebp + 0x70] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x70u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF231: mov ecx, esi */
    ecx = esi;
    /* 2CF233: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2CF236: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF23B: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF23F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF241: je 0x2cf27a */
    if (CC_E(fl)) goto L_2CF27A;
    /* 2CF243: cmp dword ptr [esi + 0xdc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF24A: jbe 0x2cf2bc */
    if (CC_BE(fl)) goto L_2CF2BC;
    /* 2CF24C: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2CF24F: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
L_2CF252: ;
    /* 2CF252: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 2CF255: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF257: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF258: mov eax, ecx */
    eax = ecx;
    /* 2CF25A: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF25D: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF260: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF262: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 2CF265: or dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF267: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF26A: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2CF26D: inc dword ptr [ebp + 0x5c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF270: cmp eax, dword ptr [esi + 0xdc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF276: jb 0x2cf252 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF252; }
    /* 2CF278: jmp 0x2cf2bc */
    goto L_2CF2BC;
L_2CF27A: ;
    /* 2CF27A: cmp dword ptr [esi + 0xdc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF281: jbe 0x2cf2bc */
    if (CC_BE(fl)) goto L_2CF2BC;
    /* 2CF283: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2CF286: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
L_2CF289: ;
    /* 2CF289: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2CF28C: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF28F: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 2CF292: mov ecx, esi */
    ecx = esi;
    /* 2CF294: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2CF297: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF29C: mov ecx, dword ptr [ebp + 0x64] */
    ecx = U32((ebp + 0x64u), 0);
    /* 2CF29F: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2A2: mov edx, eax */
    edx = eax;
    /* 2CF2A4: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 2CF2A7: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2A9: or dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF2AB: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF2AE: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2CF2B1: inc dword ptr [ebp + 0x64] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x64u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF2B4: cmp eax, dword ptr [esi + 0xdc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2BA: jb 0x2cf289 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF289; }
L_2CF2BC: ;
    /* 2CF2BC: inc dword ptr [ebp + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF2BF: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 2CF2C2: cmp eax, dword ptr [esi + 0xe0] */
    (void)lf_sub(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2C8: jb 0x2cf227 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF227; }
    /* 2CF2CE: jmp 0x2cf390 */
    goto L_2CF390;
L_2CF2D3: ;
    /* 2CF2D3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2D6: jne 0x2cf390 */
    if (CC_NE(fl)) goto L_2CF390;
    /* 2CF2DC: and dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF2E0: cmp dword ptr [esi + 0xdc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2E7: jbe 0x2cf390 */
    if (CC_BE(fl)) goto L_2CF390;
L_2CF2ED: ;
    /* 2CF2ED: mov ecx, esi */
    ecx = esi;
    /* 2CF2EF: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF2F4: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF2F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF2FA: je 0x2cf336 */
    if (CC_E(fl)) goto L_2CF336;
    /* 2CF2FC: cmp dword ptr [esi + 0xe0], 0 */
    (void)lf_sub(&fl, U32((esi + 0xE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF303: jbe 0x2cf37e */
    if (CC_BE(fl)) goto L_2CF37E;
L_2CF305: ;
    /* 2CF305: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 2CF30B: imul eax, dword ptr [ebp + 0x7c] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x7Cu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF30F: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 2CF312: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF314: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF316: mov eax, ecx */
    eax = ecx;
    /* 2CF318: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF31B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF31C: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF31F: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF321: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 2CF324: or dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF326: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF329: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2CF32C: cmp eax, dword ptr [esi + 0xe0] */
    (void)lf_sub(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF332: jb 0x2cf305 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF305; }
    /* 2CF334: jmp 0x2cf37e */
    goto L_2CF37E;
L_2CF336: ;
    /* 2CF336: cmp dword ptr [esi + 0xe0], 0 */
    (void)lf_sub(&fl, U32((esi + 0xE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF33D: jbe 0x2cf37e */
    if (CC_BE(fl)) goto L_2CF37E;
L_2CF33F: ;
    /* 2CF33F: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 2CF345: imul eax, dword ptr [ebp + 0x7c] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x7Cu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF349: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 2CF34C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF34E: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2CF351: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF354: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 2CF357: mov ecx, esi */
    ecx = esi;
    /* 2CF359: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2CF35C: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF361: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 2CF364: mov edx, eax */
    edx = eax;
    /* 2CF366: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2CF369: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF36C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF36E: or dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF370: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF373: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2CF376: cmp eax, dword ptr [esi + 0xe0] */
    (void)lf_sub(&fl, eax, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF37C: jb 0x2cf33f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF33F; }
L_2CF37E: ;
    /* 2CF37E: inc dword ptr [ebp + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF381: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 2CF384: cmp eax, dword ptr [esi + 0xdc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF38A: jb 0x2cf2ed */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF2ED; }
L_2CF390: ;
    /* 2CF390: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF391: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CF396: cmp dword ptr [ebp + 0x48], 0xa */
    (void)lf_sub(&fl, U32((ebp + 0x48u), 0), 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF39A: ja 0x2cf3a1 */
    if (CC_A(fl)) goto L_2CF3A1;
    /* 2CF39C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF39F: jmp 0x2cf3a8 */
    goto L_2CF3A8;
L_2CF3A1: ;
    /* 2CF3A1: cmp dword ptr [ebp + 0x48], 0x14 */
    (void)lf_sub(&fl, U32((ebp + 0x48u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF3A5: ja 0x2cf3b1 */
    if (CC_A(fl)) goto L_2CF3B1;
    /* 2CF3A7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CF3A8: ;
    /* 2CF3A8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2CF3AA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF3AB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF3AD: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2CF3AF: mov eax, edx */
    eax = edx;
L_2CF3B1: ;
    /* 2CF3B1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF3B3: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF3B5: je 0x2cf3cf */
    if (CC_E(fl)) goto L_2CF3CF;
    /* 2CF3B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF3B8: je 0x2cf3c6 */
    if (CC_E(fl)) goto L_2CF3C6;
    /* 2CF3BA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF3BB: jne 0x2cf3d6 */
    if (CC_NE(fl)) goto L_2CF3D6;
    /* 2CF3BD: mov dword ptr [ebp - 0x14], 0x2d8ef0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x2D8EF0u);
    /* 2CF3C4: jmp 0x2cf3d6 */
    goto L_2CF3D6;
L_2CF3C6: ;
    /* 2CF3C6: mov dword ptr [ebp - 0x14], 0x2d97c8 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x2D97C8u);
    /* 2CF3CD: jmp 0x2cf3d6 */
    goto L_2CF3D6;
L_2CF3CF: ;
    /* 2CF3CF: mov dword ptr [ebp - 0x14], 0x2d9d00 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x2D9D00u);
L_2CF3D6: ;
    /* 2CF3D6: cmp byte ptr [esi + 0xa0], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA0u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF3DD: je 0x2cf3e9 */
    if (CC_E(fl)) goto L_2CF3E9;
    /* 2CF3DF: mov ecx, esi */
    ecx = esi;
    /* 2CF3E1: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF3E6: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_2CF3E9: ;
    /* 2CF3E9: cmp byte ptr [esi + 0xa2], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA2u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF3F0: je 0x2cf411 */
    if (CC_E(fl)) goto L_2CF411;
    /* 2CF3F2: mov ecx, esi */
    ecx = esi;
    /* 2CF3F4: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF3F9: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF3FB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF3FD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF3FE: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 2CF401: jne 0x2cf40e */
    if (CC_NE(fl)) goto L_2CF40E;
    /* 2CF403: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF404: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CF409: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 2CF40C: jmp 0x2cf411 */
    goto L_2CF411;
L_2CF40E: ;
    /* 2CF40E: mov dword ptr [ebp + 0x34], edi */
    U32((ebp + 0x34u), 0) = (uint32_t)(edi);
L_2CF411: ;
    /* 2CF411: cmp byte ptr [esi + 0xa5], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA5u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF418: je 0x2cf426 */
    if (CC_E(fl)) goto L_2CF426;
    /* 2CF41A: mov ecx, esi */
    ecx = esi;
    /* 2CF41C: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF421: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 2CF424: jmp 0x2cf429 */
    goto L_2CF429;
L_2CF426: ;
    /* 2CF426: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
L_2CF429: ;
    /* 2CF429: cmp dword ptr [ebp - 0x24], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF42C: jne 0x2cf44c */
    if (CC_NE(fl)) goto L_2CF44C;
    /* 2CF42E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF42F: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CF434: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 2CF437: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF43A: lea ecx, [eax + 0x2dcb18] */
    ecx = (eax + 0x2DCB18u);
    /* 2CF440: lea eax, [eax + 0x2dcb88] */
    eax = (eax + 0x2DCB88u);
    /* 2CF446: mov dword ptr [ebp + 0x54], ecx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ecx);
    /* 2CF449: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2CF44C: ;
    /* 2CF44C: mov ecx, esi */
    ecx = esi;
    /* 2CF44E: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF453: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF455: jne 0x2cf467 */
    if (CC_NE(fl)) goto L_2CF467;
    /* 2CF457: mov dword ptr [ebp - 0x2c], 0x2d5018 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(0x2D5018u);
    /* 2CF45E: mov dword ptr [ebp - 0x28], 0x2d56b0 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x2D56B0u);
    /* 2CF465: jmp 0x2cf475 */
    goto L_2CF475;
L_2CF467: ;
    /* 2CF467: mov dword ptr [ebp - 0x2c], 0x2d5bf8 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(0x2D5BF8u);
    /* 2CF46E: mov dword ptr [ebp - 0x28], 0x2d6790 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x2D6790u);
L_2CF475: ;
    /* 2CF475: mov ecx, esi */
    ecx = esi;
    /* 2CF477: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF47C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF47E: jne 0x2cf497 */
    if (CC_NE(fl)) goto L_2CF497;
    /* 2CF480: mov dword ptr [ebp - 0x44], 0x2d7020 */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(0x2D7020u);
    /* 2CF487: mov dword ptr [ebp - 0x30], 0x2dc278 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x2DC278u);
    /* 2CF48E: mov dword ptr [ebp - 0x4c], 0x2dc6c8 */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(0x2DC6C8u);
    /* 2CF495: jmp 0x2cf4ac */
    goto L_2CF4AC;
L_2CF497: ;
    /* 2CF497: mov dword ptr [ebp - 0x44], 0x2d7ef0 */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(0x2D7EF0u);
    /* 2CF49E: mov dword ptr [ebp - 0x30], 0x2db9d8 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x2DB9D8u);
    /* 2CF4A5: mov dword ptr [ebp - 0x4c], 0x2dbe28 */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(0x2DBE28u);
L_2CF4AC: ;
    /* 2CF4AC: cmp dword ptr [ebp + 0x3c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF4AF: mov dword ptr [ebp + 0x64], edi */
    U32((ebp + 0x64u), 0) = (uint32_t)(edi);
    /* 2CF4B2: jbe 0x2cfa8a */
    if (CC_BE(fl)) goto L_2CFA8A;
    /* 2CF4B8: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 2CF4BB: and dword ptr [ebp + 0x5c], 0 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x5Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF4BF: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF4C2: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 2CF4C5: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2CF4C8: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF4CB: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF4CE: and dword ptr [ebp + 0x28], 0 */
    U32((ebp + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF4D2: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
L_2CF4D5: ;
    /* 2CF4D5: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2CF4D8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF4DA: div dword ptr [ebp - 0x50] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFB0u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2CF4DD: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 2CF4E3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CF4E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF4E6: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2CF4E8: lea edi, [ebp - 0xe8] */
    edi = (ebp + 0xFFFFFF18u);
    /* 2CF4EE: mov dword ptr [ebp - 0x68], ebx */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(ebx);
    /* 2CF4F1: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 2CF4F4: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 2CF4F7: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF4F9: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF4FB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF4FC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF4FD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF4FE: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 2CF501: mov eax, dword ptr [esi + 0x108] */
    eax = U32((esi + 0x108u), 0);
    /* 2CF507: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2CF50A: mov eax, dword ptr [esi + 0x10c] */
    eax = U32((esi + 0x10Cu), 0);
    /* 2CF510: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 2CF513: mov eax, dword ptr [esi + 0x110] */
    eax = U32((esi + 0x110u), 0);
    /* 2CF519: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2CF51C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF51E: and dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x40u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF521: cmp dword ptr [ebp + 0x68], eax */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF524: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF526: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF527: lea edi, [ebp - 0xa8] */
    edi = (ebp + 0xFFFFFF58u);
    /* 2CF52D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF52F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2CF531: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF532: lea edi, [ebp - 0x88] */
    edi = (ebp + 0xFFFFFF78u);
    /* 2CF538: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF53A: mov dword ptr [ebp - 0x48], edx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(edx);
    /* 2CF53D: mov dword ptr [ebp - 0xe8], ebx */
    U32((ebp + 0xFFFFFF18u), 0) = (uint32_t)(ebx);
    /* 2CF543: mov dword ptr [ebp - 0xc8], ebx */
    U32((ebp + 0xFFFFFF38u), 0) = (uint32_t)(ebx);
    /* 2CF549: mov dword ptr [ebp - 0xa8], ebx */
    U32((ebp + 0xFFFFFF58u), 0) = (uint32_t)(ebx);
    /* 2CF54F: mov dword ptr [ebp - 0x88], ebx */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(ebx);
    /* 2CF555: jbe 0x2cfa59 */
    if (CC_BE(fl)) goto L_2CFA59;
    /* 2CF55B: and dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF55E: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
L_2CF561: ;
    /* 2CF561: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* 2CF564: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CF567: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF569: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF56B: mov ecx, eax */
    ecx = eax;
    /* 2CF56D: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF570: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF571: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF573: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 2CF579: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF57C: and edx, dword ptr [ecx + eax*4] */
    edx = lf_logic(&fl, edx & U32((ecx + eax * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF57F: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 2CF582: je 0x2cf5a9 */
    if (CC_E(fl)) goto L_2CF5A9;
    /* 2CF584: mov eax, edi */
    eax = edi;
    /* 2CF586: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF589: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF58A: push dword ptr [ebp + 0x38] */
    { uint32_t lf_v = U32((ebp + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF58D: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF590: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF593: push dword ptr [ebp + 0x58] */
    { uint32_t lf_v = U32((ebp + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF596: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF599: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF59C: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF59F: call 0x2ce92f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002CE92F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 2CF5A4: jmp 0x2cf97e */
    goto L_2CF97E;
L_2CF5A9: ;
    /* 2CF5A9: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2CF5AC: mov ecx, esi */
    ecx = esi;
    /* 2CF5AE: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CF5B3: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2CF5B6: and al, 0xbf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xBFu, 0xFFu, 0x80u));
    /* 2CF5B8: test byte ptr [ebp + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2CF5BC: mov byte ptr [ebp + 0x7f], al */
    U8((ebp + 0x7Fu), 0) = (uint8_t)(LO8(eax));
    /* 2CF5BF: je 0x2cf8e7 */
    if (CC_E(fl)) goto L_2CF8E7;
    /* 2CF5C5: cmp byte ptr [esi + 0xa4], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA4u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF5CC: je 0x2cf615 */
    if (CC_E(fl)) goto L_2CF615;
    /* 2CF5CE: cmp dword ptr [ebp + 0x40], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x40u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5D2: je 0x2cf615 */
    if (CC_E(fl)) goto L_2CF615;
    /* 2CF5D4: cmp dword ptr [ebp - 0x48], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5D8: jne 0x2cf615 */
    if (CC_NE(fl)) goto L_2CF615;
    /* 2CF5DA: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5DE: jne 0x2cf615 */
    if (CC_NE(fl)) goto L_2CF615;
    /* 2CF5E0: mov edi, dword ptr [ebp + 0x30] */
    edi = U32((ebp + 0x30u), 0);
    /* 2CF5E3: movsx ecx, byte ptr [edi + 1] */
    ecx = SX8(U8((edi + 0x1u), 0));
    /* 2CF5E7: movsx eax, byte ptr [edi - 1] */
    eax = SX8(U8((edi + 0xFFFFFFFFu), 0));
    /* 2CF5EB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5ED: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CF5EE: mov ecx, eax */
    ecx = eax;
    /* 2CF5F0: movsx eax, byte ptr [edi - 2] */
    eax = SX8(U8((edi + 0xFFFFFFFEu), 0));
    /* 2CF5F4: xor ecx, edx */
    ecx = lf_logic(&fl, ecx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5F6: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5F8: movsx edx, byte ptr [edi] */
    edx = SX8(U8((edi), 0));
    /* 2CF5FB: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF5FD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CF5FE: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF600: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF602: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF604: jg 0x2cf608 */
    if (CC_G(fl)) goto L_2CF608;
    /* 2CF606: mov eax, ecx */
    eax = ecx;
L_2CF608: ;
    /* 2CF608: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF60A: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF60D: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 2CF610: mov dword ptr [ebp + 0x60], ecx */
    U32((ebp + 0x60u), 0) = (uint32_t)(ecx);
    /* 2CF613: jmp 0x2cf61c */
    goto L_2CF61C;
L_2CF615: ;
    /* 2CF615: and dword ptr [ebp + 0x60], 0 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF619: mov edi, dword ptr [ebp + 0x30] */
    edi = U32((ebp + 0x30u), 0);
L_2CF61C: ;
    /* 2CF61C: cmp dword ptr [ebp + 0x60], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF620: je 0x2cf62c */
    if (CC_E(fl)) goto L_2CF62C;
    /* 2CF622: mov ecx, esi */
    ecx = esi;
    /* 2CF624: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF629: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
L_2CF62C: ;
    /* 2CF62C: cmp dword ptr [ebp - 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF630: je 0x2cf656 */
    if (CC_E(fl)) goto L_2CF656;
    /* 2CF632: cmp byte ptr [ebp + 0x7f], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x7Fu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF636: je 0x2cf656 */
    if (CC_E(fl)) goto L_2CF656;
    /* 2CF638: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF639: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CF63E: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 2CF641: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF644: lea ecx, [eax + 0x2dcb18] */
    ecx = (eax + 0x2DCB18u);
    /* 2CF64A: lea eax, [eax + 0x2dcb88] */
    eax = (eax + 0x2DCB88u);
    /* 2CF650: mov dword ptr [ebp + 0x54], ecx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ecx);
    /* 2CF653: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2CF656: ;
    /* 2CF656: cmp dword ptr [ebp - 0x38], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF65A: je 0x2cf67b */
    if (CC_E(fl)) goto L_2CF67B;
    /* 2CF65C: cmp byte ptr [ebp + 0x7f], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x7Fu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF660: je 0x2cf67b */
    if (CC_E(fl)) goto L_2CF67B;
    /* 2CF662: mov ecx, esi */
    ecx = esi;
    /* 2CF664: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF669: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF66B: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2CF66E: jne 0x2cf67f */
    if (CC_NE(fl)) goto L_2CF67F;
    /* 2CF670: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF671: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CF676: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 2CF679: jmp 0x2cf67f */
    goto L_2CF67F;
L_2CF67B: ;
    /* 2CF67B: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2CF67F: ;
    /* 2CF67F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF681: cmp dword ptr [ebp - 0x48], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF684: jne 0x2cf6ca */
    if (CC_NE(fl)) goto L_2CF6CA;
    /* 2CF686: cmp dword ptr [ebp + 0x60], eax */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF689: je 0x2cf695 */
    if (CC_E(fl)) goto L_2CF695;
    /* 2CF68B: cmp dword ptr [ebp - 0x3c], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF68E: je 0x2cf6ca */
    if (CC_E(fl)) goto L_2CF6CA;
    /* 2CF690: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 2CF693: jmp 0x2cf6ce */
    goto L_2CF6CE;
L_2CF695: ;
    /* 2CF695: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF697: mov al, byte ptr [edi + 2] */
    SET_LO8(eax, U8((edi + 0x2u), 0));
    /* 2CF69A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF69B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF69D: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 2CF69F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF6A2: mov al, byte ptr [edi - 2] */
    SET_LO8(eax, U8((edi + 0xFFFFFFFEu), 0));
    /* 2CF6A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6A6: call 0x2cefeb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002CEFEB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2CF6AB: mov byte ptr [ebp + 0x6e], al */
    U8((ebp + 0x6Eu), 0) = (uint8_t)(LO8(eax));
    /* 2CF6AE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF6B0: mov al, byte ptr [edi + 3] */
    SET_LO8(eax, U8((edi + 0x3u), 0));
    /* 2CF6B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF6B6: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 2CF6B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF6BC: mov al, byte ptr [edi - 1] */
    SET_LO8(eax, U8((edi + 0xFFFFFFFFu), 0));
    /* 2CF6BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6C0: call 0x2cefeb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002CEFEB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2CF6C5: mov byte ptr [ebp + 0x6f], al */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(LO8(eax));
    /* 2CF6C8: jmp 0x2cf6d2 */
    goto L_2CF6D2;
L_2CF6CA: ;
    /* 2CF6CA: mov ax, word ptr [edi - 2] */
    SET_LO16(eax, U16((edi + 0xFFFFFFFEu), 0));
L_2CF6CE: ;
    /* 2CF6CE: mov word ptr [ebp + 0x6e], ax */
    U16((ebp + 0x6Eu), 0) = (uint16_t)(LO16(eax));
L_2CF6D2: ;
    /* 2CF6D2: mov edx, dword ptr [ebp - 0x44] */
    edx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 2CF6D5: mov ecx, esi */
    ecx = esi;
    /* 2CF6D7: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CF6DC: cmp eax, 0x44b */
    (void)lf_sub(&fl, eax, 0x44Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF6E1: jne 0x2cf701 */
    if (CC_NE(fl)) goto L_2CF701;
    /* 2CF6E3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2CF6E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6E6: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CF6EB: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 2CF6EE: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2CF6F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF6F1: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 2CF6F4: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CF6F9: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 2CF6FC: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 2CF6FF: jmp 0x2cf70f */
    goto L_2CF70F;
L_2CF701: ;
    /* 2CF701: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 2CF704: movzx edx, byte ptr [eax + ecx] */
    edx = U8((eax + ecx), 0);
    /* 2CF708: mov ecx, dword ptr [ebp - 0x4c] */
    ecx = U32((ebp + 0xFFFFFFB4u), 0);
    /* 2CF70B: movzx ecx, byte ptr [eax + ecx] */
    ecx = U8((eax + ecx), 0);
L_2CF70F: ;
    /* 2CF70F: movsx eax, byte ptr [ebp + 0x6e] */
    eax = SX8(U8((ebp + 0x6Eu), 0));
    /* 2CF713: lea eax, [eax + edx - 0x20] */
    eax = (eax + edx + 0xFFFFFFE0u);
    /* 2CF717: cmp eax, 0x3f */
    (void)lf_sub(&fl, eax, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF71A: jle 0x2cf721 */
    if (CC_LE(fl)) goto L_2CF721;
    /* 2CF71C: sub eax, 0x40 */
    eax = lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF71F: jmp 0x2cf729 */
    goto L_2CF729;
L_2CF721: ;
    /* 2CF721: cmp eax, -0x3f */
    (void)lf_sub(&fl, eax, 0xFFFFFFC1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF724: jge 0x2cf729 */
    if (CC_GE(fl)) goto L_2CF729;
    /* 2CF726: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_2CF729: ;
    /* 2CF729: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 2CF72B: movsx eax, byte ptr [ebp + 0x6f] */
    eax = SX8(U8((ebp + 0x6Fu), 0));
    /* 2CF72F: lea ecx, [eax + ecx - 0x20] */
    ecx = (eax + ecx + 0xFFFFFFE0u);
    /* 2CF733: cmp ecx, 0x3f */
    (void)lf_sub(&fl, ecx, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF736: jle 0x2cf73d */
    if (CC_LE(fl)) goto L_2CF73D;
    /* 2CF738: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF73B: jmp 0x2cf745 */
    goto L_2CF745;
L_2CF73D: ;
    /* 2CF73D: cmp ecx, -0x3f */
    (void)lf_sub(&fl, ecx, 0xFFFFFFC1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF740: jge 0x2cf745 */
    if (CC_GE(fl)) goto L_2CF745;
    /* 2CF742: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_2CF745: ;
    /* 2CF745: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 2CF747: mov byte ptr [edi + 1], cl */
    U8((edi + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 2CF74A: movsx edi, al */
    edi = SX8(LO8(eax));
    /* 2CF74D: mov byte ptr [ebp + 0x47], al */
    U8((ebp + 0x47u), 0) = (uint8_t)(LO8(eax));
    /* 2CF750: mov eax, edi */
    eax = edi;
    /* 2CF752: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CF753: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF755: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF757: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2CF759: jne 0x2cf76c */
    if (CC_NE(fl)) goto L_2CF76C;
    /* 2CF75B: mov eax, edi */
    eax = edi;
    /* 2CF75D: sar eax, 6 */
    eax = lf_sar(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF760: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF763: lea eax, [eax + edi + 1] */
    eax = (eax + edi + 0x1u);
    /* 2CF767: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CF768: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF76A: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_2CF76C: ;
    /* 2CF76C: mov byte ptr [ebp + 0x72], al */
    U8((ebp + 0x72u), 0) = (uint8_t)(LO8(eax));
    /* 2CF76F: movsx edi, cl */
    edi = SX8(LO8(ecx));
    /* 2CF772: mov eax, edi */
    eax = edi;
    /* 2CF774: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CF775: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF777: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF779: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2CF77B: jne 0x2cf78e */
    if (CC_NE(fl)) goto L_2CF78E;
    /* 2CF77D: mov eax, edi */
    eax = edi;
    /* 2CF77F: sar eax, 6 */
    eax = lf_sar(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF782: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF785: lea eax, [eax + edi + 1] */
    eax = (eax + edi + 0x1u);
    /* 2CF789: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CF78A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF78C: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_2CF78E: ;
    /* 2CF78E: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF792: mov byte ptr [ebp + 0x73], al */
    U8((ebp + 0x73u), 0) = (uint8_t)(LO8(eax));
    /* 2CF795: je 0x2cf7ae */
    if (CC_E(fl)) goto L_2CF7AE;
    /* 2CF797: test byte ptr [ebp + 0x47], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x47u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2CF79B: jne 0x2cf7a2 */
    if (CC_NE(fl)) goto L_2CF7A2;
    /* 2CF79D: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 2CF7A0: je 0x2cf7ae */
    if (CC_E(fl)) goto L_2CF7AE;
L_2CF7A2: ;
    /* 2CF7A2: mov ecx, esi */
    ecx = esi;
    /* 2CF7A4: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF7A9: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 2CF7AC: jmp 0x2cf7b2 */
    goto L_2CF7B2;
L_2CF7AE: ;
    /* 2CF7AE: and dword ptr [ebp + 4], 0 */
    U32((ebp + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2CF7B2: ;
    /* 2CF7B2: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 2CF7B5: and dword ptr [ebp + 0x60], 0 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CF7B9: movzx edi, byte ptr [ebp + 0x7f] */
    edi = U8((ebp + 0x7Fu), 0);
    /* 2CF7BD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF7C0: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 2CF7C3: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2CF7C6: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF7C8: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 2CF7CB: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 2CF7CE: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF7D0: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2CF7D3: mov dword ptr [ebp + 0x7c], 5 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(0x5u);
L_2CF7DA: ;
    /* 2CF7DA: mov ecx, dword ptr [ebp + 0x60] */
    ecx = U32((ebp + 0x60u), 0);
    /* 2CF7DD: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 2CF7E0: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF7E3: mov edx, dword ptr [ebp + 0x58] */
    edx = U32((ebp + 0x58u), 0);
    /* 2CF7E6: mov dword ptr [ebp - 0x40], ecx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ecx);
    /* 2CF7E9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF7EB: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 2CF7EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF7EF: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2CF7F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF7F3: push dword ptr [esi + 0xec] */
    { uint32_t lf_v = U32((esi + 0xECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF7F9: mov ecx, eax */
    ecx = eax;
    /* 2CF7FB: imul ecx, dword ptr [ebp + 0x38] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x38u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CF7FF: add ecx, dword ptr [ebp - 0x40] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFC0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF802: lea ecx, [edx + ecx*8] */
    ecx = (edx + ecx * 8);
    /* 2CF805: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF806: push dword ptr [ebp + 0x38] */
    { uint32_t lf_v = U32((ebp + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF809: mov ecx, dword ptr [ebp - 0x60] */
    ecx = U32((ebp + 0xFFFFFFA0u), 0);
    /* 2CF80C: push dword ptr [ebp - 0x5c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF80F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF811: push dword ptr [ebp + 0x38] */
    { uint32_t lf_v = U32((ebp + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF814: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CF817: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF81A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF81B: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 2CF81E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF820: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 2CF823: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF826: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF827: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF82A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF82C: push dword ptr [ebp + 4] */
    { uint32_t lf_v = U32((ebp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF82F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CF830: push dword ptr [ebp] */
    { uint32_t lf_v = U32((ebp), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF833: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CF835: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF838: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF83B: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF83D: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF840: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF841: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF844: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF845: call 0x2cecae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002CECAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    esp += 72;
    /* 2CF84A: inc dword ptr [ebp + 0x60] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x60u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF84D: dec dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CF850: cmp dword ptr [ebp + 0x60], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF854: jb 0x2cf7da */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF7DA; }
    /* 2CF856: mov ecx, dword ptr [ebp + 0x3c] */
    ecx = U32((ebp + 0x3Cu), 0);
    /* 2CF859: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2CF85C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF85D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2CF860: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF861: push dword ptr [esi + 0xf0] */
    { uint32_t lf_v = U32((esi + 0xF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF867: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2CF86A: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF86D: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF870: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF871: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF874: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF875: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF876: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF879: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 2CF87C: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF87F: lea eax, [ebp + 0x72] */
    eax = (ebp + 0x72u);
    /* 2CF882: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF885: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2CF888: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CF88A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CF88C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF88D: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF890: mov eax, edi */
    eax = edi;
    /* 2CF892: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF895: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF897: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF89A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF89B: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF89E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF89F: call 0x2cecae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002CECAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    esp += 72;
    /* 2CF8A4: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2CF8A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8A8: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2CF8AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8AC: push dword ptr [esi + 0xf4] */
    { uint32_t lf_v = U32((esi + 0xF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8B2: lea eax, [ebp + 0x72] */
    eax = (ebp + 0x72u);
    /* 2CF8B5: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8B8: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF8BB: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8BE: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8C1: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8C4: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8C7: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8CA: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CF8CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CF8D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8D2: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8D5: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8D9: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8DD: call 0x2cecae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002CECAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    esp += 72;
    /* 2CF8E2: jmp 0x2cf984 */
    goto L_2CF984;
L_2CF8E7: ;
    /* 2CF8E7: mov ecx, esi */
    ecx = esi;
    /* 2CF8E9: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CF8EE: cmp dword ptr [ebp - 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF8F2: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2CF8F5: je 0x2cf91b */
    if (CC_E(fl)) goto L_2CF91B;
    /* 2CF8F7: cmp byte ptr [ebp + 0x7f], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x7Fu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CF8FB: je 0x2cf91b */
    if (CC_E(fl)) goto L_2CF91B;
    /* 2CF8FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF8FE: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CF903: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 2CF906: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF909: lea ecx, [eax + 0x2dcb18] */
    ecx = (eax + 0x2DCB18u);
    /* 2CF90F: lea eax, [eax + 0x2dcb88] */
    eax = (eax + 0x2DCB88u);
    /* 2CF915: mov dword ptr [ebp + 0x54], ecx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ecx);
    /* 2CF918: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2CF91B: ;
    /* 2CF91B: lea eax, [ebp - 0x88] */
    eax = (ebp + 0xFFFFFF78u);
    /* 2CF921: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF922: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 2CF925: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF926: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF929: lea eax, [ebp - 0xa8] */
    eax = (ebp + 0xFFFFFF58u);
    /* 2CF92F: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF932: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF933: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 2CF936: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF937: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF93A: mov eax, edi */
    eax = edi;
    /* 2CF93C: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF93F: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF942: push dword ptr [ebp - 0x28] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF945: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF946: push dword ptr [ebp - 0x2c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF949: lea eax, [ebp - 0xe8] */
    eax = (ebp + 0xFFFFFF18u);
    /* 2CF94F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF950: lea eax, [ebp - 0x68] */
    eax = (ebp + 0xFFFFFF98u);
    /* 2CF953: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF954: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF957: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2CF95A: push dword ptr [ebp + 0x38] */
    { uint32_t lf_v = U32((ebp + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF95D: push dword ptr [ebp + 0x58] */
    { uint32_t lf_v = U32((ebp + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF960: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF961: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2CF964: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF965: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF968: lea eax, [ebp + 0x7f] */
    eax = (ebp + 0x7Fu);
    /* 2CF96B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF96E: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF971: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF972: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF975: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF978: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CF979: call 0x2ce413 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002CE413)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96));
    esp += 100;
L_2CF97E: ;
    /* 2CF97E: cmp dword ptr [ebp + 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF982: jne 0x2cf98e */
    if (CC_NE(fl)) goto L_2CF98E;
L_2CF984: ;
    /* 2CF984: test byte ptr [ebp + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2CF988: je 0x2cfa16 */
    if (CC_E(fl)) goto L_2CFA16;
L_2CF98E: ;
    /* 2CF98E: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2CF991: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CF993: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF994: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF996: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2CF998: lea edi, [ebp - 0xe8] */
    edi = (ebp + 0xFFFFFF18u);
    /* 2CF99E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF9A0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF9A1: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2CF9A3: lea edi, [ebp - 0xa8] */
    edi = (ebp + 0xFFFFFF58u);
    /* 2CF9A9: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF9AB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF9AC: lea edi, [ebp - 0x88] */
    edi = (ebp + 0xFFFFFF78u);
    /* 2CF9B2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF9B4: mov eax, dword ptr [edx + 0x20] */
    eax = U32((edx + 0x20u), 0);
    /* 2CF9B7: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* 2CF9BA: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2CF9BD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2CF9BF: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 2CF9C2: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2CF9C5: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2CF9C7: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 2CF9C9: mov dword ptr [ebp - 0xe8], ebx */
    U32((ebp + 0xFFFFFF18u), 0) = (uint32_t)(ebx);
    /* 2CF9CF: mov dword ptr [ebp - 0xc8], ebx */
    U32((ebp + 0xFFFFFF38u), 0) = (uint32_t)(ebx);
    /* 2CF9D5: mov dword ptr [ebp - 0xa8], ebx */
    U32((ebp + 0xFFFFFF58u), 0) = (uint32_t)(ebx);
    /* 2CF9DB: mov dword ptr [ebp - 0x88], ebx */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(ebx);
    /* 2CF9E1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF9E2: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 2CF9E5: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2CF9E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF9EA: cmp dword ptr [ebp + 0x2c], eax */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CF9ED: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF9EF: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 2CF9F1: mov dword ptr [edx + 0x20], ebx */
    U32((edx + 0x20u), 0) = (uint32_t)(ebx);
    /* 2CF9F4: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 2CF9F7: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2CF9F9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CF9FA: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 2CF9FD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CF9FF: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 2CFA01: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2CFA04: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2CFA06: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CFA07: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 2CFA0A: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CFA0C: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 2CFA0E: jne 0x2cfa16 */
    if (CC_NE(fl)) goto L_2CFA16;
    /* 2CFA10: test byte ptr [ebp + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2CFA14: jne 0x2cfa20 */
    if (CC_NE(fl)) goto L_2CFA20;
L_2CFA16: ;
    /* 2CFA16: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 2CFA19: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 2CFA1C: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
L_2CFA20: ;
    /* 2CFA20: add dword ptr [ebp + 0x30], 2 */
    U32((ebp + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x30u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA24: add dword ptr [ebp - 0x18], 0x40 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA28: add dword ptr [ebp + 0x18], 0x20 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA2C: add dword ptr [ebp + 0x20], 0x20 */
    U32((ebp + 0x20u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x20u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA30: add dword ptr [ebp + 0x58], 0x10 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x58u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA34: add dword ptr [ebp + 0x14], 0x10 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA38: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 2CFA3B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2CFA3D: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CFA3E: add dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x4Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA41: add dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x50u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA44: add dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA47: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA4A: inc dword ptr [ebp + 0x40] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x40u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CFA4D: add dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA50: cmp dword ptr [ebp + 0x40], edi */
    (void)lf_sub(&fl, U32((ebp + 0x40u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFA53: jb 0x2cf561 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF561; }
L_2CFA59: ;
    /* 2CFA59: mov eax, dword ptr [ebp - 0x54] */
    eax = U32((ebp + 0xFFFFFFACu), 0);
    /* 2CFA5C: add dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x4Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA5F: add dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x50u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA62: add dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA65: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA68: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 2CFA6B: add dword ptr [ebp + 0x58], ecx */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x58u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA6E: add dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA71: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2CFA74: inc dword ptr [ebp + 0x64] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x64u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CFA77: add dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x28u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA7A: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2CFA7D: add dword ptr [ebp + 0x5c], 8 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFA81: cmp eax, dword ptr [ebp + 0x3c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CFA84: jb 0x2cf4d5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CF4D5; }
L_2CFA8A: ;
    /* 2CFA8A: cmp byte ptr [esi + 0xa1], 0 */
    (void)lf_sub(&fl, U8((esi + 0xA1u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2CFA91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CFA92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CFA93: je 0x2cfab5 */
    if (CC_E(fl)) goto L_2CFAB5;
    /* 2CFA95: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFA98: push dword ptr [ebp + 0x68] */
    { uint32_t lf_v = U32((ebp + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFA9B: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFA9E: push dword ptr [esi + 0x104] */
    { uint32_t lf_v = U32((esi + 0x104u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAA4: push dword ptr [esi + 0x100] */
    { uint32_t lf_v = U32((esi + 0x100u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAAA: push dword ptr [esi + 0xfc] */
    { uint32_t lf_v = U32((esi + 0xFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFAB0: call 0x2d111d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002D111D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_2CFAB5: ;
    /* 2CFAB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CFAB6: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFAB9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CFABA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00322002 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033963E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00322002(uint32_t ecx)
{
    XB_COV(7712);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_322002: ;
    /* 322002: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322003: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322004: mov esi, ecx */
    esi = ecx;
    /* 322006: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322008: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322009: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32200B: mov dword ptr [esi + 0x14d0], eax */
    U32((esi + 0x14D0u), 0) = (uint32_t)(eax);
    /* 322011: mov dword ptr [esi + 0x14cc], eax */
    U32((esi + 0x14CCu), 0) = (uint32_t)(eax);
    /* 322017: mov dword ptr [esi + 0x14d4], eax */
    U32((esi + 0x14D4u), 0) = (uint32_t)(eax);
    /* 32201D: mov dword ptr [esi + 0x14d8], eax */
    U32((esi + 0x14D8u), 0) = (uint32_t)(eax);
    /* 322023: mov dword ptr [esi + 0x14dc], eax */
    U32((esi + 0x14DCu), 0) = (uint32_t)(eax);
    /* 322029: mov dword ptr [esi + 0x14e0], eax */
    U32((esi + 0x14E0u), 0) = (uint32_t)(eax);
    /* 32202F: mov dword ptr [esi + 0x14c8], 1 */
    U32((esi + 0x14C8u), 0) = (uint32_t)(0x1u);
    /* 322039: lea edx, [esi + 0x13b4] */
    edx = (esi + 0x13B4u);
    /* 32203F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_322040: ;
    /* 322040: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 322042: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322044: lea edi, [edx - 0xc] */
    edi = (edx + 0xFFFFFFF4u);
    /* 322047: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322048: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32204A: or dword ptr [edx], 2 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 32204D: add edx, 0x48 */
    edx = lf_add(&fl, edx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 322050: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322051: jne 0x322040 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_322040; }
    /* 322053: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 322055: lea edi, [esi + 0x14e4] */
    edi = (esi + 0x14E4u);
    /* 32205B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32205C: call 0x33963e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033963E)(P_U32(esp, 0), P_U32(esp, 4));
    /* 322061: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 322063: add esi, 0x14ec */
    esi = lf_add(&fl, esi, 0x14ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 322069: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32206A: call 0x33963e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033963E)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32206F: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 322071: and al, 0xf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFu, 0xFFu, 0x80u));
    /* 322073: or al, 0x80 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x80u, 0xFFu, 0x80u));
    /* 322075: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 322077: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322078: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322079: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32207B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32207C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

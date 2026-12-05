/* 0x001AB990 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001AB990(uint32_t edx)
{
    XB_COV(3756);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1AB990: ;
    /* 1AB990: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB991: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB993: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB994: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB996: mov dword ptr [edx + 0x24c0], ebx */
    U32((edx + 0x24C0u), 0) = (uint32_t)(ebx);
    /* 1AB99C: mov dword ptr [edx + 0x24c4], ebx */
    U32((edx + 0x24C4u), 0) = (uint32_t)(ebx);
    /* 1AB9A2: mov dword ptr [edx + 0x24c8], ebx */
    U32((edx + 0x24C8u), 0) = (uint32_t)(ebx);
    /* 1AB9A8: mov byte ptr [edx + 0x24d9], bl */
    U8((edx + 0x24D9u), 0) = (uint8_t)(LO8(ebx));
    /* 1AB9AE: mov byte ptr [edx + 0x24d8], bl */
    U8((edx + 0x24D8u), 0) = (uint8_t)(LO8(ebx));
    /* 1AB9B4: mov dword ptr [edx + 0x24d4], 0xffffffff */
    U32((edx + 0x24D4u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1AB9BE: mov ecx, 0x2a0 */
    ecx = 0x2A0u;
    /* 1AB9C3: mov edi, edx */
    edi = edx;
    /* 1AB9C5: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1AB9C7: mov ecx, 0x2a0 */
    ecx = 0x2A0u;
    /* 1AB9CC: lea edi, [edx + 0xa80] */
    edi = (edx + 0xA80u);
    /* 1AB9D2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1AB9D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AB9D5: mov dword ptr [edx + 0x24cc], ebx */
    U32((edx + 0x24CCu), 0) = (uint32_t)(ebx);
    /* 1AB9DB: mov word ptr [edx + 0x24d0], bx */
    U16((edx + 0x24D0u), 0) = (uint16_t)(LO16(ebx));
    /* 1AB9E2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1AB9E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AB9E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00320581 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00320581(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7666);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_320581: ;
    /* 320581: mov edx, ecx */
    edx = ecx;
    /* 320583: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 320587: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320589: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 32058C: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 320590: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320591: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 320594: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 320596: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 320599: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 32059C: mov dword ptr [edx + 0x18], eax */
    U32((edx + 0x18u), 0) = (uint32_t)(eax);
    /* 32059F: mov dword ptr [edx + 0x14cc], eax */
    U32((edx + 0x14CCu), 0) = (uint32_t)(eax);
    /* 3205A5: mov dword ptr [edx + 0x14d0], eax */
    U32((edx + 0x14D0u), 0) = (uint32_t)(eax);
    /* 3205AB: mov dword ptr [edx + 0x1560], eax */
    U32((edx + 0x1560u), 0) = (uint32_t)(eax);
    /* 3205B1: mov dword ptr [edx + 0x1564], eax */
    U32((edx + 0x1564u), 0) = (uint32_t)(eax);
    /* 3205B7: mov dword ptr [edx + 0x1568], eax */
    U32((edx + 0x1568u), 0) = (uint32_t)(eax);
    /* 3205BD: mov dword ptr [edx + 0x156c], eax */
    U32((edx + 0x156Cu), 0) = (uint32_t)(eax);
    /* 3205C3: mov dword ptr [edx + 0x1570], eax */
    U32((edx + 0x1570u), 0) = (uint32_t)(eax);
    /* 3205C9: mov dword ptr [edx + 0x1578], eax */
    U32((edx + 0x1578u), 0) = (uint32_t)(eax);
    /* 3205CF: mov dword ptr [edx + 0x157c], eax */
    U32((edx + 0x157Cu), 0) = (uint32_t)(eax);
    /* 3205D5: mov dword ptr [edx + 8], 7 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x7u);
    /* 3205DC: mov ecx, 0x12c */
    ecx = 0x12Cu;
    /* 3205E1: lea edi, [edx + 0x1c] */
    edi = (edx + 0x1Cu);
    /* 3205E4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3205E6: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 3205EB: lea edi, [edx + 0x4cc] */
    edi = (edx + 0x4CCu);
    /* 3205F1: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3205F3: mov eax, edx */
    eax = edx;
    /* 3205F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3205F6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

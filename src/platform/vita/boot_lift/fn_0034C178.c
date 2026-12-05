/* 0x0034C178 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034C178(uint32_t a_s0)
{
    XB_COV(8415);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34C178: ;
    /* 34C178: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 34C17C: and dword ptr [edx + 0x58], 0 */
    U32((edx + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34C180: and dword ptr [edx + 0x54], 0 */
    U32((edx + 0x54u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x54u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34C184: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C185: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34C187: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34C188: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C18A: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 34C18D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 34C18F: mov dword ptr [edx + 0x44], 0x67452301 */
    U32((edx + 0x44u), 0) = (uint32_t)(0x67452301u);
    /* 34C196: mov dword ptr [edx + 0x48], 0xefcdab89 */
    U32((edx + 0x48u), 0) = (uint32_t)(0xEFCDAB89u);
    /* 34C19D: mov dword ptr [edx + 0x4c], 0x98badcfe */
    U32((edx + 0x4Cu), 0) = (uint32_t)(0x98BADCFEu);
    /* 34C1A4: mov dword ptr [edx + 0x50], 0x10325476 */
    U32((edx + 0x50u), 0) = (uint32_t)(0x10325476u);
    /* 34C1AB: mov dword ptr [edx], 0x2035444d */
    U32((edx), 0) = (uint32_t)(0x2035444Du);
    /* 34C1B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C1B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34C1B3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

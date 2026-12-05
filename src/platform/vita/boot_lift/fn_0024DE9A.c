/* 0x0024DE9A — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024DE9A(uint32_t ecx)
{
    XB_COV(6633);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24DE9A: ;
    /* 24DE9A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DE9B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DE9D: mov edx, ecx */
    edx = ecx;
    /* 24DE9F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 24DEA1: mov dword ptr [edx + 0x38], eax */
    U32((edx + 0x38u), 0) = (uint32_t)(eax);
    /* 24DEA4: mov dword ptr [edx + 0x3c], eax */
    U32((edx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 24DEA7: mov dword ptr [edx + 0x54], eax */
    U32((edx + 0x54u), 0) = (uint32_t)(eax);
    /* 24DEAA: mov dword ptr [edx + 0x58], eax */
    U32((edx + 0x58u), 0) = (uint32_t)(eax);
    /* 24DEAD: mov dword ptr [edx + 0x5c], eax */
    U32((edx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 24DEB0: mov dword ptr [edx + 0x60], eax */
    U32((edx + 0x60u), 0) = (uint32_t)(eax);
    /* 24DEB3: mov dword ptr [edx + 0x64], eax */
    U32((edx + 0x64u), 0) = (uint32_t)(eax);
    /* 24DEB6: mov dword ptr [edx + 0x78], 1 */
    U32((edx + 0x78u), 0) = (uint32_t)(0x1u);
    /* 24DEBD: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 24DEBF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24DEC0: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 24DEC3: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 24DEC5: lea edi, [edx + 0x40] */
    edi = (edx + 0x40u);
    /* 24DEC8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DEC9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DECA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DECB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DECC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DECD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DECF: lea edi, [edx + 0x28] */
    edi = (edx + 0x28u);
    /* 24DED2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DED3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DED4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DED5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24DED6: mov eax, edx */
    eax = edx;
    /* 24DED8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24DED9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

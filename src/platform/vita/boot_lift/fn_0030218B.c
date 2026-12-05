/* 0x0030218B — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_0030218B(uint32_t ecx)
{
    XB_COV(7469);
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
L_30218B: ;
    /* 30218B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30218C: mov esi, ecx */
    esi = ecx;
    /* 30218E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30218F: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 302192: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302193: mov dword ptr [esi], 0x36c564 */
    U32((esi), 0) = (uint32_t)(0x36C564u);
    /* 302199: mov dword ptr [esi + 4], 2 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x2u);
    /* 3021A0: call dword ptr [0x36bcb0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCB0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3021A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3021A8: lea edx, [esi + 0x30] */
    edx = (esi + 0x30u);
    /* 3021AB: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3021AD: mov edi, edx */
    edi = edx;
    /* 3021AF: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021B0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3021B1: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 3021B4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3021B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3021B7: mov dword ptr [esi + 0x84], eax */
    U32((esi + 0x84u), 0) = (uint32_t)(eax);
    /* 3021BD: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 3021C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3021C5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3021C7: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 3021CA: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 3021CD: mov byte ptr [esi + 0x3c], cl */
    U8((esi + 0x3Cu), 0) = (uint8_t)(LO8(ecx));
    /* 3021D0: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* 3021D3: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 3021D5: lea edi, [esi + 0x44] */
    edi = (esi + 0x44u);
    /* 3021D8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021D9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021DA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021DB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3021DE: lea edi, [esi + 0x54] */
    edi = (esi + 0x54u);
    /* 3021E1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021E2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021E3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021E4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021E5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3021E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3021E7: mov dword ptr [esi + 0x8c], 0x1d1387 */
    U32((esi + 0x8Cu), 0) = (uint32_t)(0x1D1387u);
    /* 3021F1: mov dword ptr [esi + 0x90], 0x1d1d58 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x1D1D58u);
    /* 3021FB: mov eax, esi */
    eax = esi;
    /* 3021FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3021FE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

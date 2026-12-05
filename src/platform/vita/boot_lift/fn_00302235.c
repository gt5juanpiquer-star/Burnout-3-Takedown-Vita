/* 0x00302235 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_00302235(uint32_t ecx)
{
    XB_COV(7471);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_302235: ;
    /* 302235: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302237: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302238: mov esi, ecx */
    esi = ecx;
    /* 30223A: or dword ptr [esi + 0x60], 0xffffffff */
    U32((esi + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x60u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 30223E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30223F: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 302242: mov dword ptr [esi + 0xa8], eax */
    U32((esi + 0xA8u), 0) = (uint32_t)(eax);
    /* 302248: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 30224B: mov dword ptr [esi + 0xc4], eax */
    U32((esi + 0xC4u), 0) = (uint32_t)(eax);
    /* 302251: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 302257: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
    /* 30225D: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 302263: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 302266: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 302269: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 30226C: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 30226F: mov dword ptr [esi + 0x98], eax */
    U32((esi + 0x98u), 0) = (uint32_t)(eax);
    /* 302275: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 302278: mov dword ptr [esi + 0x78], eax */
    U32((esi + 0x78u), 0) = (uint32_t)(eax);
    /* 30227B: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 30227E: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 302281: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 302284: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 302287: mov dword ptr [esi], 0x36c52c */
    U32((esi), 0) = (uint32_t)(0x36C52Cu);
    /* 30228D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30228F: mov dword ptr [esi + 0xc8], 0x3e8 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x3E8u);
    /* 302299: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30229A: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 30229D: mov dword ptr [esi + 0xc0], ecx */
    U32((esi + 0xC0u), 0) = (uint32_t)(ecx);
    /* 3022A3: lea edi, [esi + 0x34] */
    edi = (esi + 0x34u);
    /* 3022A6: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3022A8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3022A9: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3022AB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3022AC: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* 3022AF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3022B1: lea edi, [esi + 0x64] */
    edi = (esi + 0x64u);
    /* 3022B4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3022B5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3022B6: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3022B7: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3022B8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3022B9: lea eax, [esi + 0x7c] */
    eax = (esi + 0x7Cu);
    /* 3022BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3022BD: call dword ptr [0x36bcb0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCB0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3022C3: lea eax, [esi + 0xb4] */
    eax = (esi + 0xB4u);
    /* 3022C9: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 3022CF: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 3022D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3022D2: mov eax, esi */
    eax = esi;
    /* 3022D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3022D5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

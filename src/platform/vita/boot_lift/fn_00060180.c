/* 0x00060180 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00060180(uint32_t edx)
{
    XB_COV(1694);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_60180: ;
    /* 60180: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 60182: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 60183: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 60188: mov edi, 0x4d4658 */
    edi = 0x4D4658u;
    /* 6018D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 6018F: mov eax, 1 */
    eax = 0x1u;
    /* 60194: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 60197: mov dword ptr [0x4d46f8], eax */
    U32(0x004D46F8u, 0) = (uint32_t)(eax);
    /* 6019C: mov eax, dword ptr [edx + 0x80] */
    eax = U32((edx + 0x80u), 0);
    /* 601A2: mov dword ptr [0x4d4660], eax */
    U32(0x004D4660u, 0) = (uint32_t)(eax);
    /* 601A7: mov ecx, dword ptr [edx + 0x84] */
    ecx = U32((edx + 0x84u), 0);
    /* 601AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 601AF: mov dword ptr [0x4d46c8], eax */
    U32(0x004D46C8u, 0) = (uint32_t)(eax);
    /* 601B4: mov dword ptr [0x4d4658], eax */
    U32(0x004D4658u, 0) = (uint32_t)(eax);
    /* 601B9: mov dword ptr [0x4d465c], eax */
    U32(0x004D465Cu, 0) = (uint32_t)(eax);
    /* 601BE: mov dword ptr [0x4d4664], ecx */
    U32(0x004D4664u, 0) = (uint32_t)(ecx);
    /* 601C4: mov eax, 0x4d4650 */
    eax = 0x4D4650u;
    /* 601C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 601CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

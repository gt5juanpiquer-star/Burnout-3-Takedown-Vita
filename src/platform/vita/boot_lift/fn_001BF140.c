/* 0x001BF140 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_001BED70(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_001BF140(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(4019);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1BF140: ;
    /* 1BF140: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF141: mov dword ptr [esi + 0x81d4], eax */
    U32((esi + 0x81D4u), 0) = (uint32_t)(eax);
    /* 1BF147: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF149: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF14C: mov dword ptr [esi + 0x8188], edx */
    U32((esi + 0x8188u), 0) = (uint32_t)(edx);
    /* 1BF152: lea edi, [esi + 0x8128] */
    edi = (esi + 0x8128u);
    /* 1BF158: mov ecx, 0xf */
    ecx = 0xFu;
    /* 1BF15D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1BF15F: movzx ecx, word ptr [esp + 8] */
    ecx = P_U16((esp + 0x8u), 0);
    /* 1BF164: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1BF168: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF169: mov dword ptr [esi + 0x8164], edx */
    U32((esi + 0x8164u), 0) = (uint32_t)(edx);
    /* 1BF16F: mov dword ptr [esi + 0x811c], eax */
    U32((esi + 0x811Cu), 0) = (uint32_t)(eax);
    /* 1BF175: mov dword ptr [esi + 0x8120], eax */
    U32((esi + 0x8120u), 0) = (uint32_t)(eax);
    /* 1BF17B: mov dword ptr [esi + 0x824], 0xffff */
    U32((esi + 0x824u), 0) = (uint32_t)(0xFFFFu);
    /* 1BF185: mov byte ptr [esi + 0x829], al */
    U8((esi + 0x829u), 0) = (uint8_t)(LO8(eax));
    /* 1BF18B: movss dword ptr [esi + 0x8178], xmm0 */
    U32((esi + 0x8178u), 0) = xm0.u[0];
    /* 1BF193: call 0x1bed70 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_001BED70)(P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 1BF198: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1BF19B: mov dword ptr [esi + 8], 4 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x4u);
    /* 1BF1A2: movss dword ptr [esi + 0x8184], xmm0 */
    U32((esi + 0x8184u), 0) = xm0.u[0];
    /* 1BF1AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF1AB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00104C40 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> [esi+0x1353] |= 3, [esi+0x242C] = 0, FUN_00104840(esi) || accumulator clearing (`FUN_001213C0`), off-unit park/reset (`FUN_00104840`), and */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00104C40(uint32_t edx)
{
    XB_COV(3006);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_104C40: ;
    /* 104C40: mov al, byte ptr [edx + 0x1353] */
    SET_LO8(eax, U8((edx + 0x1353u), 0));
    /* 104C46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104C47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104C48: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 104C4A: lea esi, [edx + 0x160] */
    esi = (edx + 0x160u);
    /* 104C50: mov byte ptr [edx + 0x1353], al */
    U8((edx + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 104C56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104C58: mov edi, esi */
    edi = esi;
    /* 104C5A: mov ecx, 0x18 */
    ecx = 0x18u;
    /* 104C5F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 104C62: mov byte ptr [edx + 0x212], 0 */
    U8((edx + 0x212u), 0) = (uint8_t)(0x0u);
    /* 104C69: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 104C6B: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 104C6E: movaps xmmword ptr [edx + 0x170], xmm0 */
    lf_store_ps((edx + 0x170u), &xm0);
    /* 104C75: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 104C78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 104C79: mov word ptr [edx + 0x190], ax */
    U16((edx + 0x190u), 0) = (uint16_t)(LO16(eax));
    /* 104C80: movss dword ptr [edx + 0x194], xmm0 */
    U32((edx + 0x194u), 0) = xm0.u[0];
    /* 104C88: mov dword ptr [edx + 0x198], eax */
    U32((edx + 0x198u), 0) = (uint32_t)(eax);
    /* 104C8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104C8F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

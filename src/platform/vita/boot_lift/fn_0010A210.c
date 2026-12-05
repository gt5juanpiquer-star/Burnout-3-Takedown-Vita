/* 0x0010A210 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0010A210(uint32_t ecx)
{
    XB_COV(3033);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 4;
    P_U32(esp, 0) = 0;
L_10A210: ;
    /* 10A210: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10A213: mov edx, ecx */
    edx = ecx;
    /* 10A215: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A216: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A217: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A218: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10A21A: lea esi, [edx + 0x160] */
    esi = (edx + 0x160u);
    /* 10A220: mov edi, esi */
    edi = esi;
    /* 10A222: mov byte ptr [edx + 0x210], bl */
    U8((edx + 0x210u), 0) = (uint8_t)(LO8(ebx));
    /* 10A228: mov byte ptr [edx + 0x20e], bl */
    U8((edx + 0x20Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10A22E: mov ecx, 0x18 */
    ecx = 0x18u;
    /* 10A233: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10A235: mov byte ptr [edx + 0x218], 0xff */
    U8((edx + 0x218u), 0) = (uint8_t)(0xFFu);
    /* 10A23C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 10A23E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10A241: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10A242: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 10A245: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10A246: mov word ptr [edx + 0x190], bx */
    U16((edx + 0x190u), 0) = (uint16_t)(LO16(ebx));
    /* 10A24D: mov dword ptr [edx + 0x198], ebx */
    U32((edx + 0x198u), 0) = (uint32_t)(ebx);
    /* 10A253: movaps xmmword ptr [edx + 0x170], xmm0 */
    lf_store_ps((edx + 0x170u), &xm0);
    /* 10A25A: movss dword ptr [edx + 0x194], xmm1 */
    U32((edx + 0x194u), 0) = xm1.u[0];
    /* 10A262: movaps xmmword ptr [edx + 0x150], xmm0 */
    lf_store_ps((edx + 0x150u), &xm0);
    /* 10A269: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10A26A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

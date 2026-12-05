/* 0x00171BE0 — elevado automáticamente de 365 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016AD90(void);
extern void fn_00172B00(void);
extern void fn_00172BB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00171BE0(uint32_t esi)
{
    XB_COV(3491);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_171BE0: ;
    /* 171BE0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 171BE3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171BEB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 171BED: movss dword ptr [esi + 0x9c8], xmm1 */
    U32((esi + 0x9C8u), 0) = xm1.u[0];
    /* 171BF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171BF6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171BF8: mov byte ptr [esi + 0xa17], dl */
    U8((esi + 0xA17u), 0) = (uint8_t)(LO8(edx));
    /* 171BFE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 171C01: movaps xmmword ptr [esi + 0x7b0], xmm1 */
    lf_store_ps((esi + 0x7B0u), &xm1);
    /* 171C08: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171C10: mov byte ptr [esi + 0xa12], dl */
    U8((esi + 0xA12u), 0) = (uint8_t)(LO8(edx));
    /* 171C16: mov byte ptr [esi + 0xa18], dl */
    U8((esi + 0xA18u), 0) = (uint8_t)(LO8(edx));
    /* 171C1C: mov byte ptr [esi + 0xa19], dl */
    U8((esi + 0xA19u), 0) = (uint8_t)(LO8(edx));
    /* 171C22: movss dword ptr [esi + 0x9c4], xmm0 */
    U32((esi + 0x9C4u), 0) = xm0.u[0];
    /* 171C2A: movss dword ptr [esi + 0x9c0], xmm0 */
    U32((esi + 0x9C0u), 0) = xm0.u[0];
    /* 171C32: movss dword ptr [esi + 0x9cc], xmm0 */
    U32((esi + 0x9CCu), 0) = xm0.u[0];
    /* 171C3A: movss dword ptr [esi + 0x9d0], xmm0 */
    U32((esi + 0x9D0u), 0) = xm0.u[0];
    /* 171C42: movss dword ptr [esi + 0x9d4], xmm0 */
    U32((esi + 0x9D4u), 0) = xm0.u[0];
    /* 171C4A: mov byte ptr [esi + 0xa13], dl */
    U8((esi + 0xA13u), 0) = (uint8_t)(LO8(edx));
    /* 171C50: mov byte ptr [esi + 0xa14], dl */
    U8((esi + 0xA14u), 0) = (uint8_t)(LO8(edx));
    /* 171C56: mov byte ptr [esi + 0xa15], dl */
    U8((esi + 0xA15u), 0) = (uint8_t)(LO8(edx));
    /* 171C5C: mov byte ptr [esi + 0xa16], dl */
    U8((esi + 0xA16u), 0) = (uint8_t)(LO8(edx));
    /* 171C62: movss dword ptr [esi + 0x9e0], xmm0 */
    U32((esi + 0x9E0u), 0) = xm0.u[0];
    /* 171C6A: movss dword ptr [esi + 0x9e4], xmm0 */
    U32((esi + 0x9E4u), 0) = xm0.u[0];
    /* 171C72: movss dword ptr [esi + 0x9e8], xmm0 */
    U32((esi + 0x9E8u), 0) = xm0.u[0];
    /* 171C7A: movss dword ptr [esi + 0x9ec], xmm0 */
    U32((esi + 0x9ECu), 0) = xm0.u[0];
    /* 171C82: movss dword ptr [esi + 0x9f0], xmm0 */
    U32((esi + 0x9F0u), 0) = xm0.u[0];
    /* 171C8A: movss dword ptr [esi + 0x9f4], xmm0 */
    U32((esi + 0x9F4u), 0) = xm0.u[0];
    /* 171C92: mov byte ptr [esi + 0xa11], dl */
    U8((esi + 0xA11u), 0) = (uint8_t)(LO8(edx));
    /* 171C98: mov dword ptr [esi + 0x9f8], edx */
    U32((esi + 0x9F8u), 0) = (uint32_t)(edx);
    /* 171C9E: movss dword ptr [esi + 0xa08], xmm0 */
    U32((esi + 0xA08u), 0) = xm0.u[0];
    /* 171CA6: mov byte ptr [esi + 0xa10], 0xff */
    U8((esi + 0xA10u), 0) = (uint8_t)(0xFFu);
    /* 171CAD: movss dword ptr [esi + 0xa04], xmm0 */
    U32((esi + 0xA04u), 0) = xm0.u[0];
    /* 171CB5: movss dword ptr [esi + 0x9fc], xmm1 */
    U32((esi + 0x9FCu), 0) = xm1.u[0];
    /* 171CBD: movss dword ptr [esi + 0xa00], xmm1 */
    U32((esi + 0xA00u), 0) = xm1.u[0];
    /* 171CC5: mov byte ptr [esi + 0xa31], dl */
    U8((esi + 0xA31u), 0) = (uint8_t)(LO8(edx));
    /* 171CCB: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 171CD0: lea edi, [esi + 0x7c0] */
    edi = (esi + 0x7C0u);
    /* 171CD6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 171CD8: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 171CDD: lea edi, [esi + 0x8c0] */
    edi = (esi + 0x8C0u);
    /* 171CE3: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 171CE5: mov eax, esi */
    eax = esi;
    /* 171CE7: mov dword ptr [esi + 0xa1c], edx */
    U32((esi + 0xA1Cu), 0) = (uint32_t)(edx);
    /* 171CED: movss dword ptr [esi + 0xa20], xmm0 */
    U32((esi + 0xA20u), 0) = xm0.u[0];
    /* 171CF5: movss dword ptr [esi + 0xa24], xmm0 */
    U32((esi + 0xA24u), 0) = xm0.u[0];
    /* 171CFD: movss dword ptr [esi + 0xa28], xmm0 */
    U32((esi + 0xA28u), 0) = xm0.u[0];
    /* 171D05: movss dword ptr [esi + 0xa2c], xmm1 */
    U32((esi + 0xA2Cu), 0) = xm1.u[0];
    /* 171D0D: mov byte ptr [esi + 0xa30], dl */
    U8((esi + 0xA30u), 0) = (uint8_t)(LO8(edx));
    /* 171D13: movss dword ptr [esi + 0x9d8], xmm0 */
    U32((esi + 0x9D8u), 0) = xm0.u[0];
    /* 171D1B: movss dword ptr [esi + 0x9dc], xmm0 */
    U32((esi + 0x9DCu), 0) = xm0.u[0];
    /* 171D23: movss dword ptr [esi + 0xa0c], xmm1 */
    U32((esi + 0xA0Cu), 0) = xm1.u[0];
    /* 171D2B: call 0x16ad90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AD90)(eax);
    /* 171D30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 171D32: jne 0x171d36 */
    if (CC_NE(fl)) goto L_171D36;
    /* 171D34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171D35: ret  */
    goto Lret;
L_171D36: ;
    /* 171D36: mov eax, esi */
    eax = esi;
    /* 171D38: call 0x172bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00172BB0)(eax);
    /* 171D3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171D3E: call 0x172b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00172B00)(P_U32(esp, 0));
    esp += 4;
    /* 171D43: mov byte ptr [esi + 0xa11], al */
    U8((esi + 0xA11u), 0) = (uint8_t)(LO8(eax));
    /* 171D49: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 171D4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171D4C: ret  */
    goto Lret;
Lret:
    { extern void xk_ia_nan(const char *); xk_ia_nan("fn_00171BE0"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

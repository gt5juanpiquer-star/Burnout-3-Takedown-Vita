/* 0x0001C0E0 — elevado automáticamente de 488 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_0001C0E0(uint32_t eax)
{
    XB_COV(1228);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1C0E0: ;
    /* 1C0E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0E3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0E5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0E7: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1C0E9: mov bl, 3 */
    SET_LO8(ebx, 0x3u);
    /* 1C0EB: jmp 0x1c0f0 */
    goto L_1C0F0;
L_1C0F0: ;
    /* 1C0F0: mov byte ptr [ecx + 0x44d3df], dl */
    U8((ecx + 0x44D3DFu), 0) = (uint8_t)(LO8(edx));
    /* 1C0F6: mov byte ptr [eax + ecx + 0x386], bl */
    U8((eax + ecx + 0x386u), 0) = (uint8_t)(LO8(ebx));
    /* 1C0FD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C0FE: cmp ecx, 0x49 */
    (void)lf_sub(&fl, ecx, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C101: jl 0x1c0f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C0F0; }
    /* 1C103: mov dword ptr [0x44d51c], 0x49 */
    U32(0x0044D51Cu, 0) = (uint32_t)(0x49u);
    /* 1C10D: mov byte ptr [eax + 0x494], 0x48 */
    U8((eax + 0x494u), 0) = (uint8_t)(0x48u);
    /* 1C114: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C116: jmp 0x1c120 */
    goto L_1C120;
L_1C120: ;
    /* 1C120: mov byte ptr [ecx + 0x44d428], dl */
    U8((ecx + 0x44D428u), 0) = (uint8_t)(LO8(edx));
    /* 1C126: mov byte ptr [eax + ecx + 0x3cf], bl */
    U8((eax + ecx + 0x3CFu), 0) = (uint8_t)(LO8(ebx));
    /* 1C12D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C12E: cmp ecx, 0x64 */
    (void)lf_sub(&fl, ecx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C131: jl 0x1c120 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C120; }
    /* 1C133: mov dword ptr [0x44d520], 0x64 */
    U32(0x0044D520u, 0) = (uint32_t)(0x64u);
    /* 1C13D: mov byte ptr [eax + 0x495], 0x63 */
    U8((eax + 0x495u), 0) = (uint8_t)(0x63u);
    /* 1C144: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C146: jmp 0x1c150 */
    goto L_1C150;
L_1C150: ;
    /* 1C150: mov byte ptr [ecx + 0x44d388], dl */
    U8((ecx + 0x44D388u), 0) = (uint8_t)(LO8(edx));
    /* 1C156: mov byte ptr [eax + ecx + 0x451], dl */
    U8((eax + ecx + 0x451u), 0) = (uint8_t)(LO8(edx));
    /* 1C15D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C15E: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C161: jl 0x1c150 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C150; }
    /* 1C163: mov dword ptr [0x44d514], 0x43 */
    U32(0x0044D514u, 0) = (uint32_t)(0x43u);
    /* 1C16D: mov ecx, 0x1010101 */
    ecx = 0x1010101u;
    /* 1C172: mov dword ptr [eax + 0x447], ecx */
    U32((eax + 0x447u), 0) = (uint32_t)(ecx);
    /* 1C178: mov dword ptr [eax + 0x44b], ecx */
    U32((eax + 0x44Bu), 0) = (uint32_t)(ecx);
    /* 1C17E: mov word ptr [eax + 0x44f], cx */
    U16((eax + 0x44Fu), 0) = (uint16_t)(LO16(ecx));
    /* 1C185: mov edx, ecx */
    edx = ecx;
    /* 1C187: mov dword ptr [0x44d3cb], edx */
    U32(0x0044D3CBu, 0) = (uint32_t)(edx);
    /* 1C18D: mov dword ptr [0x44d3cf], edx */
    U32(0x0044D3CFu, 0) = (uint32_t)(edx);
    /* 1C193: mov dword ptr [0x44d3d3], edx */
    U32(0x0044D3D3u, 0) = (uint32_t)(edx);
    /* 1C199: movss xmm0, dword ptr [0x3a37cc] */
    xm0.u[0] = U32(0x003A37CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1A1: mov dword ptr [0x44d3d7], edx */
    U32(0x0044D3D7u, 0) = (uint32_t)(edx);
    /* 1C1A7: mov dword ptr [0x44d3db], edx */
    U32(0x0044D3DBu, 0) = (uint32_t)(edx);
    /* 1C1AD: mov dword ptr [0x44d5fc], 0xa */
    U32(0x0044D5FCu, 0) = (uint32_t)(0xAu);
    /* 1C1B7: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 1C1BC: mov dword ptr [0x44d518], ecx */
    U32(0x0044D518u, 0) = (uint32_t)(ecx);
    /* 1C1C2: mov dword ptr [eax + 0x433], edx */
    U32((eax + 0x433u), 0) = (uint32_t)(edx);
    /* 1C1C8: mov dword ptr [eax + 0x437], edx */
    U32((eax + 0x437u), 0) = (uint32_t)(edx);
    /* 1C1CE: mov dword ptr [eax + 0x43b], edx */
    U32((eax + 0x43Bu), 0) = (uint32_t)(edx);
    /* 1C1D4: mov dword ptr [eax + 0x43f], edx */
    U32((eax + 0x43Fu), 0) = (uint32_t)(edx);
    /* 1C1DA: mov dword ptr [eax + 0x443], edx */
    U32((eax + 0x443u), 0) = (uint32_t)(edx);
    /* 1C1E0: mov dword ptr [0x44d508], ecx */
    U32(0x0044D508u, 0) = (uint32_t)(ecx);
    /* 1C1E6: mov ecx, edx */
    ecx = edx;
    /* 1C1E8: mov dword ptr [0x44d3cb], ecx */
    U32(0x0044D3CBu, 0) = (uint32_t)(ecx);
    /* 1C1EE: mov dword ptr [0x44d3cf], ecx */
    U32(0x0044D3CFu, 0) = (uint32_t)(ecx);
    /* 1C1F4: mov dword ptr [0x44d3d3], ecx */
    U32(0x0044D3D3u, 0) = (uint32_t)(ecx);
    /* 1C1FA: mov dword ptr [0x44d3d7], ecx */
    U32(0x0044D3D7u, 0) = (uint32_t)(ecx);
    /* 1C200: mov dword ptr [0x44d3db], ecx */
    U32(0x0044D3DBu, 0) = (uint32_t)(ecx);
    /* 1C206: lea ecx, [eax + 0x20c] */
    ecx = (eax + 0x20Cu);
    /* 1C20C: mov esi, 0x24 */
    esi = 0x24u;
    /* 1C211: mov edx, 0x3e8 */
    edx = 0x3E8u;
L_1C216: ;
    /* 1C216: mov dword ptr [ecx - 0x9c], edx */
    U32((ecx + 0xFFFFFF64u), 0) = (uint32_t)(edx);
    /* 1C21C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1C220: movss dword ptr [ecx + 0x94], xmm0 */
    U32((ecx + 0x94u), 0) = xm0.u[0];
    /* 1C228: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C22B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C22C: jne 0x1c216 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C216; }
    /* 1C22E: mov dword ptr [eax + 0x154], edx */
    U32((eax + 0x154u), 0) = (uint32_t)(edx);
    /* 1C234: mov dword ptr [eax + 0x158], edx */
    U32((eax + 0x158u), 0) = (uint32_t)(edx);
    /* 1C23A: mov dword ptr [eax + 0x15c], edx */
    U32((eax + 0x15Cu), 0) = (uint32_t)(edx);
    /* 1C240: mov dword ptr [eax + 0x160], edx */
    U32((eax + 0x160u), 0) = (uint32_t)(edx);
    /* 1C246: mov dword ptr [eax + 0x164], edx */
    U32((eax + 0x164u), 0) = (uint32_t)(edx);
    /* 1C24C: mov dword ptr [eax + 0x168], edx */
    U32((eax + 0x168u), 0) = (uint32_t)(edx);
    /* 1C252: mov dword ptr [eax + 0x16c], edx */
    U32((eax + 0x16Cu), 0) = (uint32_t)(edx);
    /* 1C258: mov dword ptr [eax + 0x29c], edi */
    U32((eax + 0x29Cu), 0) = (uint32_t)(edi);
    /* 1C25E: mov dword ptr [eax + 0x330], edi */
    U32((eax + 0x330u), 0) = (uint32_t)(edi);
    /* 1C264: mov dword ptr [eax + 0x200], edx */
    U32((eax + 0x200u), 0) = (uint32_t)(edx);
    /* 1C26A: mov dword ptr [eax + 0x344], edx */
    U32((eax + 0x344u), 0) = (uint32_t)(edx);
    /* 1C270: mov dword ptr [eax + 0x348], edx */
    U32((eax + 0x348u), 0) = (uint32_t)(edx);
    /* 1C276: mov dword ptr [eax + 0x34c], edx */
    U32((eax + 0x34Cu), 0) = (uint32_t)(edx);
    /* 1C27C: mov dword ptr [eax + 0x350], edx */
    U32((eax + 0x350u), 0) = (uint32_t)(edx);
    /* 1C282: mov dword ptr [eax + 0x354], edx */
    U32((eax + 0x354u), 0) = (uint32_t)(edx);
    /* 1C288: mov dword ptr [eax + 0x358], edx */
    U32((eax + 0x358u), 0) = (uint32_t)(edx);
    /* 1C28E: mov dword ptr [eax + 0x35c], edx */
    U32((eax + 0x35Cu), 0) = (uint32_t)(edx);
    /* 1C294: mov dword ptr [eax + 0x360], edx */
    U32((eax + 0x360u), 0) = (uint32_t)(edx);
    /* 1C29A: mov dword ptr [eax + 0x364], edx */
    U32((eax + 0x364u), 0) = (uint32_t)(edx);
    /* 1C2A0: mov dword ptr [eax + 0x368], edx */
    U32((eax + 0x368u), 0) = (uint32_t)(edx);
    /* 1C2A6: mov dword ptr [eax + 0x36c], edx */
    U32((eax + 0x36Cu), 0) = (uint32_t)(edx);
    /* 1C2AC: mov dword ptr [eax + 0x370], edx */
    U32((eax + 0x370u), 0) = (uint32_t)(edx);
    /* 1C2B2: mov dword ptr [eax + 0x374], edx */
    U32((eax + 0x374u), 0) = (uint32_t)(edx);
    /* 1C2B8: mov dword ptr [eax + 0x378], edx */
    U32((eax + 0x378u), 0) = (uint32_t)(edx);
    /* 1C2BE: mov dword ptr [eax + 0x37c], edx */
    U32((eax + 0x37Cu), 0) = (uint32_t)(edx);
    /* 1C2C4: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 1C2C9: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 1C2CE: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 1C2D3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1C2D5: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 1C2D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C2D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C2D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C2DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
